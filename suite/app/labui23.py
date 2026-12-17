"""A local lab queue. All Tk changes stay on the main thread."""
import tkinter as tk
from tkinter import ttk,messagebox
from datetime import datetime
import threading,queue
from session20 import ROOT,FIXED,defaults,effective
from workshop22 import parse
from lab23 import plan,execute,LOCK

class Lab(ttk.Frame):
    def __init__(self,parent,s):
        super().__init__(parent,padding=16)
        self.s=s;self.active=False;self.events=queue.Queue();self.cancel=threading.Event()
        self.path=next(iter(sorted((ROOT/'lab').glob('*/report.html'),reverse=True)),None)
        def row():
            r=ttk.Frame(self);r.pack(fill='x',pady=5);return r
        def button(r,label,fn):ttk.Button(r,text=label,command=fn).pack(side='left',padx=(0,8))
        ttk.Label(row(),text='Performance Lab',style='Heading.TLabel').pack(side='left')
        ttk.Label(row(),text='Local CTF   /   Same starting memory per trial   /   Private stats and recordings   /   Uses the Overview game folder and port').pack(anchor='w')
        r=row()
        def field(name,value,width):
            ttk.Label(r,text=name).pack(side='left');v=tk.StringVar(value=value)
            ttk.Entry(r,textvariable=v,width=width).pack(side='left',padx=(5,14));return v
        self.maps=field('Maps','ut4_casa',32);self.bots=field('Bots (0–64)','6,12',14)
        self.minutes=field('Minutes each','10',5);self.reps=field('Repeats','1',4)
        r=row();button(r,'Use Overview map',lambda:self.maps.set(s.current_map()))
        button(r,'Three maps',lambda:self.maps.set('ut4_casa, ut4_turnpike, ut4_oildepot'))
        button(r,'Reload counts',self.reload_counts)
        self.rate=tk.StringVar(value='20')
        ttk.Label(r,text='Server Hz   ').pack(side='left')
        ttk.Combobox(r,state='readonly',width=7,textvariable=self.rate,values=['20','40','Both']).pack(side='left')
        button(r,'Stock matrix',self.matrix)
        self.mode=tk.StringVar(value='Logging off vs on')
        r=row();ttk.Label(r,text='Comparison    ').pack(side='left')
        box=ttk.Combobox(r,state='readonly',width=32,textvariable=self.mode,values=['Logging off vs on','Stock + logging','Stock vs Plus','Movement intelligence','Wall jump trial','Team tactics','Strafe jumps','Path smoothing','Learned routes','Staged vs Workshop','Staged only'])
        box.pack(side='left');box.bind('<<ComboboxSelected>>',self.describe)
        self.note=tk.StringVar();self.describe()
        ttk.Label(r,textvariable=self.note,wraplength=540).pack(side='left',padx=12)
        r=row();button(r,'Check setup',lambda:self.quick(True));button(r,'Quick test',self.quick)
        self.quick_stock=tk.BooleanVar(value=False)
        ttk.Checkbutton(r,text='Include stock',variable=self.quick_stock).pack(side='left')
        ttk.Label(r,text='   First map • both rates • 1 min each • 30 min cap').pack(side='left')
        r=row();button(r,'Review & start',self.start);button(r,'Stop queue',self.stop)
        button(r,'Open report',self.show);button(r,'All lab runs',lambda:s.open(ROOT/'lab') if (ROOT/'lab').exists() else s.msg('No runs yet.'))
        self.status=tk.StringVar(value='Ready. Enter totals such as 7,19 or edit lab-bots.txt. Odd counts give Blue one extra bot.');self.reload_counts()
        ttk.Label(row(),textvariable=self.status,foreground='#b6e593',wraplength=920).pack(anchor='w')
        cols={'trial':60,'map':118,'hz':44,'bots':48,'cpu':62,'gaps_10k':80,'stalls_12s':75,'captures':65,'hotspots':145,'status':195}
        self.gridview=ttk.Treeview(self,columns=list(cols),show='headings',height=8)
        for k,w in cols.items():
            self.gridview.heading(k,text=dict(cpu='CPU %',gaps_10k='Gaps/10k',stalls_12s='12s stalls',captures='Caps',hotspots='Stall areas').get(k,k.title()))
            self.gridview.column(k,width=w,minwidth=36)
        scroll=ttk.Scrollbar(self,command=self.gridview.yview);scroll.pack(side='right',fill='y')
        self.gridview.configure(yscrollcommand=scroll.set);self.gridview.pack(fill='both',expand=True)
        self.keys=list(cols)
        self.gridview.bind('<<TreeviewSelect>>',self.row_status)
    def row_status(self,event=None):
        selected=self.gridview.selection()
        if selected:self.status.set(str(self.gridview.set(selected[0],'trial'))+' • '+str(self.gridview.set(selected[0],'status')))
    def reload_counts(self):
        from bench245 import counts
        try:self.bots.set(counts(ROOT));self.status.set('Loaded lab-bots.txt. Edit Bots for a one-time override.')
        except (OSError,ValueError) as e:self.bots.set('');self.status.set('Check lab-bots.txt • '+str(e))
    def matrix(self):
        self.mode.set('Stock + logging');self.rate.set('Both');self.describe()
    def describe(self,*args):
        self.note.set({'Logging off vs on':'L recording off • P full recording. Compare P minus L for overhead.','Stock + logging':'S stock • E Plus engine • L Plus recording off • P full Plus.','Stock vs Plus':'S stock • E Plus engine + stock game • P full Plus. Stock uses Tiger.','Staged only':'A runs the staged managed settings.','Staged vs Workshop':'B adds the current Workshop draft to A.'}.get(self.mode.get(),'A disables this feature. B enables it. Both use staged settings.'))
    def show(self):
        if self.path and self.path.exists():self.s.open(self.path)
        else:self.status.set('The report appears after the first trial.')
    def stop(self):
        if self.active:self.cancel.set();self.status.set('Stopping after safe shutdown and export…')
    def quick(self,check=False):
        from quick247 import quick_plan,preflight,supervise
        s=self.s
        if self.active or s.busy or s.running() or s.fix_busy() or s.m.discovering:return self.status.set('Finish the current operation first.')
        try:
            game=s.folder();port=int(s.port.get())
            if not 1<=port<=65535 or port==27971:raise ValueError('Check the Overview port.')
            known=defaults()
            overrides={k:str(v) for k,v in s.m.pending.items() if k in known and k not in FIXED}
            overrides.update(LOCK)
            jobs=quick_plan(self.maps.get(),self.bots.get(),overrides,self.quick_stock.get())
            src=(ROOT/'plus03-r19.cfg').read_text()
            for j in jobs:effective(src,j['overrides'])
        except (ValueError,OSError) as e:return self.status.set(str(e))
        from backup249 import guard
        if not guard(s.m):return
        self.active=True;self.cancel.clear()
        if check:
            self.status.set('Checking setup without starting a server…')
            def validate():
                try:msg=preflight(game,port,jobs)
                except Exception as e:msg='Setup check • '+str(e)
                self.events.put((msg,False));return msg
            s.job(validate);self.refresh();return
        dest=ROOT/'lab'/datetime.now().strftime('%Y%m%d-%H%M%S-%f')
        self.path=dest/'report.html'
        for item in self.gridview.get_children():self.gridview.delete(item)
        self.status.set(f"Quick test • {jobs[0]['map']} • {len(jobs)} one-minute trials")
        def work():
            try:msg=supervise(dest,game,port,jobs,self.cancel,lambda text,row:self.events.put((text,row)))
            except Exception as e:msg='Quick test stopped • '+str(e)
            self.events.put((msg,False));return msg
        s.job(work);self.refresh()
    def start(self):
        s=self.s
        if self.active or s.busy or s.running() or s.fix_busy() or s.m.discovering:return s.msg('Finish the current operation first.')
        try:
            game=s.folder();port=int(s.port.get())
            if not (game/'q3ut4/zUrT43_qvm.pk3').is_file():raise ValueError('Select your game folder on Overview.')
            if not 1<=port<=65535 or port==27971:raise ValueError('Choose another Overview port.')
            known=defaults();mode=self.mode.get()
            a={k:str(v) for k,v in s.m.pending.items() if k in known and k not in FIXED}
            a.update(LOCK);b=a.copy()
            if mode in ('Staged only','Stock vs Plus','Logging off vs on','Stock + logging'):b=None
            elif mode=='Staged vs Workshop':
                vals=parse(s.workshop.text(),set(known)-FIXED)
                if any(k in LOCK and LOCK[k]!=v for k,v in vals.items()):raise ValueError('Remove conflicting match limits, timescale or recording settings from the draft.')
                b.update(vals)
            else:
                k={'Movement intelligence':'g_plusMoveIQ','Wall jump trial':'g_plusWallProbe','Team tactics':'g_plusTactics','Strafe jumps':'g_plusHop','Path smoothing':'g_plusSmooth','Learned routes':'g_plusLearned'}[mode]
                a[k]='0';b[k]='1'
                if k=='g_plusMoveIQ':
                    for name in ('g_plusHop','g_plusSmooth','g_plusRecovery','g_plusPerception','g_plusPerceptionAssist'):a[name]=b[name]='1'
                    a['g_plusWallProbe']=b['g_plusWallProbe']='0'
                if k=='g_plusWallProbe':
                    for name in ('g_plusMoveIQ','g_plusHop','g_plusSmooth'):a[name]=b[name]='1'
                if k in ('g_plusTactics','g_plusLearned'):a['g_plusRoutes']=b['g_plusRoutes']='1'
            src=(ROOT/'plus03-r19.cfg').read_text()
            for v in (a,b):
                if v:effective(src,v)
            if b and effective(src,a)==effective(src,b):raise ValueError('No effective difference between A and B.')
            jobs=plan(self.maps.get(),self.bots.get(),int(self.minutes.get()),int(self.reps.get()),a,b)
            from bench245 import rates,stock_check
            matrix=mode in ('Stock vs Plus','Stock + logging')
            jobs=rates(jobs,self.rate.get(),matrix)
            if mode in ('Logging off vs on','Stock + logging'):
                from bench245 import logging_jobs
                jobs=logging_jobs(jobs,matrix)
            if matrix:stock_check(game,ROOT)
            diff='\n'.join(f'{k}   {a.get(k,known[k])} → {v}' for k,v in (b or {}).items() if a.get(k,known[k])!=v)
        except (ValueError,OSError,KeyError) as exc:return self.status.set(str(exc))
        if not messagebox.askokcancel('Review lab queue',f"{len(jobs)} trials, {sum(j['seconds'] for j in jobs)//60} minutes plus setup and export.\n{self.maps.get()}  /  {self.bots.get()} bots\n{mode} / {self.rate.get()} Hz\n{diff}\n\nLeave the manager open. Private trial copies and recordings use disk space. Keep players out during measurement."):return
        dest=ROOT/'lab'/datetime.now().strftime('%Y%m%d-%H%M%S-%f')
        from backup249 import guard
        if not guard(s.m):return
        self.path=dest/'report.html';self.active=True;self.cancel.clear()
        for item in self.gridview.get_children():self.gridview.delete(item)
        def work():
            try:msg=execute(ROOT,dest,game,port,jobs,self.cancel,lambda text,row:self.events.put((text,row)))
            except Exception as e:msg='Lab stopped • '+str(e)
            self.events.put((msg,False));return msg
        s.job(work);self.refresh()
    def refresh(self):
        while not self.events.empty():
            msg,row=self.events.get()
            if row is False:self.active=False
            elif row:
                key=self.gridview.insert('','end',values=[row.get(k,'—') for k in self.keys]);self.gridview.see(key)
            self.status.set(msg)
        if self.active:self.after(400,self.refresh)
