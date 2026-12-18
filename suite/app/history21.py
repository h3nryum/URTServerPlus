"""Per-map edits to persistent evidence. Preserve raw sessions and manual fixes."""
from pathlib import Path
from datetime import datetime
import json,math,copy,zipfile,io,uuid
from plusnav import atomic
from map_catalog import encode
from session20 import ROOT

LABELS={'floor':'Movement cells','stall':'Stall cells','exit':'Exit cells','abort':'Abort cells','marks':'Last stall markers','zones':'Learned failure zones','exits':'Learned recovery outcomes','routes':'Timed crossings (whole map)'}

class History:
    def __init__(self,root,key):
        self.key=int(key);self.root=Path(root)
        self.folder=self.root/'history-backups'/str(self.key)
        self.paths=[self.root/sub/(str(self.key)+ext) for sub,ext in [('movement-cache','.json'),('failure-zones','.json'),('movement-cache','.routes'),('movement-maps','.js')]]
        self.old=self.read()
        self.db,self.zones,self.routes,self.snap=self.decode(self.old)
    def read(self):
        return [p.read_bytes() if p.exists() else None for p in self.paths]
    def decode(self,raw):
        db,zones,routes,snap=raw
        db=json.loads(db) if db is not None else dict(points=[],exits=[],runs=[])
        zones=json.loads(zones) if zones is not None else []
        routes=json.loads(routes) if routes is not None else {}
        snap=json.loads(snap[snap.index(b'(')+1:snap.rindex(b')')]) if snap is not None else {}
        if snap.get('key',self.key)!=self.key:raise ValueError('Snapshot belongs to a different map.')
        if not all(isinstance(db[k],list) for k in ['runs','points','exits']) or not isinstance(zones,list) or not isinstance(routes,dict):raise ValueError('Invalid history')
        return db,zones,routes,snap
    def plan(self,kinds,center=None,radius=128):
        db,zones,routes,snap=copy.deepcopy((self.db,self.zones,self.routes,self.snap))
        counts=dict.fromkeys(LABELS,0)
        centers=([center] if center and isinstance(center[0],(float,int)) else center) or []
        def keep(k,p):
            if center and (k=='routes' or not any(abs(p[2]-c[2])<=(48 if radius else 0) and math.dist(p[:2],c[:2])<=radius for c in centers)):return True
            if k in counts:counts[k]+=1
            return k not in kinds
        db['points']=[r for r in db['points'] if keep(r[3],[32*r[0]+16,32*r[1]+16,24*r[2]+12])]
        db['exits']=[r for r in db['exits'] if keep('exits',r)]
        zones=[r for r in zones if keep('zones',r)]
        routes={k:[r for r in v if keep('routes',r)] for k,v in routes.items()}
        if snap:
            snap['stalls']=[r for r in snap.get('stalls',[]) if keep('marks',r)]
            if self.old[0] is not None:snap['points']=db['points']
            if 'routes' in kinds and not center:snap['best']={}
        out=list(self.old)
        for i,(a,b) in enumerate(zip([db,zones,routes,snap],[self.db,self.zones,self.routes,self.snap])):
            if a!=b:out[i]=(('plusSnapshot('+encode(a)+');\n') if i==3 else encode(a)).encode('ascii')
        return counts,out
    def backup(self):
        if self.old!=self.read():raise ValueError('History changed. Reopen the panel.')
        buf=io.BytesIO()
        with zipfile.ZipFile(buf,'w',zipfile.ZIP_DEFLATED) as z:
            z.writestr('map',str(self.key))
            for i,data in enumerate(self.old):
                if data is not None:z.writestr(str(i),data)
        # Multiple edits can share a clock tick, especially on Windows.
        stamp=datetime.now().strftime('%Y-%m-%d_%H-%M-%S_%f')
        dst=self.folder/f'{stamp}_{uuid.uuid4().hex}.zip'
        atomic(dst,buf.getvalue());return dst
    def restore(self,path):
        with zipfile.ZipFile(path) as z:
            if z.read('map')!=str(self.key).encode():raise ValueError('Wrong map')
            data=[z.read(str(i)) if str(i) in z.namelist() else None for i in range(4)]
        self.decode(data)
        self.commit(data)
    def commit(self,data):
        self.backup()
        def write(i,b):
            if b is None:self.paths[i].unlink(missing_ok=True)
            else:atomic(self.paths[i],b)
        changed=[]
        try:
            for i,b in enumerate(data):
                if b!=self.old[i]:write(i,b);changed.append(i)
        except Exception:
            for i in reversed(changed):write(i,self.old[i])
            raise

def panel(atlas):
    import tkinter as tk
    from tkinter import ttk,messagebox
    def blocked():
        return atlas.s.running() or atlas.s.fix_busy() or atlas.s.busy or atlas.s.m.discovering
    if atlas.key is None or atlas.map.get()!=atlas.name:return atlas.s.msg('Load a map first.')
    key=atlas.key
    try:h=History(ROOT,key)
    except Exception as e:return messagebox.showerror('History',str(e))
    win=tk.Toplevel(atlas);win.title('Map history   /   '+atlas.name);win.transient(atlas.winfo_toplevel())
    box=ttk.Frame(win,padding=18);box.pack(fill='both',expand=True)
    def label(t):ttk.Label(box,text=t,style='Muted.TLabel').pack(anchor='w',pady=3)
    ttk.Label(box,text=atlas.name+'   /   History',style='Heading.TLabel').pack(anchor='w')
    label(f"{len(h.db['runs'])} retained run IDs    ·    {sum(p[-1] for p in h.db['points']):,} observations    ·    Map {key}")
    center=[hit[0] for hit in atlas.picks]
    local=tk.BooleanVar(value=bool(center));radius=tk.StringVar(value='0')
    row=ttk.Frame(box);row.pack(fill='x',pady=6)
    ttk.Checkbutton(row,text='Near selection' if center else 'Select a point on the Atlas for local cleanup',variable=local,state='normal' if center else 'disabled',command=lambda:refresh()).pack(side='left')
    ttk.Combobox(row,textvariable=radius,values=['0','48','96','128','256','512'],state='readonly',width=5).pack(side='left',padx=8)
    label((f'{len(center)} selected   ·   0 = exact XYZ   ·   Larger radius includes ±48 vertically') if center else 'Scope covers this entire map.')
    checks={};texts={};totals=h.plan(set())[0]
    for k,title in LABELS.items():
        checks[k]=tk.BooleanVar(value=False);texts[k]=tk.StringVar()
        line=ttk.Frame(box);line.pack(fill='x')
        ttk.Checkbutton(line,text=title,variable=checks[k]).pack(side='left')
        ttk.Label(line,textvariable=texts[k]).pack(side='right')
    def refresh(*_):
        n,_=h.plan(set(),center if local.get() else None,int(radius.get()))
        for k in LABELS:texts[k].set(f'{n[k]:,} in scope   /   {totals[k]:,} total')
    refresh();radius.trace_add('write',refresh)
    label('Only checked records will be removed. Sessions, fixes and player stats stay intact.')
    label('History combines runs. Session-only overlays still show the last recording.')
    if blocked():label('Read only while running. Stop and process before editing.')
    pick=ttk.Combobox(box,state='readonly',width=42);pick.pack(fill='x',pady=6)
    def backups():
        pick['values']=sorted([p.name for p in h.folder.glob('*.zip')],reverse=True)
        if pick['values']:pick.current(0)
    backups()
    def act(mode):
        if blocked() or atlas.key!=key:return messagebox.showwarning('History','Stop the server and reopen this map first.',parent=win)
        try:
            if mode=='backup':h.backup();backups();return
            if mode=='restore':
                if not pick.get():return
                if not messagebox.askyesno('Restore map history','Replace all four map history files with '+pick.get()+'? Current data will be backed up first.',parent=win):return
                h.restore(h.folder/pick.get())
            else:
                kinds={k for k,v in checks.items() if v.get()}
                n,out=h.plan(kinds,center if local.get() else None,int(radius.get()))
                desc=[f'{LABELS[k]}   {n[k]}' for k in LABELS if k in kinds and n[k]]
                if not desc:return messagebox.showinfo('History','No matching records selected.',parent=win)
                scope=f'{len(center)} selections, radius {radius.get()}' if local.get() else 'ENTIRE MAP'
                if not messagebox.askyesno('Remove records',atlas.name+'   /   '+scope+'\n\n'+'\n'.join(desc)+'\n\nBack up and remove these records?',parent=win):return
                h.commit(out)
            win.destroy();atlas.load(atlas.name)
        except Exception as e:messagebox.showerror('Map history',str(e),parent=win)
    bar=ttk.Frame(box);bar.pack(fill='x')
    for text,mode in [('Back up now','backup'),('Restore selected','restore'),('Clear checked','clear')]:
        ttk.Button(bar,text=text,command=lambda m=mode:act(m)).pack(side='left',padx=3)
    win.grab_set()
