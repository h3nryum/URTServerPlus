"""Per-user first-seen CFG originals. Never replace a saved original."""
import os,stat,sqlite3,hashlib,datetime,contextlib,tempfile
from pathlib import Path
from tkinter import ttk,messagebox
import tkinter as tk
from session20 import ROOT
HOME=Path(os.environ.get('LOCALAPPDATA') or Path.home()/'.local/share')/'URTServerPlus'/'Pre-URTPlus'
EXT={'.cfg','.ini'}
def digest(data):return hashlib.sha256(data).hexdigest()
def key(p):return os.path.normcase(str(p))
def linked(p):
    return p.is_symlink() or bool(getattr(p.lstat(),'st_file_attributes',0)&0x400)
def candidates(root,recursive=False):
    try:st=root.stat()
    except FileNotFoundError:return
    if not stat.S_ISDIR(st.st_mode):return
    for p in root.iterdir():
        if p==HOME or linked(p):continue
        if p.is_file() and p.suffix.lower() in EXT:yield p
        elif recursive and p.is_dir() and p!=ROOT and p.name.lower() not in ('.git','__pycache__'):yield from candidates(p,True)
def collect(roots,mods=(),files=()):
    found=set()
    for base in set(Path(x).expanduser().resolve() for x in roots if x):
        if base==Path(base.anchor):continue
        found.update(candidates(base))
        for name in {'q3ut4','baseq3',*mods}:
            if not name or name in ('.','..') or Path(name).is_absolute() or '..' in Path(name).parts:continue
            folder=base/name
            try:
                if not linked(folder):found.update(candidates(folder,True))
            except FileNotFoundError:
                if folder.exists():raise
    for item in files:
        if item:
            p=Path(item).resolve()
            if p.is_file() and p.suffix.lower() in EXT:found.add(p)
    return sorted(found,key=key)
@contextlib.contextmanager
def database():
    HOME.mkdir(parents=True,exist_ok=True,mode=0o700)
    try:
        with contextlib.closing(sqlite3.connect(HOME/'originals.sqlite3',timeout=5)) as db,db:
            db.execute('PRAGMA synchronous=FULL')
            db.execute('CREATE TABLE IF NOT EXISTS originals(id TEXT PRIMARY KEY,path TEXT,stamp TEXT,hash TEXT,data BLOB)')
            yield db
    except sqlite3.Error as exc:raise OSError('Config backup failed • '+str(exc)) from exc
def verify(path,sha,data):
    if digest(data)!=sha:raise OSError('Backup verification failed • '+str(path))
def protect(paths):
    paths=list(paths)
    if not paths:return 0
    with database() as db:
        db.execute('BEGIN IMMEDIATE')
        for target in paths:
            p=Path(target).resolve()
            if HOME.resolve() in p.parents:raise OSError('The backup folder is reserved.')
            old=db.execute('SELECT hash,data FROM originals WHERE id=?',(key(p),)).fetchone()
            if old:verify(p,*old);continue
            data=p.read_bytes()
            db.execute('INSERT INTO originals VALUES(?,?,?,?,?)',(key(p),str(p),datetime.datetime.now().isoformat(timespec='seconds'),digest(data),data))
    with database() as db:
        for target in paths:
            row=db.execute('SELECT hash,data FROM originals WHERE id=?',(key(Path(target).resolve()),)).fetchone()
            if not row:raise OSError('Backup missing • '+str(target))
            verify(target,*row)
    return len(paths)
def before_write(p):
    p=Path(p).resolve()
    if HOME.resolve() in p.parents:raise OSError('Choose a location outside the backup folder.')
    if p.is_file() and p.suffix.lower() in EXT:protect([p])
def locations(manager,extra=(),args=(),cwd=None):
    s=manager.studio;opt=manager.options()
    roots=list(extra);mods={opt.get('game','')};files=[manager.cfg.get()]
    for item in (s.game.get(),opt.get('basepath'),opt.get('homepath'),opt.get('probe_homepath'),opt.get('cwd'),cwd):
        if item:roots.append(item)
    for exe in (s.client.get(),manager.exe.get(),args[0] if args else ''):
        if exe:roots.append(Path(exe).resolve().parent)
    for base in (ROOT,ROOT.parent,ROOT.parent.parent):
        if (base/'q3ut4').is_dir():roots.append(base)
    for var in ('APPDATA','LOCALAPPDATA'):
        if os.environ.get(var):
            for folder in ('Quake3','UrbanTerror','Quake III Arena','ioquake3'):
                roots.append(Path(os.environ[var])/folder)
    roots.extend([Path.home()/'.q3a',Path.home()/'.urbanterror',Path.home()/'Documents'/'UrbanTerror'])
    for i,command in enumerate(args):
        if command.lower()=='+set' and i+2<len(args):
            k,v=args[i+1].lower(),args[i+2]
            if k in ('fs_basepath','fs_homepath','fs_cdpath','fs_steampath') and v and v!='<temporary home>':roots.append(Path(cwd or ROOT)/v)
            if k in ('fs_game','fs_basegame'):mods.add(v)
        if command.lower()=='+exec' and i+1<len(args):files.append(Path(cwd or ROOT)/args[i+1])
    game_files=collect(roots,mods,files)
    return game_files
def guard(m,extra=(),args=(),cwd=None):
    try:
        n=protect(locations(m,extra,args,cwd))
        m.backup_label.set(f'Config backups ({n})')
        m.status.set(f'Pre-URTPlus • {n} config files verified' if n else 'Choose the game folder to protect existing configs.')
        return True
    except (ValueError,OSError,RuntimeError) as exc:
        m.backup_label.set('Backup failed')
        messagebox.showerror('Config backup failed',str(exc)+'\n\nThe operation was stopped. Check folder permissions and available space.')
        return False
def entries():
    with database() as db:return db.execute('SELECT path,stamp FROM originals ORDER BY path').fetchall()
def replace(p,data):
    p.parent.mkdir(parents=True,exist_ok=True)
    with tempfile.NamedTemporaryFile(dir=p.parent,delete=False) as out:
        tmp=Path(out.name)
        try:out.write(data);out.flush();os.fsync(out.fileno())
        except Exception:out.close();tmp.unlink(missing_ok=True);raise
    try:
        os.replace(tmp,p);verify(p,digest(data),p.read_bytes())
    finally:tmp.unlink(missing_ok=True)
def restore(selected):
    """Verify the whole selection and persist rollback copies before touching files."""
    changes=[]
    with database() as db:
        for name in selected:
            p=Path(name)
            if p.suffix.lower() not in EXT or not p.is_absolute() or p.resolve()!=p or HOME.resolve() in p.parents:raise OSError('Unsafe restore path • '+str(p))
            row=db.execute('SELECT hash,data FROM originals WHERE id=? AND path=?',(key(p),str(p))).fetchone()
            if not row:raise OSError('Original missing • '+str(p))
            verify(p,*row)
            old=p.read_bytes() if p.exists() else None
            if old!=row[1]:changes.append((p,old,row[1]))
    if not changes:return 0
    folder=HOME/'Before restore'/datetime.datetime.now().strftime('%Y%m%d-%H%M%S-%f')
    folder.mkdir(parents=True)
    import json
    paths={}
    for i,(p,old,data) in enumerate(changes):
        f=folder/(str(i)+'-'+p.name)
        if old is not None:replace(f,old)
        paths[str(p)]=f.name if old is not None else None
    replace(folder/'paths.json',json.dumps(paths,indent=2).encode())
    applied=[]
    try:
        for p,old,data in changes:
            if p.resolve()!=p or (p.read_bytes() if p.exists() else None)!=old:raise OSError('File changed during restore • '+str(p))
            replace(p,data);applied.append((p,old))
    except OSError:
        for p,old in reversed(applied):
            if old is None:p.unlink(missing_ok=True)
            else:replace(p,old)
        raise
    return len(changes)
def panel(m):
    win=tk.Toplevel(m);win.title('Pre-URTPlus • Config backups');win.geometry('910x500')
    ttk.Label(win,text='First copy of each file   /   Select one or more to restore',padding=12).pack(anchor='w')
    bar=ttk.Frame(win,padding=10);bar.pack(side='bottom',fill='x')
    table=ttk.Treeview(win,columns=('stamp','path'),show='headings',selectmode='extended')
    for k,t,width in [('stamp','First saved',170),('path','Original location',700)]:
        table.heading(k,text=t);table.column(k,width=width,stretch=k=='path')
    sc=ttk.Scrollbar(win,command=table.yview);sc.pack(side='right',fill='y');table.configure(yscrollcommand=sc.set);table.pack(fill='both',expand=True)
    def refresh():
        try:
            for i in table.get_children():table.delete(i)
            for path,stamp in entries():table.insert('','end',values=(stamp.replace('T',' '),path))
        except OSError as e:messagebox.showerror('Backups',str(e),parent=win)
    def apply():
        if m.studio.running() or m.studio.busy or m.discovering or m.studio.fix_busy():return messagebox.showinfo('Config backups','Stop the current session first.',parent=win)
        selected=[table.set(i,'path') for i in table.selection()]
        if not selected:return messagebox.showinfo('Config backups','Select one or more files.',parent=win)
        if not m.config_explorer.allow_leave():return
        if not messagebox.askokcancel('Restore first copies?',f'Close all game clients and servers first. Restore {len(selected)} files to their original paths? Current files will be saved under Before restore.\n\n'+'\n'.join(selected[:10]),parent=win):return
        try:
            n=restore(selected);messagebox.showinfo('Config backups',f'{n} files restored. Reopen any files in Config Explorer before editing.',parent=win)
        except OSError as e:messagebox.showerror('Restore failed',str(e),parent=win)
    def export():
        import zipfile
        from tkinter import filedialog
        out=filedialog.asksaveasfilename(parent=win,initialfile='Pre-URTPlus.zip',defaultextension='.zip')
        if not out:return
        try:
            if Path(out).suffix.lower()!='.zip':raise OSError('Choose a ZIP file.')
            with database() as db,zipfile.ZipFile(out,'x',zipfile.ZIP_DEFLATED) as z:
                import json
                paths={}
                for i,(name,sha,data) in enumerate(db.execute('SELECT path,hash,data FROM originals ORDER BY path')):
                    verify(name,sha,data);entry=str(i)+'/'+Path(name).name
                    z.writestr(entry,data);paths[entry]=name
                z.writestr('paths.json',json.dumps(paths,indent=2))
            messagebox.showinfo('Config backups','Exported. Keep this ZIP private. Configs may contain passwords.',parent=win)
        except OSError as e:messagebox.showerror('Export failed',str(e),parent=win)
    for title,fn in [('Check folders',lambda:guard(m) and refresh()),('Open backup folder',lambda:m.studio.open(HOME)),('Export all to ZIP',export),('Restore selected',apply)]:
        ttk.Button(bar,text=title,command=fn).pack(side='left',padx=4)
    refresh()
