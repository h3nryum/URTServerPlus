"""Graphical launcher for the R19c local demonstration server."""
from platform2411 import default_game
from pathlib import Path
import math,sys,json,datetime,re,subprocess,time,threading,queue,os
from fixrun import ROOT,PIPE,suggest,extract,preview,save
from map_catalog import stage
from gateatlas import model,background,track
CONNECT='/connect 127.0.0.1:27971'
def detect(game):
    names=['Quake3-UrT.x86_64','Quake3-UrT','ioUrbanTerror.x86_64'] if os.name!='nt' else ['Quake3-UrT.exe','Quake3-UrT.x86_64.exe','Quake3-UrT.x86.exe','ioUrbanTerror.exe','Quake3-UrT-64.exe']
    return next((str(game/name) for name in names if (game/name).is_file()),'')
def launch(client):
    p=Path(client).resolve()
    if not p.is_file() or (p.suffix.lower()!='.exe' if os.name=='nt' else not os.access(p,os.X_OK)) or 'ded' in p.stem.lower() or 'server' in p.stem.lower():
        raise ValueError('Choose the Urban Terror game client executable.')
    return subprocess.Popen([str(p),'+connect','127.0.0.1:27971'],cwd=p.parent)
def progress(log,key):
    keys=re.findall(r'PLUS03_MAP_V1_ (-?\d+) ',log)
    if keys and int(keys[-1])!=key:return -1
    if not keys or 'PLUS18_RECORD_ON' not in log:return None
    events=re.findall(r'PLUS19_GUIDE \d+ \d+ (\d+) ',log)
    return int(events[-1]) if events else 0
def start_server(game,task,run):
    if not re.fullmatch('[a-zA-Z0-9_+-]+',task['name']):raise ValueError('Invalid map name')
    run.mkdir(parents=True)
    (run/'task.json').write_text(json.dumps(task))
    stage(ROOT,game,run)
    with (run/'launcher.log').open('wb') as f:
        return subprocess.Popen([sys.executable,'-B',str(ROOT/'tools/run-server.py'),'--game',str(game),'--runtime',str(run),'--plus-test','--mode','ctf','--port','27971','--fix-run'],stdout=f,stderr=subprocess.STDOUT,creationflags=getattr(subprocess,'CREATE_NO_WINDOW',0))
def main(parent=None,studio=None):
    import tkinter as tk
    from tkinter import ttk,filedialog,messagebox
    win=parent if parent is not None else tk.Tk()
    if parent is None:win.title('URTServerPlus  /  Fix Run');win.geometry('920x805');win.minsize(840,750)
    bg='#111914';ink='#eff8ec';green='#b3ea79';muted='#b4c6bb'
    win.configure(bg=bg)
    box=tk.Frame(win,bg=bg);box.pack(fill='both',expand=True,padx=24,pady=15)
    def label(text='',size=11,color=ink,**kw):
        w=tk.Label(box,text=text,font=('Segoe UI',size),fg=color,bg=bg,anchor='w',justify='left',**kw);w.pack(fill='x',pady=2);return w
    label('URT SERVER PLUS     /     LOCAL TRAINING',9,green)
    label('Show the bots your route',21)
    label('Join a team, reach Start, then pass the blocker and reach Exit in 20 seconds.',10,muted)
    prefs=ROOT/'fix-runs'/'launcher.json'
    try:cfg=json.loads(prefs.read_text())
    except (OSError,ValueError):cfg={}
    game=tk.StringVar(value=(sys.argv[1] if len(sys.argv)>1 and sys.argv[1] else cfg.get('game',default_game())))
    client=tk.StringVar(value=cfg.get('client','') or detect(Path(game.get())))
    if studio:game=studio.game;client=studio.client
    manual=tk.BooleanVar(value=False)
    def browse(var,folder):
        value=filedialog.askdirectory() if folder else filedialog.askopenfilename(filetypes=[('Game executable','*.exe' if os.name=='nt' else '*')])
        if value:
            var.set(value)
            if folder:client.set(detect(Path(value)));render()
    def button(row,title,fn,primary=False):
        w=tk.Button(row,text=title,command=fn,relief='flat',bg=green if primary else '#304337',fg=bg if primary else ink,font=('Segoe UI',10,'bold'),padx=12,pady=5,cursor='hand2')
        w.pack(side='left',padx=(0,7));return w
    for title,var,folder in [('Game folder',game,True),('Client',client,False)]:
        row=tk.Frame(box,bg=bg);row.pack(fill='x',pady=3)
        tk.Label(row,text=title,width=13,anchor='w',fg=muted,bg=bg).pack(side='left')
        tk.Entry(row,textvariable=var,font=('Segoe UI',10)).pack(side='left',fill='x',expand=True,ipady=4,padx=6)
        button(row,'Browse',lambda v=var,d=folder:browse(v,d))
    tk.Checkbutton(box,text='My game is already open. I will connect manually.',variable=manual,fg=ink,bg=bg,selectcolor=bg,activebackground=bg,activeforeground=ink).pack(anchor='w')
    choices=ttk.Combobox(box,state='readonly',font=('Segoe UI',11));choices.pack(fill='x',pady=6)
    canvas=tk.Canvas(box,bg='#1b2921',height=240,highlightthickness=0);canvas.pack(fill='both',expand=True)
    label('Start · enemy flag     /     Blocker · twin flags     /     Exit · your flag     /     Blue dots · trails    /    Gold · you',9,muted)
    status=label('Ready. Start Fix Run launches the server and game.',11,green,wraplength=650)
    line=label(CONNECT,10,muted)
    row=tk.Frame(box,bg=bg);row.pack(fill='x',pady=6)
    project=None;offset=0;player=None
    models={};loading=set();overview=False;installed=False
    def load_map(task):
        folder=Path(game.get());token=(task['key'],str(folder))
        if token in models or token in loading:return
        loading.add(token)
        def work():
            try:obj=model(ROOT,folder,task)
            except Exception:obj={}
            mailbox.put(('map',(token,obj)))
        threading.Thread(target=work,daemon=True).start()
    def toggle():
        nonlocal overview
        overview=not overview
        zoom.config(text='Close-up' if overview else 'Whole map')
        render()
    tasks=[PIPE];server=None;run=None;result=None;busy=False;opened=False;active=None
    mailbox=queue.Queue()
    def showplayer():
        canvas.delete('player')
        if player and project and busy and not result:
            x,y=project(player);a=math.radians(player[3])
            canvas.create_oval(x-5,y-5,x+5,y+5,fill='#ffdc65',outline='#101813',tags='player')
            canvas.create_line(x,y,x+17*math.cos(a),y-17*math.sin(a),arrow='last',fill='#ffdc65',width=2,tags='player')
    def render(*_):
        nonlocal project
        canvas.delete('all')
        task=active or tasks[max(0,choices.current())];points=task['points'];route=result['route'] if result else []
        load_map(task)
        w=max(300,canvas.winfo_width());h=max(180,canvas.winfo_height())
        obj=models.get((task['key'],game.get()),{})
        project=pos=background(canvas,obj,points+route,w,h,overview)
        canvas.create_line(*(z for p in points for z in pos(p)),fill='#e6e9bd',dash=(5,5),width=2,arrow='last')
        if route:
            canvas.create_line(*(z for p in route for z in pos(p)),fill=green,width=3)
            for p in route:
                x,y=pos(p);canvas.create_oval(x-3,y-3,x+3,y+3,fill=[green,'#56ceff','#ffce5e','#ffce5e'][p[3]],outline='')
        for p,name,color in zip(points,['START','BLOCKER','EXIT'],['#8ccaff','#ff8976',green]):
            x,y=pos(p);canvas.create_oval(x-7,y-7,x+7,y+7,fill=color,outline=bg)
            if overview:
                if name=='BLOCKER':canvas.create_text(x,y-25,text='FIX SITE',fill=ink)
                continue
            canvas.create_text(x,y-20,text=name,fill=color,font=('Segoe UI',10,'bold'))
        showplayer()
    def previous():
        nonlocal active,result
        file=filedialog.askopenfilename(initialdir=str(ROOT/'fix-runs'/'recovered'),title='Select an earlier task.json or recovered route',filetypes=[('Fix run','*.json')])
        if not file:return
        try:
            f=Path(file);v=json.loads(f.read_text())
            if f.name=='task.json':v=extract(f.parent,v)
            from fixrun import packed
            if type(v['key'])!=int or not re.fullmatch('[a-zA-Z0-9_+-]+',v['name']) or len(v['points'])!=3:raise ValueError('Not a route')
            packed(v['key'],[v['route']]);packed(v['key'],[[[*p,0] for p in v['points']]])
            active=result=v;render()
            start.config(state='disabled');flip.config(state='disabled');choices.config(state='disabled')
            store.config(state='normal');discard.config(state='normal');prior.config(state='normal')
            status.config(text=f"Review {v['name']} · AAS {v['area']} · {v['seconds']:.2f}s · Blue crouch / gold jump")
        except Exception as e:messagebox.showerror('Cannot review this run',str(e))
    def populate():
        choices['values']=[f"{t['name']}    /    AAS {t['area']}    /    "+('Oil pipe' if i==0 else str(t['points'][1])) for i,t in enumerate(tasks)]
        choices.current(0);render()
    def scan():
        try:mailbox.put(('tasks',suggest(ROOT)))
        except Exception:pass
    def reverse():
        i=choices.current();tasks[i]=dict(tasks[i],points=tasks[i]['points'][::-1]);render()
    def copy():
        win.clipboard_clear();win.clipboard_append(CONNECT);line.config(text='Copied. Paste in your game console     '+CONNECT)
    def install():
        nonlocal installed
        if result:
            try:dest=save(ROOT,result)
            except Exception as e:messagebox.showerror('Could not save',str(e));return
            installed=True
            status.config(text='Saved. The managed server loads this correction on the next launch.')
            store.config(state='disabled')
    def reset():
        nonlocal result,active,installed
        installed=False;prior.config(state="normal");result=active=None;store.config(state='disabled');choices.config(state='readonly')
        start.config(state='normal');flip.config(state='normal');discard.config(state='disabled');render()
    def begin():
        nonlocal busy,active,run,opened,result,player,offset
        if studio and (studio.running() or studio.busy or studio.m.discovering):return messagebox.showinfo("Finish session","Stop the active server before starting a fix run.")
        player=None;offset=0
        folder=Path(game.get()).resolve()
        if not (folder/'q3ut4/zUrT43_qvm.pk3').is_file():
            messagebox.showerror('Choose the game folder','Browse to the Urban Terror installation containing q3ut4.');return
        if not manual.get() and not Path(client.get()).is_file():
            browse(client,False)
            if not Path(client.get()).is_file():return
        if studio:
            from backup249 import guard
            if not guard(studio.m,[folder,Path(client.get()).resolve().parent] if client.get() else [folder]):return
        prior.config(state='disabled');active=tasks[choices.current()];busy=True;opened=manual.get();result=None
        run=ROOT/'fix-runs'/datetime.datetime.now().strftime('%Y%m%d-%H%M%S-%f')
        prefs.parent.mkdir(exist_ok=True);prefs.write_text(json.dumps(dict(game=str(folder),client=client.get())))
        start.config(state='disabled');flip.config(state='disabled');choices.config(state='disabled')
        status.config(text='Starting the solo server. Waiting for map and recorder…')
        def worker():
            try:mailbox.put(('server',start_server(folder,active,run)))
            except Exception as e:mailbox.put(('error',str(e)))
        threading.Thread(target=worker,daemon=True).start()
    def poll():
        nonlocal busy,server,opened,result,tasks,player,offset
        while not mailbox.empty():
            kind,value=mailbox.get()
            if kind=='tasks' and studio is not None:studio.fix_candidates=value
            if kind=='tasks' and not busy and not active and tasks[0] is PIPE:tasks=value;populate()
            if kind=='map':
                token,obj=value;models[token]=obj;loading.discard(token);render()
            if kind=='server':server=value;start.config(text='End run',state='normal')
            if kind=='error':busy=False;reset();status.config(text=value)
        if server is not None:
            try:
                offset,q=track(run/'q3ut4/plus18.bin',active['key'],offset)
                if q:player=q;showplayer()
            except (OSError,ValueError):pass
            log=run/'q3ut4/qconsole.log'
            try:state=progress(log.read_text(errors='replace'),active['key'])
            except OSError:state=None
            if server.poll() is not None:
                server=None;busy=False;start.config(text='Start Fix Run',state='disabled')
                try:
                    if result is None:result=extract(run,active)
                    preview(run,result);render()
                    if installed:
                        status.config(text='Saved. The managed server loads your correction on next launch.')
                        discard.config(state='normal');prior.config(state='normal')
                        win.after(450,poll);return
                    status.config(text=f"Review your run   /   {result['seconds']:.2f}s   /   Blue crouch · Gold jump. Save to use it.")
                    store.config(state='normal');discard.config(state='normal');prior.config(state='normal')
                except Exception as e:
                    reset();status.config(text=str(e));line.config(text='See the latest fix-runs folder and launcher.log')
            elif state==-1:status.config(text='Map checksum mismatch. Click End run.')
            elif state is not None:
                if not opened:
                    opened=True
                    try:launch(client.get())
                    except Exception as e:messagebox.showwarning('Connect manually',str(e)+'\n'+CONNECT)
                if state==3 and result is None:
                    try:
                        candidate=extract(run,active);result=candidate;render();store.config(state='normal')
                    except (ValueError,OSError):pass
                if state==3 and result is not None:
                    status.config(text=('Saved.' if installed else 'Review the trail and click Save correction.')+' Then click End run.')
                else:status.config(text={0:'Join a team. Follow START in the game. If already open, connect manually.',1:'Recording. Pass near the blocker.',2:'Recording. Pass through your flag at Exit.',3:'Complete. Click End run to review here.'}.get(state,'Waiting for the player…'))
        win.after(450,poll)
    def close():
        if busy:
            messagebox.showinfo('Server running','Click End run first.');return
        win.destroy()
    def toggle_run():
        if not busy:return begin()
        if server and server.poll() is None:
            (run/'stop-urtserverplus.request').touch()
            start.config(state='disabled',text='Finishing…')
            status.config(text='Stopping the training server…')
    start=button(row,'Start Fix Run',toggle_run,True);flip=button(row,'Reverse',reverse);button(row,'Copy connect',copy)
    zoom=button(row,'Whole map',toggle);prior=button(row,'Open run',previous)
    store=button(row,'Save correction',install,True);discard=button(row,'New run',reset)
    store.config(state='disabled');discard.config(state='disabled')
    choices.bind('<<ComboboxSelected>>',render);canvas.bind('<Configure>',render)
    populate();threading.Thread(target=scan,daemon=True).start()
    if studio:
        def select_task(task):
            nonlocal tasks
            if busy or (result and not installed):return False
            reset();tasks=[task]+tasks;populate();return True
        studio.set_task=select_task;studio.fix_busy=lambda:busy
        poll();return
    win.protocol('WM_DELETE_WINDOW',close);poll();win.mainloop()
if __name__=='__main__':main()
