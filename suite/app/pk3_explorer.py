"""Read-only PK3 inventory and archive browser."""
import pathlib, zipfile, re, json, os, threading, queue, shutil
import tkinter as tk
from tkinter import ttk, filedialog, messagebox

STOCK = re.compile(r'zUrT43_(?:00[1-9]|01[0-9]|02[01]|qvm)\.pk3', re.I)

def inspect_archive(path):
    with zipfile.ZipFile(path) as z:
        entries = [[i.filename, i.file_size, i.compress_size, i.CRC] for i in z.infolist() if not i.is_dir()]
    names = [e[0].lower() for e in entries]
    kind = 'Stock candidate' if STOCK.fullmatch(path.name) else ('Mod' if any(n.endswith('.qvm') for n in names) else 'Map' if any(n.endswith('.bsp') for n in names) else 'Mod')
    return kind, entries

def inventory(roots, cache):
    result = {}
    for root in roots:
        if not root.is_dir(): continue
        for p in root.rglob('*'):
            if not p.is_file() or p.suffix.lower() != '.pk3': continue
            try:
                key = str(p.resolve()); st = p.stat(); stamp = [st.st_size, st.st_mtime_ns]
                if key in result: continue
                old = cache.get(key, {})
                if old.get('stamp') == stamp and not old.get('error'): result[key] = old; continue
                kind, entries = inspect_archive(p)
                result[key] = dict(stamp=stamp, kind=kind, entries=entries)
            except (OSError, zipfile.BadZipFile, RuntimeError) as e:
                result[str(p)] = dict(stamp=[0,0], kind='Unreadable', entries=[], error=str(e))
    return result

class PK3Explorer(ttk.Frame):
    def __init__(self, parent, manager):
        super().__init__(parent, padding=8); self.manager=manager; self.data={}; self.results=queue.Queue(); self.busy=False; self.loaded=False
        self.cachepath=pathlib.Path(__file__).resolve().parent/'pk3_index.json'
        try: self.cache=json.loads(self.cachepath.read_text(encoding='utf-8'))
        except (OSError, ValueError): self.cache={}
        self.search=tk.StringVar(); self.inside=tk.StringVar(); self.status=tk.StringVar(value='Scan to index installed packages.'); self.detail=tk.StringVar()
        bar=ttk.Frame(self); bar.pack(fill='x'); ttk.Button(bar,text='Scan PK3s',command=self.scan).pack(side='left'); ttk.Label(bar,text='Package search:').pack(side='left',padx=5); ttk.Entry(bar,textvariable=self.search).pack(side='left',fill='x',expand=True)
        self.filters={k:tk.BooleanVar(value=True) for k in ('Stock candidate','Mod','Map','Unreadable')}
        row=ttk.Frame(self); row.pack(fill='x')
        for k,v in self.filters.items(): ttk.Checkbutton(row,text=k,variable=v,command=self.refresh).pack(side='left',padx=5)
        ttk.Label(self,textvariable=self.status).pack(anchor='w'); pane=ttk.Panedwindow(self,orient='horizontal'); pane.pack(fill='both',expand=True)
        left=ttk.Frame(pane); right=ttk.Frame(pane); pane.add(left,weight=2); pane.add(right,weight=3)
        self.packages=self.tree(left,('kind','count','size'),('Package','Type','Files','MiB'),(260,105,55,65)); self.packages.bind('<<TreeviewSelect>>',self.show)
        ttk.Label(right,textvariable=self.detail,wraplength=550).pack(anchor='w'); ttk.Entry(right,textvariable=self.inside).pack(fill='x'); self.files=self.tree(right,('size','crc','copies'),('Archive path','Bytes','CRC32','Packages'),(300,80,85,65)); ttk.Button(right,text='Extract selected file...',command=self.extract).pack(anchor='w'); ttk.Button(right,text='Preview CFG',command=self.preview_cfg).pack(anchor='w'); self.files.bind('<Double-1>',lambda _:self.preview_cfg())
        self.search.trace_add('write',lambda *_:self.refresh()); self.inside.trace_add('write',lambda *_:self.show()); self.after(150,self.poll)
    def tree(self,parent,cols,labels,widths):
        frame=ttk.Frame(parent); frame.pack(fill='both',expand=True); t=ttk.Treeview(frame,columns=cols,show='tree headings'); y=ttk.Scrollbar(frame,orient='vertical',command=t.yview); x=ttk.Scrollbar(frame,orient='horizontal',command=t.xview); t.configure(yscrollcommand=y.set,xscrollcommand=x.set); t.grid(row=0,column=0,sticky='nsew'); y.grid(row=0,column=1,sticky='ns'); x.grid(row=1,column=0,sticky='ew'); frame.rowconfigure(0,weight=1); frame.columnconfigure(0,weight=1)
        for c,l,w in zip(('#0',)+cols,labels,widths): t.heading(c,text=l); t.column(c,width=w,stretch=c=='#0')
        return t
    def scan(self):
        if self.busy:return
        m=self.manager; opt=m.options(); exe=pathlib.Path(m.exe.get()).resolve() if m.exe.get() else pathlib.Path(__file__).resolve().parent/'Quake3-UrT-Ded.exe'; cwd=pathlib.Path(opt['cwd'] or exe.parent); base=pathlib.Path(opt['basepath'] or cwd); game=opt['game'] or 'q3ut4'; roots=[base/game,base/'baseq3'];
        if opt['homepath']: roots.append(pathlib.Path(opt['homepath'])/game)
        # Include root-level archives, without recursively scanning unrelated installations.
        self.busy=True; self.status.set('Scanning '+', '.join(map(str,roots))); cache=self.cache
        def worker():
            try:
                data=inventory(roots,cache)
                for p in base.iterdir():
                    if p.is_file() and p.suffix.lower()=='.pk3':
                        try:
                            st=p.stat(); kind,entries=inspect_archive(p); data[str(p.resolve())]=dict(stamp=[st.st_size,st.st_mtime_ns],kind=kind,entries=entries)
                        except (OSError,zipfile.BadZipFile):pass
                self.results.put((data,None))
            except Exception as e:self.results.put((None,str(e)))
        threading.Thread(target=worker,daemon=True).start()
    def poll(self):
        try:
            data,error=self.results.get_nowait(); self.busy=False
            if error:self.status.set('Scan failed: '+error)
            else:
                self.data=self.cache=data; self.loaded=True; self.copies={}
                for p,a in data.items():
                    for name in {e[0].lower() for e in a['entries']}:self.copies.setdefault(name,set()).add(p)
                try:
                    tmp=self.cachepath.with_suffix('.tmp'); tmp.write_text(json.dumps(data),encoding='utf-8'); os.replace(tmp,self.cachepath)
                except OSError as e: self.detail.set('Cache save failed: '+str(e))
                self.refresh()
        except queue.Empty:pass
        self.after(150,self.poll)
    def refresh(self):
        old=self.packages.selection(); self.packages.delete(*self.packages.get_children()); self.paths={}
        for p,a in sorted(self.data.items(),key=lambda item:pathlib.Path(item[0]).name.lower()):
            if not self.filters[a['kind']].get() or self.search.get().lower() not in p.lower():continue
            iid=self.packages.insert('','end',text=pathlib.Path(p).name,values=(a['kind'],len(a['entries']),f"{a['stamp'][0]/1048576:.1f}")); self.paths[iid]=p
        self.status.set(f'{len(self.paths)} visible / {len(self.data)} packages | Stock classification by filename, not verified checksum.')
        self.show()
    def show(self,event=None):
        self.files.delete(*self.files.get_children()); self.members={}; ids=self.packages.selection()
        if not ids or ids[0] not in getattr(self,'paths',{}):self.detail.set('Select a package to browse its contents.'); return
        p=self.paths[ids[0]]; a=self.data[p]; self.detail.set(p+'\n'+a.get('error','Filter internal paths below; Packages counts matching paths, not load order.'))
        for i,e in enumerate(a['entries']):
            if self.inside.get().lower() not in e[0].lower():continue
            iid=self.files.insert('','end',text=e[0],values=(e[1],f'{e[3]:08x}',len(self.copies.get(e[0].lower(),())))); self.members[iid]=i
    def extract(self):
        ids=self.files.selection(); pkg=self.packages.selection()
        if not ids or not pkg:return
        p=self.paths[pkg[0]]; e=self.data[p]['entries'][self.members[ids[0]]]; dest=filedialog.asksaveasfilename(initialfile=pathlib.PurePosixPath(e[0]).name)
        if not dest:return
        try:
            if pathlib.Path(dest).resolve()==pathlib.Path(p).resolve():raise ValueError('Cannot overwrite source archive')
            with zipfile.ZipFile(p) as z:
                matches=[i for i in z.infolist() if i.filename==e[0] and i.CRC==e[3] and i.file_size==e[1]]
                if not matches:raise ValueError('Archive changed; rescan first')
                with z.open(matches[0]) as src, open(dest,'wb') as out:shutil.copyfileobj(src,out)
        except (OSError,ValueError,zipfile.BadZipFile,RuntimeError) as ex:messagebox.showerror('Extraction failed',str(ex))

    def preview_cfg(self):
        ids=self.files.selection(); pkg=self.packages.selection()
        if not ids or not pkg:return
        p=self.paths[pkg[0]]; entry=self.data[p]['entries'][self.members[ids[0]]]
        if not entry[0].lower().endswith('.cfg'):return
        try:
            with zipfile.ZipFile(p) as z:
                matches=[i for i in z.infolist() if i.filename==entry[0] and i.CRC==entry[3] and i.file_size==entry[1]]
                if not matches:raise ValueError('Archive changed; rescan first')
                if matches[0].file_size>4*1024*1024:raise ValueError('CFG exceeds 4 MiB preview limit')
                raw=z.read(matches[0])
            try:text=raw.decode('utf-8-sig')
            except UnicodeError:text=raw.decode('cp1252',errors='replace')
        except (OSError,ValueError,zipfile.BadZipFile,RuntimeError) as ex:messagebox.showerror('Preview failed',str(ex));return
        win=tk.Toplevel(self);win.title(entry[0]+' — read only');win.geometry('850x600');ttk.Label(win,text=pathlib.Path(p).name+' / '+entry[0],wraplength=800).pack(anchor='w',padx=10,pady=8)
        frame=ttk.Frame(win);frame.pack(fill='both',expand=True,padx=10);field=tk.Text(frame,wrap='none');field.pack(side='left',fill='both',expand=True);scroll=ttk.Scrollbar(frame,command=field.yview);scroll.pack(side='right',fill='y');field.configure(yscrollcommand=scroll.set);field.insert('1.0',text);field.configure(state='disabled')
        def save_copy():
            dest=filedialog.asksaveasfilename(parent=win,initialfile=pathlib.PurePosixPath(entry[0]).name,defaultextension='.cfg',filetypes=[('CFG','*.cfg')])
            if not dest:return
            try:
                if pathlib.Path(dest).resolve()==pathlib.Path(p).resolve():raise ValueError('Cannot overwrite archive')
                from backup249 import before_write
                before_write(dest)
                pathlib.Path(dest).write_bytes(raw)
            except (OSError,ValueError) as ex:messagebox.showerror('Save failed',str(ex),parent=win)
        ttk.Button(win,text='Save editable copy…',command=save_copy).pack(anchor='w',padx=10,pady=8)
