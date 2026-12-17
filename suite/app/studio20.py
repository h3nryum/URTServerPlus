"""Unified desktop workspace. Keep all Tk updates on the UI thread."""
import sys,os,re,time,datetime,subprocess,threading,queue,math,json,shutil
from platform2411 import default_game
from pathlib import Path
import tkinter as tk
from tkinter import ttk,messagebox,filedialog
from session20 import ROOT,defaults,effective,FIXED
from plusnav import atomic
from atlas20 import Atlas,catalog
from players20 import Players
import fixwindow,fixrun,backup249
PREF=ROOT/'workspace.json'
def read(p):
    try:return json.loads(p.read_text(encoding='utf8'))
    except (ValueError,OSError):return {}
def section(parent,text):
    b=ttk.LabelFrame(parent,text='  '+text+'  ',padding=14);b.pack(fill='x',pady=(5,10));return b
def btn(row,text,cmd,accent=False):
    b=ttk.Button(row,text=text,command=cmd,style='Accent.TButton' if accent else 'TButton');b.pack(side='left',padx=(0,7));return b
def row(p):
    w=ttk.Frame(p);w.pack(fill='x',pady=4);return w
def title(p,text):ttk.Label(p,text=text,style='Heading.TLabel').pack(anchor='w',pady=(0,8))
def hint(p,text):ttk.Label(p,text=text,style='Muted.TLabel',wraplength=820).pack(anchor='w',pady=4)
def select_gate(name,key,point,area,candidates):
    """Match the actual stall, not another site on the same map."""
    near=[v for v in candidates if v['key']==key and math.dist(v['points'][1],point)<90]
    if not near:return None
    return min(near,key=lambda t:math.dist(t['points'][1],point))
class Studio:
    def __init__(self,m,tabs,setup):
        self.m=m;self.tabs=tabs;self.run=None;self.managed=False;self.events=queue.Queue();self.fix_busy=lambda:False
        self.fix_candidates=[fixrun.PIPE];self.busy=False;self.track='';self.stopping=False;self.since=None;self.loaded=False
        opts={**read(ROOT/'fix-runs/launcher.json'),**read(PREF)}
        self.game=tk.StringVar(value=opts.get('game',default_game()))
        self.client=tk.StringVar(value=opts.get('client') or fixwindow.detect(self.folder()))
        self.compress=tk.BooleanVar(value=opts.get('compress',True))
        self.port=tk.StringVar(value=opts.get('port','27970'));self.count=tk.StringVar(value=opts.get('count','4'))
        self.hz=tk.StringVar(value=str(opts.get('hz',20)))
        self.savedmap=opts.get('map','ut4_casa')
        self.m.plus_defaults=defaults()
        self.controls={};self.pages={}
        self.home=ttk.Frame(tabs,padding=18);self.atlas=Atlas(tabs,self);self.fix=tk.Frame(tabs);self.users=Players(tabs,self);self.history=ttk.Frame(tabs,padding=16)
        for i,(name,p) in enumerate([('Overview',self.home),('Movement Atlas',self.atlas),('Fix Run',self.fix),('Users & stats',self.users),('Sessions & replays',self.history)]):
            tabs.insert(i,p,text=name)
        self.pages={tabs.tab(t,'text'):t for t in tabs.tabs()}
        self.build_home();self.build_history()
        from workshop22 import Workshop
        self.workshop=Workshop(tabs,self)
        tabs.insert(1,self.workshop,text='Workshop')
        self.pages['Workshop']=self.workshop
        from labui23 import Lab
        self.lab=Lab(tabs,self)
        tabs.insert(2,self.lab,text='Lab')
        self.pages['Lab']=self.lab
        title(setup,'Custom dedicated server')
        hint(setup,'This path uses the selected executable and base CFG directly. Use Overview for the bundled bot server, shared users, learning and replays.')
        btn(row(setup),'Import Manager 0.22 profiles',self.import_profiles)
        fixwindow.main(self.fix,self)
        self.m.after(450,self.tick)
    def ready(self):
        if not self.m.map.get():self.m.map.set(self.savedmap)
        self.loaded=True;self.rescan();self.sync();self.history_refresh();self.m.refresh()
        self.m.status.set('Ready   /   Local server workspace')
    def running(self):return self.m.proc is not None and self.m.proc.poll() is None
    def active(self,page):return self.tabs.select()==str(page)
    def go(self,page):self.tabs.select(self.pages[page])
    def msg(self,s):self.m.status.set(str(s))
    def folder(self):return Path(self.game.get()).expanduser().resolve()
    def current_map(self):return self.track if self.running() and self.track else self.m.map.get() or 'ut4_casa'
    def maps(self):return list(self.map_options['values'] or ())
    def settings(self):return dict(hz=self.hz.get(),compress=self.compress.get(),game=self.game.get(),client=self.client.get(),port=self.port.get(),count=self.count.get(),map=self.m.map.get())
    def apply(self,opts):
        if 'compress' in opts:self.compress.set(opts['compress'])
        for k in ('game','client','port','count','hz'):
            if k in opts:getattr(self,k).set(opts[k])
        self.rescan()
    def persist(self):self.workshop.persist();atomic(PREF,json.dumps(self.settings(),indent=2).encode())
    def rescan(self):
        from manager import installed_maps,discover_install
        game=self.folder();found=installed_maps(game) if (game/'q3ut4').is_dir() else []
        self.map_options['values']=sorted(set(found)|set(catalog()))
        exe,_=discover_install(game)
        if not self.m.exe.get() and exe:self.m.exe.set(str(exe))
        if not self.m.launch_options['basepath'].get() and (game/'q3ut4').is_dir():self.m.launch_options['basepath'].set(str(game))
        self.m.mapbox['values']=self.maps()
    def browse(self):
        f=filedialog.askdirectory(title='Select the folder containing q3ut4')
        if f:
            from manager import discover_install
            self.game.set(f);self.client.set(fixwindow.detect(Path(f)));self.m.launch_options['basepath'].set(f)
            exe,_=discover_install(Path(f))
            self.m.exe.set(str(exe or ''));self.m.pk3.loaded=False;self.m.config_explorer.loaded=False
            self.rescan();backup249.guard(self.m);self.persist()
    def build_home(self):
        b=self.home
        self.m.backup_label=tk.StringVar(value='Config backups')
        self.state=tk.StringVar(value='OFFLINE')
        top=row(b);ttk.Label(top,text='Server overview',style='Heading.TLabel').pack(side='left')
        ttk.Label(top,textvariable=self.state,foreground='#b3ea79',font=('Segoe UI',11,'bold')).pack(side='right')
        ttk.Checkbutton(top,text='Compress finished logs',variable=self.compress).pack(side='right',padx=14)
        ttk.Button(top,textvariable=self.m.backup_label,command=lambda:backup249.panel(self.m)).pack(side='left',padx=5)
        btn(top,'Guide',lambda:self.open(ROOT/'URTServerPlus-@RELEASE@-Guide.html'))
        strip=row(b);self.numbers=[]
        for i,name in enumerate(['ACTIVE MAP','SESSION TIME','SAVED ROUTES','REPLAY FILES']):
            card=tk.Frame(strip,bg='#203127',padx=14,pady=10);card.grid(row=0,column=i,sticky='ew',padx=(0,6));strip.columnconfigure(i,weight=1,uniform='cards')
            tk.Label(card,text=name,fg='#abc0b2',bg='#203127',font=('Segoe UI',9,'bold')).pack(anchor='w')
            var=tk.StringVar(value='—');self.numbers.append(var)
            tk.Label(card,textvariable=var,fg='#e8f4e9',bg='#203127',font=('Segoe UI',15,'bold')).pack(anchor='w')
        paths=section(b,'Installation')
        for text,v,cmd in [('Game folder',self.game,self.browse),('Client',self.client,lambda:self.client.set(filedialog.askopenfilename(filetypes=[('Game','*.exe' if os.name=='nt' else '*')]) or self.client.get()))]:
            r=row(paths);ttk.Label(r,text=text,width=14).pack(side='left');ttk.Entry(r,textvariable=v).pack(side='left',fill='x',expand=True,padx=(0,7));btn(r,'Browse',cmd)
        plus=section(b,'Main Plus    /    Local CTF')
        r=row(plus)
        for text,var,vals,w in [('Map',self.m.map,[],23),('Bots',self.count,['4','6','8','12','16','32'],5),('Hz',self.hz,['20','40'],4),('Port',self.port,None,7)]:
            ttk.Label(r,text=text).pack(side='left',padx=(0,6))
            field=ttk.Combobox(r,textvariable=var,values=vals,width=w,state='readonly' if vals else 'normal') if vals is not None else ttk.Entry(r,width=w,textvariable=var)
            if text=='Map':self.map_options=field
            field.pack(side='left',padx=(0,14))
        ttk.Label(r,text='Replay').pack(side='left',padx=(0,5));self.rec=ttk.Combobox(r,values=['Off','All players','Humans only'],state='readonly',width=14)
        self.rec.pack(side='left');self.rec.bind('<<ComboboxSelected>>',lambda e:self.stage('g_plusReplay',str(self.rec.current())))
        grid=row(plus)
        for i,(k,n) in enumerate([('g_plusSmooth','Path smoothing'),('g_plusHop','Strafe jumps'),('g_plusFreeLook','Independent aim'),('g_plusRecovery','Recovery'),('g_plusLearned','Learned routes'),('g_plusSprint','Sprinting'),('g_plusMoveIQ','Movement intelligence')]):
            v=self.controls[k]=tk.StringVar()
            ttk.Checkbutton(grid,text=n,variable=v,onvalue='1',offvalue='0',command=lambda k=k,v=v:self.stage(k,v.get())).grid(row=i//4,column=i%4,sticky='w',pady=4);grid.columnconfigure(i%4,weight=1)
        hint(plus,'Recordings include player movement and inputs. Inform participants. Settings are staged for the next managed launch.')
        r=row(plus);btn(r,'Start server',self.start,True);btn(r,'Stop & process',self.m.stop);btn(r,'Join game',self.join);btn(r,'Console',lambda:self.go('Console'));btn(r,'Open Atlas',lambda:self.go('Movement Atlas'));btn(r,'Scan maps',self.scan)
        r=row(b);ttk.Label(r,text='Profile').pack(side='left',padx=(0,8))
        self.profile=ttk.Combobox(r,textvariable=self.m.profile,width=18,postcommand=lambda:self.profile.configure(values=list(self.m.profiles)))
        self.profile.pack(side='left',padx=(0,8));btn(r,'Load',self.m.load);btn(r,'Save',self.save_profile);btn(r,'All CVARs',lambda:self.go('All CVARs'));btn(r,'Session folder',lambda:self.open(self.run or ROOT/'sessions'))
        self.info=tk.StringVar(value='Use Custom server for a different executable, CFG or game mode.')
        ttk.Label(b,textvariable=self.info,style='Muted.TLabel',wraplength=860).pack(anchor='w',pady=8)
    def save_profile(self):
        self.persist();self.m.save();self.m.save_session();self.msg('Profile saved.')
    def import_profiles(self):
        f=filedialog.askopenfilename(title='Select Manager 0.22 profiles.json',filetypes=[('Profiles','*.json')])
        if not f:return
        n=0
        for name,pr in read(Path(f)).items():
            if not isinstance(pr,dict) or not all(k in pr for k in ('exe','cfg','map','pending','meta')):continue
            while name in self.m.profiles:name+=' (import)'
            self.m.profiles[name]=pr;n+=1
        if n:
            atomic(ROOT/'profiles.json',json.dumps(self.m.profiles,indent=2).encode());self.m.pc['values']=list(self.m.profiles)
        self.msg(f'Imported {n} profiles. Select a profile and click Load.')
    def stage(self,k,v):
        self.m.pending[k]=v;self.m.refresh();self.m.save_session();self.msg(f'{k} = {v} staged')
    def sync(self):
        vals={**self.m.plus_defaults,**self.m.pending}
        for k,v in self.controls.items():v.set(vals[k])
        self.rec.current({'0':0,'1':1,'2':2}.get(str(vals['g_plusReplay']),1))
    def open(self,p):
        if not p.exists():return self.msg('No file yet. Finish a session first.')
        try:
            if os.name=='nt':os.startfile(str(p.resolve()))
            else:subprocess.Popen(['xdg-open',str(p.resolve())])
        except OSError as e:self.msg(e)
    def start(self):
        m=self.m
        if self.running() or self.fix_busy() or m.discovering or self.busy:return self.msg('Finish the current operation before launching.')
        try:
            if not (self.folder()/'q3ut4/zUrT43_qvm.pk3').is_file():raise ValueError('Select the Urban Terror game folder first.')
            if not backup249.guard(m):return
            name=self.current_map();port=int(self.port.get())
            if not 1<=port<=65535 or port==27971:raise ValueError('Choose a valid port. 27971 is reserved for Fix Run.')
            if not re.fullmatch('[a-zA-Z0-9_+-]{1,80}',name):raise ValueError('Invalid map name')
            vals={k:v for k,v in m.pending.items() if k in m.plus_defaults and k not in FIXED}
            ignored=set(m.pending)-set(vals)
            if ignored and not messagebox.askokcancel('Managed session','These staged settings are for custom launches only or fixed by Main Plus.\n\n'+', '.join(sorted(ignored))+'\n\nContinue with the managed profile?'):return
            effective((ROOT/'plus03-r19.cfg').read_text(),vals)
            run=ROOT/'sessions'/datetime.datetime.now().strftime('%Y%m%d-%H%M%S-%f')
            run.mkdir(parents=True)
            atomic(run/'managed.json',json.dumps(dict(map=name,port=port,hz=int(self.hz.get()),overrides=vals,compress=self.compress.get())).encode())
            self.persist();m.save_session()
            args=[sys.executable,'-B','-u',str(ROOT/'app/start.py'),str(self.folder()),self.count.get(),run.name]
            proc=subprocess.Popen(args,cwd=ROOT,stdin=subprocess.PIPE,stdout=subprocess.PIPE,stderr=subprocess.STDOUT,text=True,errors='replace',bufsize=1,creationflags=getattr(subprocess,'CREATE_NO_WINDOW',0))
            self.run=run;self.track=name;self.address=port;self.managed=True;self.stopping=False;self.since=time.monotonic();m.proc=proc
            self.msg('Starting '+name);self.info.set(f'{run.name}   /   127.0.0.1:{port}')
            def reader():
                with (run/'launcher.log').open('w',encoding='utf8') as out:
                    for line in proc.stdout:
                        out.write(line);out.flush()
                        if not line.startswith('PLUS03_'):m.q.put(line)
                self.events.put(('ended',(proc,proc.wait())))
            threading.Thread(target=reader,daemon=True).start()
        except (ValueError,OSError) as e:messagebox.showerror('Start server',str(e))
    def join(self):
        if not self.running() or not self.managed:return self.msg('Start a managed server first.')
        try:
            p=Path(self.client.get()).resolve()
            if not p.is_file() or (p.suffix.lower()!='.exe' if os.name=='nt' else not os.access(p,os.X_OK)) or 'ded' in p.stem.lower() or 'server' in p.stem.lower():raise ValueError('Select the game client executable.')
            if not backup249.guard(self.m,[p.parent]):return
            subprocess.Popen([str(p),'+connect',f'127.0.0.1:{self.address}'],cwd=p.parent)
        except (ValueError,OSError) as e:messagebox.showerror('Join',str(e))
    def wait_close(self):
        if not self.running():self.m.close();return
        self.msg('Waiting for server shutdown and replay export.')
        self.m.after(1000,self.wait_close)
    def job(self,fn):
        if self.busy:return self.msg('A background operation is already running.')
        self.busy=True
        def work():
            try:self.events.put(('done',fn()))
            except Exception as e:self.events.put(('error',str(e)))
        threading.Thread(target=work,daemon=True).start()
    def scan(self):
        if self.running() or self.fix_busy():return self.msg('Stop the server before rebuilding map files.')
        game=self.folder()
        if not (game/'q3ut4').is_dir():return self.msg('Choose your game folder first.')
        def execute():
            from map_catalog import scan
            scan(game);return 'Map scan complete.'
        self.msg('Scanning installed maps and checking AAS files…');self.job(execute)
    def changed(self):
        if not self.loaded:return
        if self.active(self.atlas):self.atlas.enter()
        if self.active(self.users) and self.users.key is None:self.users.refresh()
        if self.active(self.history):self.history_refresh()
        if self.active(self.home):self.sync()
    def teach(self,name,key,point,label,area):
        if self.fix_busy():return self.msg('Finish the current fix run first.')
        self.atlas.gates=None
        task=select_gate(name,key,point,area,self.fix_candidates)
        if task:
            if not self.set_task(task):return self.msg('Save or discard the current correction first.')
            self.go('Fix Run');return
        # For an unseen stall, select approach and departure directly in map space.
        self.atlas.gates=[list(point),area];self.atlas.info.set('Click a start location on the Atlas, then click the exit.')
    def build_history(self):
        title(self.history,'Sessions & replays')
        hint(self.history,'Select a session to inspect the summary. Replay pages open offline in your browser.')
        self.list=ttk.Treeview(self.history,columns=('Run','Starting map','Replays','Summary'),show='headings',height=8)
        for k,w in zip(self.list['columns'],(230,160,80,110)):self.list.heading(k,text=k);self.list.column(k,width=w)
        self.list.pack(fill='both',expand=True,pady=6);self.list.bind('<<TreeviewSelect>>',self.inspect)
        r=row(self.history);self.pagesel=ttk.Combobox(r,width=28,state='readonly');self.pagesel.pack(side='left',padx=(0,8))
        btn(r,'Watch replay',self.watch,True);btn(r,'Rebuild',self.rebuild);btn(r,'Open folder',lambda:self.open(self.chosen()) if self.chosen() else None);btn(r,'Atlas',self.history_map);btn(r,'Refresh',self.history_refresh)
        self.summary=tk.Text(self.history,height=10,wrap='word',relief='flat',padx=12,pady=10,state='disabled');self.summary.pack(fill='both',expand=True)
    def chosen(self):
        ids=self.list.selection()
        return ROOT/'sessions'/ids[0] if ids else None
    def history_refresh(self):
        self.list.delete(*self.list.get_children());self.pagesel.set('');self.pagesel['values']=()
        total=0
        for p in sorted((ROOT/'sessions').glob('*'),reverse=True):
            if not p.is_dir():continue
            pages=len(list((p/'review').glob('*.html')));total+=pages
            self.list.insert('','end',iid=p.name,values=(p.name,read(p/'managed.json').get('map','—'),pages,'Ready' if (p/'summary.txt').exists() else '—'))
        self.numbers[3].set(total)
        if self.list.get_children():self.list.selection_set(self.list.get_children()[0])
    def inspect(self,event):
        p=self.chosen()
        if not p:return
        pages=sorted(f.name for f in (p/'review').glob('*.html'));self.pagesel['values']=pages;self.pagesel.set(pages[0] if pages else '')
        self.summary.config(state='normal');self.summary.delete('1.0','end')
        self.summary.insert('1.0',(p/'summary.txt').read_text(errors='replace')[:50000] if (p/'summary.txt').exists() else 'No summary available.');self.summary.config(state='disabled')
    def watch(self):
        if self.chosen() and self.pagesel.get():self.open(self.chosen()/'review'/self.pagesel.get())
    def rebuild(self):
        from replay18 import export
        p=self.chosen();game=self.folder()
        if not p or (p==self.run and self.running()):return self.msg('Select a completed session.')
        self.msg('Rebuilding replay…');self.job(lambda:f'{len(export(p,game))} replay pages built.')
    def history_map(self):
        p=self.chosen()
        if p:
            name=read(p/'managed.json').get('map')
            if name:self.go('Movement Atlas');self.atlas.load(name)
    def tick(self):
        try:
            while not self.events.empty():
                kind,value=self.events.get()
                if kind=='ended':
                    proc,rc=value
                    if self.m.proc==proc:
                        self.managed=False;self.track='';self.since=None;self.history_refresh()
                        self.msg('Session processed.' if rc==0 else 'Launch or export failed. See Console and launcher.log.')
                        self.info.set('Session saved in '+self.run.name if not rc else 'Check launcher.log inside '+self.run.name)
                        threading.Thread(target=self.suggestions,daemon=True).start()
                elif kind=='candidates':self.fix_candidates=value
                else:
                    self.busy=False;self.msg(value)
                    if kind=='done':self.rescan();self.history_refresh()
            running=self.running()
            self.state.set('LAB ACTIVE' if self.lab.active else 'PROCESSING' if running and self.managed and self.stopping else 'SERVER ACTIVE' if running else 'FIX RUN' if self.fix_busy() else 'OFFLINE')
            self.numbers[0].set(self.current_map() if self.managed or not running else 'Custom')
            self.numbers[1].set(time.strftime('%H:%M:%S',time.gmtime(time.monotonic()-self.since)) if running and self.since else '—')
            self.numbers[2].set(len(list((ROOT/'manual-fixes').glob('*.json'))))
            if self.managed and running:self.tail()
        finally:self.m.after(850,self.tick)
    def tail(self):
        p=self.run/'q3ut4/qconsole.log'
        if not p.exists():return
        if getattr(self,'logpath',None)!=p:self.logpath=p;self.pos=0
        mode=self.m.console_kind.get()
        try:f=p.open('rb')
        except OSError:return
        with f:
            if p.is_file() and self.pos>os.fstat(f.fileno()).st_size:self.pos=0
            f.seek(self.pos)
            for _ in range(1800):
                raw=f.readline()
                if not raw.endswith(b'\n'):break
                self.pos+=len(raw)
                if mode not in ('All','Telemetry') and raw.startswith((b'PLUS03_',b'PLUS19_HEIGHT',b'PLUS19_WATCH')) and not any(x in raw for x in (b'FAIL',b'ERROR',b'WARNING')):continue
                s=raw.decode(errors='replace').rstrip()
                if s.startswith('Server: '):
                    self.track=s.split()[1]
                    if self.active(self.atlas):self.atlas.load(self.track)
                if s.startswith('==== ShutdownGame'):self.stopping=True
                if s.startswith('PLUS03D_'):self.stopping=False
                self.m.q.put(s+'\n')
    def suggestions(self):
        try:self.events.put(('candidates',fixrun.suggest(ROOT)))
        except (OSError,ValueError):pass
