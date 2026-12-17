import platform2411
import tkinter as tk
from tkinter import ttk, filedialog, messagebox
from collections import deque
import csv, hashlib, copy, subprocess, threading, queue, re, json, pathlib, os, zipfile, time, tempfile, socket

from pk3_explorer import PK3Explorer

ROOT=pathlib.Path(__file__).resolve().parents[1]
STORE=ROOT/'profiles.json'
CACHE=ROOT/'discovery_cache.json'
SESSION=ROOT/'manager_session.json'
def read_json(path):
 try:return json.loads(path.read_text(encoding='utf-8'))
 except (OSError,ValueError):return {}
def write_json(path,data):
 tmp=path.with_suffix('.tmp');tmp.write_text(json.dumps(data,indent=2),encoding='utf-8');os.replace(tmp,path)
def cache_key(exe,cfg,start,pending):
 return hashlib.sha256(json.dumps([str(pathlib.Path(exe).resolve()),str(pathlib.Path(cfg).resolve()) if cfg else '',start,pending],sort_keys=True).encode()).hexdigest()
def discovery_roots(exe,opt):
 base=pathlib.Path(opt.get('basepath') or opt.get('cwd') or pathlib.Path(exe).parent).resolve()
 game=opt.get('game') or 'q3ut4'
 roots=[base/game,base/'baseq3']
 if opt.get('probe_homepath'):roots.append(pathlib.Path(opt['probe_homepath']).resolve()/game)
 return base,roots

def fingerprint(exe,opt=None):
 # Track game code, not maps or configuration values. Archive member CRCs
 # identify QVM changes even when a package also contains map assets.
 base,roots=discovery_roots(exe,opt or {}); result={}
 try:
  st=pathlib.Path(exe).stat();result[str(pathlib.Path(exe).resolve())]=[st.st_size,st.st_mtime_ns]
 except OSError:pass
 packages=set(base.glob('*.pk3'))
 for root in roots:
  packages.update(root.rglob('*.pk3'))
  for path in root.rglob('*.qvm'):
   try:result[str(path.resolve())]=hashlib.sha256(path.read_bytes()).hexdigest()
   except OSError:pass
 for path in sorted(packages):
  try:
   with zipfile.ZipFile(path) as z:
    code=[[i.filename.lower(),i.file_size,i.CRC] for i in z.infolist() if i.filename.lower().endswith(('.qvm','.dll','.so','.dylib'))]
   if code:result[str(path.resolve())]=sorted(code)
  except (OSError,zipfile.BadZipFile):result[str(path.resolve())]='unreadable'
 return result

META={'sv_maxclients':{'type':'number','min':1,'max':64},'g_grenadeShootWeaponScale':{'type':'number','min':0,'max':5,'step':.1},'g_gametype':{'type':'enum'},'sv_hostname':{'type':'text'},'g_gear':{'type':'text','help':'Raw gear encoding; consult your game version documentation.'}}
# Curated startup settings; general gameplay and mod CVARs stay in All CVARs.
STARTUP_NAMES = frozenset("dedicated net_ip net_port net_ip6 net_port6 net_enabled net_noudp net_noipx fs_basepath fs_homepath fs_game fs_basegame fs_cdpath logfile developer com_hunkmegs com_zonemegs com_soundmegs vm_game sv_hostname sv_maxclients sv_privateclients sv_privatepassword rconpassword g_password sv_allowdownload sv_dlurl sv_pure sv_maxrate sv_minrate sv_fps sv_timeout sv_zombietime sv_reconnectlimit sv_minping sv_maxping sv_lanforceRate sv_floodprotect sv_master1 sv_master2 sv_master3 sv_master4 sv_master5 g_log g_logsync g_gametype bot_enable sv_cheats sv_strictauth sv_allowanonymous sv_autoDemo".lower().split())
def is_startup_cvar(name):
 return name.lower() in STARTUP_NAMES
CATALOG=read_json(ROOT/'app/catalog.json')
ORIGINS={k.casefold():v.get('origin','') for k,v in CATALOG.items()}
SCOPES={'URTServerPlus only':('Plus','Optional'),'Plus core':('Plus',),'Optional gameplay':('Optional',),'Shared controls':('Shared',)}
DESCRIPTIONS=ROOT/"cvar_descriptions.json"
def discover_install(root):
 root=pathlib.Path(root)
 names=('Quake3-UrT-Ded.exe',) if os.name=='nt' else ('Quake3-UrT-Ded','Quake3-UrT-Ded.x86_64','Quake3-UrT-Ded.i386','Quake3-UrT-Ded.x86','ioUrTded.x86_64','ioUrTded.i386','ioUrTded')
 exe=next((root/n for n in names if (root/n).is_file()),root/names[0])
 configs=[]
 for folder in (root/'q3ut4',root):
  if folder.is_dir():
   configs.extend(sorted((p for p in folder.glob('*.cfg') if p.is_file()),key=lambda p:p.name.lower()))
 return (exe if exe.is_file() else None), configs

# Enumerate loose and packaged BSP maps without extracting archives.
def installed_maps(root):
 maps=set()
 for folder in (root,root/'q3ut4'):
  maps.update(p.stem for p in (folder/'maps').glob('*.bsp'))
  for pk3 in folder.glob('*.pk3'):
   try:
    with zipfile.ZipFile(pk3) as z:
     for name in z.namelist():
      if re.fullmatch(r'maps/[^/]+\.bsp',name,re.I):maps.add(pathlib.PurePosixPath(name).stem)
   except (OSError,zipfile.BadZipFile):pass
 return sorted(maps,key=str.lower)

# Parse both compact and space-padded engine CVAR flags.
def parse_cvar(line):
 return re.match(r'^([A-Z?* -]{1,24})\s+([\w.\-]+)\s+"(.*?)"(?:\s+.*)?$',line.rstrip())

# Apply a consistent dark palette to both ttk and classic Tk widgets.
def apply_dark_theme(root):
 bg='#111914'; panel='#1c2921'; field='#101310'; fg='#e0e5df'; muted='#a0aa9e'; green='#b3ea79'; selected='#355b2b'; edge='#414a40'
 root.configure(background=bg)
 root.option_add('*Font', '{Segoe UI} 10')
 root.option_add('*TCombobox*Listbox.background', field)
 root.option_add('*TCombobox*Listbox.foreground', fg)
 root.option_add('*TCombobox*Listbox.selectBackground', selected)
 root.option_add('*TCombobox*Listbox.selectForeground', fg)
 style=ttk.Style(root); style.theme_use('clam')
 style.configure('.', background=panel, foreground=fg, fieldbackground=field, bordercolor=edge, lightcolor=panel, darkcolor=panel, troughcolor=field, selectbackground=selected, selectforeground=fg, insertcolor=green, arrowcolor=green)
 style.configure('Brand.TLabel',background=bg,foreground=green,font=('Segoe UI',23,'bold'))
 style.configure('Heading.TLabel',background=bg,foreground=fg,font=('Segoe UI',16,'bold'))
 style.configure('Muted.TLabel',background=bg,foreground=muted,font=('Segoe UI',10))
 style.configure('TFrame',background=bg)
 style.configure('TLabel',background=bg,foreground=fg)
 style.configure('TButton',background=panel,foreground=fg,padding=(8,6))
 style.map('TButton',background=[('pressed',selected),('active','#303e2c')],foreground=[('disabled',muted),('active',green)])
 style.configure('Accent.TButton',background=selected,foreground='#e7ffdf')
 style.map('Accent.TButton',background=[('pressed','#284520'),('active','#47753a')])
 style.configure('TEntry',padding=6);style.map('TEntry',fieldbackground=[('readonly',field)],foreground=[('readonly',fg)])
 style.configure('TCombobox',padding=4)
 style.map('TCombobox',fieldbackground=[('readonly',field)],foreground=[('readonly',fg)],selectbackground=[('readonly',selected)])
 style.configure('TCheckbutton',background=bg,indicatorcolor=field)
 style.map('TCheckbutton',background=[('active',bg)],indicatorcolor=[('selected',green),('pressed',selected)])
 style.configure('TNotebook',background=bg,borderwidth=0)
 style.configure('TNotebook.Tab',background=panel,foreground=muted,padding=(18,11))
 style.map('TNotebook.Tab',background=[('selected',selected),('active','#303e2c')],foreground=[('selected',fg),('active',green)])
 style.configure('Treeview',background=field,fieldbackground=field,foreground=fg,rowheight=30)
 style.map('Treeview',background=[('selected',selected)],foreground=[('selected','#ffffff')])
 style.configure('Treeview.Heading',background=panel,foreground=green,padding=6)
 style.map('Treeview.Heading',background=[('active','#303e2c')])
 style.configure('TPanedwindow',background=edge)
 style.configure('Sash',sashthickness=5)
 root.option_add('*Text.background',field); root.option_add('*Text.foreground',fg)
 root.option_add('*Text.insertBackground',green); root.option_add('*Text.selectBackground',selected)
 root.option_add('*Text.highlightBackground',edge); root.option_add('*Text.highlightColor',green)
 root.option_add('*Scale.background',bg); root.option_add('*Scale.foreground',green)
 root.option_add('*Scale.troughColor',field); root.option_add('*Scale.activeBackground',green)
 root.option_add('*Scale.highlightBackground',bg); root.option_add('*Scale.highlightThickness',0)

class ConfigExplorer(ttk.Frame):
 def __init__(self,parent,manager):
  super().__init__(parent,padding=16); self.manager=manager; self.path=None; self.original=''; self.raw=None; self.paths={}; self.loaded=False
  ttk.Label(self,text='Configuration library',style='Heading.TLabel').pack(anchor='w')
  ttk.Label(self,text='Browse, inspect and edit loose CFG files. Saving creates a backup.',style='Muted.TLabel').pack(anchor='w',pady=(0,12))
  bar=ttk.Frame(self);bar.pack(fill='x',pady=(0,8));self.query=tk.StringVar();ttk.Label(bar,text='Filter files').pack(side='left');ttk.Entry(bar,textvariable=self.query).pack(side='left',fill='x',expand=True,padx=8)
  ttk.Button(bar,text='Rescan',command=self.scan).pack(side='left');ttk.Button(bar,text='Open CFG…',command=self.browse).pack(side='left',padx=4)
  pane=ttk.Panedwindow(self,orient='horizontal');pane.pack(fill='both',expand=True);left=ttk.Frame(pane);right=ttk.Frame(pane,padding=(12,0));pane.add(left,weight=1);pane.add(right,weight=3)
  self.tree=ttk.Treeview(left,columns=('location',),show='tree headings');self.tree.heading('#0',text='Config file');self.tree.heading('location',text='Folder');self.tree.column('#0',width=150);self.tree.column('location',width=130);scroll=ttk.Scrollbar(left,command=self.tree.yview);scroll.pack(side='right',fill='y');self.tree.configure(yscrollcommand=scroll.set);self.tree.pack(fill='both',expand=True);self.tree.bind('<<TreeviewSelect>>',self.pick)
  self.title=tk.StringVar(value='Select a configuration');ttk.Label(right,textvariable=self.title,style='Heading.TLabel').pack(anchor='w');self.info=tk.StringVar();ttk.Label(right,textvariable=self.info,style='Muted.TLabel',wraplength=650).pack(anchor='w',pady=5)
  tools=ttk.Frame(right);tools.pack(fill='x',pady=5)
  for label,fn in [('Save',self.save),('Revert',self.revert),('Use for startup',self.use),('Inspect',self.analyze),('Variables',self.structured),('History',self.history),('Find…',self.find_text),('Save as…',self.save_as),('New CFG…',self.new_cfg)]:ttk.Button(tools,text=label,command=fn,style='Accent.TButton' if label=='Save' else 'TButton').pack(side='left',padx=(0,5))
  frame=ttk.Frame(right);frame.pack(fill='both',expand=True);self.editor=tk.Text(frame,wrap='none',undo=True,font=('Consolas',11),padx=12,pady=10,relief='flat');self.gutter=tk.Canvas(frame,width=48,background='#1c2921',highlightthickness=0);self.gutter.grid(row=0,column=0,sticky='ns');self.editor.grid(row=0,column=1,sticky='nsew');y=ttk.Scrollbar(frame,command=self.editor.yview);y.grid(row=0,column=2,sticky='ns');x=ttk.Scrollbar(frame,orient='horizontal',command=self.editor.xview);x.grid(row=1,column=1,sticky='ew');self.editor.configure(yscrollcommand=lambda a,b:(y.set(a,b),self.redraw_gutter()),xscrollcommand=x.set);frame.rowconfigure(0,weight=1);frame.columnconfigure(1,weight=1);self.editor.bind('<Configure>',lambda e:self.redraw_gutter());self.editor.bind('<KeyRelease>',lambda e:self.redraw_gutter())
  self.editor.bind('<Control-s>',lambda e:(self.save(),'break')[1]);self.editor.bind('<Control-f>',lambda e:(self.find_text(),'break')[1]);self.editor.tag_configure('match',background='#355b2b',foreground='#ffffff');self.editor.tag_configure('comment',foreground='#829180');self.editor.tag_configure('command',foreground='#9bd77d');self.editor.bind('<<Modified>>',self.changed);self.query.trace_add('write',lambda *_:self.refresh())
 def redraw_gutter(self):
  self.gutter.delete('all');index=self.editor.index('@0,0')
  while True:
   info=self.editor.dlineinfo(index)
   if info is None:break
   self.gutter.create_text(40,info[1]+info[3]/2,anchor='e',text=index.split('.')[0],fill='#829180',font=('Consolas',10));next_index=self.editor.index(index+'+1line')
   if next_index==index:break
   index=next_index
 def text(self):return self.editor.get('1.0','end-1c')
 def changed(self,event=None):
  if not self.editor.edit_modified():return
  self.editor.edit_modified(False);self.highlight();self.redraw_gutter();self.title.set((self.path.name if self.path else 'Select a configuration')+('  • Unsaved' if self.text()!=self.original else ''))
 def highlight(self):
  for tag in ('comment','command'):self.editor.tag_remove(tag,'1.0','end')
  for i,line in enumerate(self.text().splitlines(),1):
   if line.lstrip().startswith('//'):self.editor.tag_add('comment',f'{i}.0',f'{i}.end')
   else:
    m=re.match(r'\s*(seta?|sets|setu|exec|map|vstr|bind)\b',line,re.I)
    if m:self.editor.tag_add('command',f'{i}.{m.start(1)}',f'{i}.{m.end(1)}')
 def scan(self):
  m=self.manager;opt=m.options();base=pathlib.Path(opt['basepath'] or opt['cwd'] or (pathlib.Path(m.exe.get()).parent if m.exe.get() else ROOT));game=opt['game'] or 'q3ut4';roots=[base/game,base/'baseq3'];
  if opt['homepath']:roots.append(pathlib.Path(opt['homepath'])/game)
  paths=set(base.glob('*.cfg'))|{ROOT/'plus03-r19.cfg',ROOT/'config/urtserverplus.cfg'}
  for root in roots:paths.update(root.rglob('*.cfg'))
  if m.cfg.get() and pathlib.Path(m.cfg.get()).is_file():paths.add(pathlib.Path(m.cfg.get()))
  self.paths={str(p.resolve()):p.resolve() for p in paths if p.is_file()};self.loaded=True;self.refresh()
 def refresh(self):
  self.tree.delete(*self.tree.get_children())
  for k,p in sorted(self.paths.items(),key=lambda x:(x[1].name.lower(),x[0])):
   if self.query.get().lower() in k.lower():self.tree.insert('','end',iid=k,text=p.name,values=(str(p.parent),))
 def allow_leave(self):
  return self.text()==self.original or messagebox.askyesno('Unsaved configuration','Discard unsaved changes?',parent=self)
 def pick(self,event=None):
  ids=self.tree.selection()
  if ids:self.open(self.paths[ids[0]])
 def browse(self):
  p=filedialog.askopenfilename(filetypes=[('Configuration','*.cfg'),('All files','*')]);
  if p:self.open(pathlib.Path(p))
 def open(self,p):
  if p==self.path or not self.allow_leave():return
  try:
   raw=p.read_bytes();encoding='utf-8-sig' if raw.startswith(b'\xef\xbb\xbf') else 'utf-8'
   try:text=raw.decode(encoding)
   except UnicodeDecodeError:encoding='cp1252';text=raw.decode(encoding)
   self.path=p;self.raw=raw;self.encoding=encoding;self.newline='\r\n' if b'\r\n' in raw else '\n';self.original=text.replace('\r\n','\n');self.editor.delete('1.0','end');self.editor.insert('1.0',self.original);self.editor.edit_reset();self.editor.edit_modified(False);self.title.set(p.name);self.info.set(str(p));self.highlight()
  except (OSError,UnicodeError) as e:messagebox.showerror('Open CFG',str(e),parent=self)
 def save(self):
  if not self.path or self.text()==self.original:return
  try:
   backup249.before_write(self.path)
   if self.path.read_bytes()!=self.raw:raise ValueError('File changed outside manager. Reopen before saving.')
   data=self.text().replace('\n',self.newline).encode(self.encoding);backup=self.path.with_name(self.path.name+'.'+str(time.time_ns())+'.bak');backup.write_bytes(self.raw)
   tmp=self.path.with_name(self.path.name+'.'+str(time.time_ns())+'.tmp');tmp.write_bytes(data);os.replace(tmp,self.path);self.raw=data;self.original=self.text();self.title.set(self.path.name);self.info.set('Saved • Backup: '+backup.name);self.manager.startup_refresh()
  except (OSError,UnicodeError,ValueError) as e:messagebox.showerror('Save CFG',str(e),parent=self)
 def revert(self):
  if self.path and self.allow_leave():p=self.path;self.path=None;self.original=self.text();self.open(p)
 def use(self):
  if self.path:self.manager.cfg.set(str(self.path));self.manager.save_session()
 def find_text(self):
  from tkinter import simpledialog
  q=simpledialog.askstring('Find in configuration','Search text:',parent=self)
  if not q:return
  self.editor.tag_remove('match','1.0','end');start='1.0';first=None;count=0
  while True:
   hit=self.editor.search(q,start,stopindex='end',nocase=True)
   if not hit:break
   end=f'{hit}+{len(q)}c';self.editor.tag_add('match',hit,end);start=end;first=first or hit;count+=1
  if first:self.editor.see(first)
  self.info.set(f'{count} matches for {q}')
 def save_as(self):
  p=filedialog.asksaveasfilename(parent=self,defaultextension='.cfg',filetypes=[('Configuration','*.cfg')])
  if not p:return
  p=pathlib.Path(p)
  try:
   backup249.before_write(p)
   if p.exists():p.with_name(p.name+'.'+str(time.time_ns())+'.bak').write_bytes(p.read_bytes())
   p.write_bytes(self.text().encode('utf-8'));self.original=self.text();self.path=None;self.open(p);self.scan()
  except OSError as e:messagebox.showerror('Save as',str(e),parent=self)
 def new_cfg(self):
  if not self.allow_leave():return
  p=filedialog.asksaveasfilename(parent=self,defaultextension='.cfg',filetypes=[('Configuration','*.cfg')])
  if not p:return
  p=pathlib.Path(p)
  try:
   with p.open('x',encoding='utf-8') as f:f.write('// URTServerPlus configuration\n')
   self.original=self.text();self.path=None;self.open(p);self.scan()
  except OSError as e:messagebox.showerror('New CFG',str(e),parent=self)
 def structured(self):
  if not self.path:return
  win=tk.Toplevel(self);win.title('Structured configuration editor');win.geometry('780x560');panel=ttk.Frame(win,padding=16);panel.pack(fill='both',expand=True)
  ttk.Label(panel,text='Configuration variables',style='Heading.TLabel').pack(anchor='w')
  ttk.Label(panel,text='Edit individual assignments without changing comments or command order. Save in Config Explorer when ready.').pack(anchor='w')
  query=tk.StringVar();ttk.Entry(panel,textvariable=query).pack(fill='x',pady=8)
  tree=ttk.Treeview(panel,columns=('line','command','value'),show='tree headings');tree.heading('#0',text='Variable');tree.heading('line',text='Line');tree.heading('command',text='Command');tree.heading('value',text='Value');tree.column('line',width=55);tree.column('command',width=80);tree.pack(fill='both',expand=True)
  pattern=re.compile(r'^(\s*(set[auls]?)\s+([\w.\-]+)\s+)("[^"\r\n]*"|[^\s;"/]+)(\s*(?://.*)?)$',re.I)
  rows={};snapshot=[self.text()];path=self.path
  def refresh(*_):
   tree.delete(*tree.get_children());rows.clear();snapshot[0]=self.text()
   for i,line in enumerate(snapshot[0].split('\n'),1):
    m=pattern.fullmatch(line)
    if m and query.get().lower() in m[3].lower():
     rows[str(i)]=m;tree.insert('','end',iid=str(i),text=m[3],values=(i,m[2],m[4]))
  value=tk.StringVar();label=tk.StringVar(value='Select an assignment');ttk.Label(panel,textvariable=label).pack(anchor='w',pady=5);entry=ttk.Entry(panel,textvariable=value);entry.pack(fill='x')
  def pick(_=None):
   ids=tree.selection()
   if ids:label.set(rows[ids[0]][3]);value.set(rows[ids[0]][4].strip('"'))
  def apply():
   ids=tree.selection()
   if not ids:return
   if self.path!=path or self.text()!=snapshot[0]:messagebox.showwarning('Configuration changed','Reopen this editor before applying changes.',parent=win);return
   v=value.get()
   if any(c in v for c in ('"','\n','\r',';','\\')):messagebox.showerror('Invalid value','Quotes, backslashes, semicolons and newlines require raw editing.',parent=win);return
   i=ids[0];m=rows[i];self.editor.edit_separator();self.editor.replace(f'{i}.0',f'{i}.end',m[1]+'"'+v+'"'+m[5]);self.editor.edit_separator();refresh();tree.selection_set(i)
  tree.bind('<<TreeviewSelect>>',pick);query.trace_add('write',refresh);ttk.Button(panel,text='Apply to editor',command=apply,style='Accent.TButton').pack(anchor='e',pady=8);refresh()
 def history(self):
  import difflib
  if not self.path:return
  path=self.path
  backups=sorted(path.parent.glob(path.name+'.*.bak'),key=lambda p:p.stat().st_mtime,reverse=True)
  win=tk.Toplevel(self);win.title('Configuration history');win.geometry('900x580');panel=ttk.Frame(win,padding=16);panel.pack(fill='both',expand=True)
  ttk.Label(panel,text='Compare and restore backups',style='Heading.TLabel').pack(anchor='w')
  choice=ttk.Combobox(panel,state='readonly',values=[p.name for p in backups]);choice.pack(fill='x',pady=8)
  view=tk.Text(panel,wrap='none',font=('Consolas',10));view.pack(fill='both',expand=True);view.tag_configure('added',foreground='#9bd77d');view.tag_configure('removed',foreground='#ef9292')
  def selected():
   i=choice.current();return backups[i] if i>=0 else None
  def compare(event=None):
   b=selected();view.configure(state='normal');view.delete('1.0','end')
   if b:
    try:
     old=b.read_bytes().decode(self.encoding,errors='replace').splitlines();new=self.text().splitlines()
     for line in difflib.unified_diff(old,new,fromfile=b.name,tofile='Current editor',lineterm=''):
      view.insert('end',line+'\n','added' if line.startswith('+') else 'removed' if line.startswith('-') else '')
    except OSError as e:view.insert('end',str(e))
   else:view.insert('end','No backups found.')
   view.configure(state='disabled')
  def restore():
   b=selected()
   if not b or self.path!=path:return
   if not messagebox.askyesno('Restore backup','Replace editor contents with this backup? Save to apply to disk.',parent=win):return
   try:
    text=b.read_bytes().decode(self.encoding);self.editor.delete('1.0','end');self.editor.insert('1.0',text.replace('\r\n','\n'));self.changed();win.destroy()
   except (OSError,UnicodeError) as e:messagebox.showerror('Restore backup',str(e),parent=win)
  ttk.Button(panel,text='Restore into editor',command=restore,style='Accent.TButton').pack(anchor='e',pady=8);choice.bind('<<ComboboxSelected>>',compare)
  if backups:choice.current(0)
  compare()
 def analyze(self):
  seen={};dependencies=[]
  for i,line in enumerate(self.text().splitlines(),1):
   m=re.match(r'^\s*set[auls]?\s+([\w.\-]+)\s+',line,re.I)
   if m:seen.setdefault(m[1].lower(),[]).append(i)
   m=re.match(r'^\s*exec\s+(?:"([^"]+)"|([^\s;]+))',line,re.I)
   if m:dependencies.append((i,m.group(1) or m.group(2)))
  win=tk.Toplevel(self);win.title('Configuration inspection');win.geometry('760x480');panel=ttk.Frame(win,padding=16);panel.pack(fill='both',expand=True)
  ttk.Label(panel,text='Configuration inspection',style='Heading.TLabel').pack(anchor='w');ttk.Label(panel,text='Double-click a finding to jump to its source line.',style='Muted.TLabel').pack(anchor='w',pady=8)
  tree=ttk.Treeview(panel,columns=('line','detail'),show='headings');tree.heading('line',text='Line');tree.heading('detail',text='Finding');tree.column('line',width=70,stretch=False);tree.column('detail',width=590);tree.pack(fill='both',expand=True)
  for k,lines in seen.items():
   if len(lines)>1:
    for i in lines:tree.insert('','end',values=(i,k+' repeated at '+', '.join(map(str,lines))))
  for i,name in dependencies:
   matches=[str(p) for p in self.paths.values() if p.name.lower()==pathlib.Path(name).name.lower()];tree.insert('','end',values=(i,'exec '+name+' | '+str(len(matches))+' loose CFG candidate(s)'))
  def jump(event=None):
   if tree.selection():
    i=tree.item(tree.selection()[0],'values')[0];self.editor.mark_set('insert',f'{i}.0');self.editor.see(f'{i}.0');self.editor.focus_set()
  tree.bind('<Double-1>',jump)
  ttk.Label(panel,text='Static inspection only: execution order and PK3 dependencies are not resolved.',style='Muted.TLabel').pack(anchor='w',pady=8)

import control20,console248,backup249
import quiet22
def merge_help(current,saved):
 # Preserve custom ranges and descriptions, replacing only the shipped placeholders.
 merged={**current,**saved}
 for name,old in saved.items():
  if name in CATALOG and old.get('confidence')=='unknown' and 'not verified' in old.get('help',''):
   merged[name]={**old,**{field:CATALOG[name][field] for field in ('help','source','confidence')}}
 return merged

class Manager(tk.Tk):
 def __init__(self):
  super().__init__(); apply_dark_theme(self); self.title('URTServerPlus   /   @RELEASE@'); self.geometry('1280x850'); self.minsize(1130,740); self.proc=None; self.probe=None; self.discovering=False; self.cancel_probe=threading.Event(); self.q=queue.Queue(); self.live={}; self.pending={}; self.meta={k:{**META.get(k,{}),**v} for k,v in CATALOG.items()}; self.meta={**META,**self.meta}; self.descriptions=read_json(DESCRIPTIONS); self.selected=None; self.profiles={}; self.flags={}; self.cache=read_json(CACHE); self.session=read_json(SESSION); self.meta=merge_help(self.meta,self.session.get("meta",{})); self.active_cache=None
  if (ROOT/'app/manager.png').is_file():
   self.brand=tk.PhotoImage(file=str(ROOT/'app/manager.png'))
   self.iconphoto(True,self.brand)
  if STORE.exists():
   try: self.profiles=json.loads(STORE.read_text())
   except Exception: pass
  self.exe=tk.StringVar(); self.cfg=tk.StringVar(); self.map=tk.StringVar(); self.profile=tk.StringVar(value='Default'); self.search=tk.StringVar(); self.cmd=tk.StringVar(); self.status=tk.StringVar(value='Stopped')
  header=ttk.Frame(self,padding=(18,12));header.pack(fill='x');ttk.Label(header,text='URTServerPlus',style='Brand.TLabel').pack(side='left');ttk.Label(header,text='@RELEASE@   /    SERVER MANAGER',style='Muted.TLabel').pack(side='right')
  workspace=ttk.Frame(self);workspace.pack(fill='both',expand=True,padx=12,pady=(4,12));nav=ttk.Frame(workspace,padding=(4,8,12,8));nav.pack(side='left',fill='y');ttk.Label(nav,text='WORKSPACE',style='Muted.TLabel').pack(anchor='w',pady=(0,12));tabs=ttk.Notebook(workspace); tabs.pack(side='left',fill='both',expand=True); self.tabs=tabs;setup=ttk.Frame(tabs,padding=10);tabs.add(setup,text='Custom server');cv=ttk.Frame(tabs); standard=ttk.Frame(tabs,padding=12); console=ttk.Frame(tabs); tabs.add(standard,text='Server Startup'); tabs.add(cv,text='All CVARs'); tabs.add(console,text='Console')
  top=ttk.Frame(setup,padding=(10,4)); top.pack(fill='x')
  for i,(label,var) in enumerate([('Server executable',self.exe),('Base CFG (optional)',self.cfg),('Starting map (optional; before CFG)',self.map)]):
   ttk.Label(top,text=label).grid(row=i,column=0,sticky='w');
   if i==1:
    self.cfgbox=ttk.Combobox(top,textvariable=var); self.cfgbox.grid(row=i,column=1,sticky='ew',padx=6)
   elif i==2:
    self.mapbox=ttk.Combobox(top,textvariable=var); self.mapbox.grid(row=i,column=1,sticky='ew',padx=6)
   else: ttk.Entry(top,textvariable=var).grid(row=i,column=1,sticky='ew',padx=6)
   if i<2: ttk.Button(top,text='Browse',command=lambda v=var:(v.set(filedialog.askopenfilename() or v.get()),backup249.guard(self))).grid(row=i,column=2)
  top.columnconfigure(1,weight=1); ttk.Button(top,text='Rescan installation',command=self.scan).grid(row=3,column=2); self.scan(); self.exe.trace_add('write',lambda *_:self.scan(False))
  bar=ttk.Frame(setup,padding=(10,8)); bar.pack(fill='x'); self.pc=ttk.Combobox(bar,textvariable=self.profile,values=list(self.profiles),width=14); self.pc.pack(side='left')
  for label,fn in [('Load profile',self.load),('Save profile',self.save),('Launch',self.launch),('Discover CVARs',self.discover),('Stop',self.stop),('Export CFG',self.export),('Export list',self.export_list)]: ttk.Button(bar,text=label,command=fn,style='Accent.TButton' if label in ('Launch','Discover CVARs') else 'TButton').pack(side='left',padx=2)
  ttk.Button(setup,text='Import CVAR metadata',command=self.import_meta).pack(anchor='w',padx=10)
  ttk.Label(self,textvariable=self.status,style='Muted.TLabel').pack(side='bottom',anchor='w',padx=18,pady=6)
  pane=ttk.Panedwindow(cv,orient='horizontal'); pane.pack(fill='both',expand=True); left=ttk.Frame(pane,padding=6); self.right=ttk.Frame(pane,padding=12); pane.add(left,weight=2); pane.add(self.right,weight=3)
  self.origin=tk.StringVar(value='All')
  picker=ttk.Combobox(left,textvariable=self.origin,state='readonly',values=['All','URTServerPlus only','Plus core','Optional gameplay','Shared controls','Staged changes'])
  picker.pack(fill='x',pady=(0,4));picker.bind('<<ComboboxSelected>>',lambda e:self.refresh())
  ttk.Entry(left,textvariable=self.search).pack(fill='x'); self.search.trace_add('write',lambda *_:self.refresh()); self.tree=ttk.Treeview(left,columns=('value','flags'),show='tree headings'); self.tree.heading('#0',text='CVAR'); self.tree.heading('value',text='Value'); self.tree.heading('flags',text='Flags'); self.tree.column('#0',width=250); self.tree.column('value',width=110); self.tree.column('flags',width=65); scroll=ttk.Scrollbar(left,command=self.tree.yview);scroll.pack(side='right',fill='y');self.tree.configure(yscrollcommand=scroll.set);self.tree.pack(fill='both',expand=True); self.tree.bind('<<TreeviewSelect>>',self.select)
  self.startup_panel=standard; self.startup_name=tk.StringVar(); self.startup_value=tk.StringVar(); self.startup_filter=tk.StringVar()
  ttk.Label(standard,text='Select a server startup CVAR (gameplay and mod settings are in All CVARs)').pack(anchor='w')
  ttk.Entry(standard,textvariable=self.startup_filter).pack(fill='x')
  self.startup_combo=ttk.Combobox(standard,textvariable=self.startup_name,state='readonly');self.startup_combo.pack(fill='x');self.startup_combo.bind('<<ComboboxSelected>>',lambda _:self.startup_editor());self.startup_combo.bind('<Return>',lambda _:self.startup_editor())
  ttk.Button(standard,text='Edit selected variable',command=self.startup_editor).pack(anchor='w')
  self.startup_area=ttk.Frame(standard);self.startup_area.pack(fill='x',pady=8)
  ttk.Label(standard,text='Startup overrides (gameplay overrides remain in All CVARs)').pack(anchor='w')
  self.startup_tree=ttk.Treeview(standard,columns=('value',),show='tree headings',height=8);self.startup_tree.heading('#0',text='CVAR');self.startup_tree.heading('value',text='Value');self.startup_tree.pack(fill='both',expand=True)
  self.startup_tree.bind('<<TreeviewSelect>>',self.startup_pick)
  buttons=ttk.Frame(standard);buttons.pack(fill='x');ttk.Button(buttons,text='Remove override',command=self.startup_remove).pack(side='left');ttk.Button(buttons,text='Export startup overrides as CFG',command=lambda:self.export(startup_only=True)).pack(side='left');ttk.Button(buttons,text='Read selected CFG',command=self.startup_refresh).pack(side='left')
  self.command_preview=tk.StringVar(value='');ttk.Label(standard,text='LAUNCH COMMAND',style='Muted.TLabel').pack(anchor='w',pady=(12,3));ttk.Entry(standard,textvariable=self.command_preview,state='readonly').pack(fill='x');ttk.Button(standard,text='Copy command',command=lambda:(self.clipboard_clear(),self.clipboard_append(self.command_preview.get()))).pack(anchor='e');self.startup_filter.trace_add('write',lambda *_:self.startup_refresh());self.cfg.trace_add('write',lambda *_:self.startup_refresh())
  self.build_console(console); self.after(100,self.poll); self.protocol('WM_DELETE_WINDOW',self.close)
  self.launch_options={k:tk.StringVar(value=self.session.get('launch_options',{}).get(k,v)) for k,v in {'cwd':'','basepath':'','homepath':'','probe_homepath':'','game':'','extra':'','probe_extra':'','timeout':'45','logfile':'','capture_log':'0'}.items()}
  # Migrate the previous automatic logging default; explicit staged logfile CVARs remain editable.
  if not self.session.get('launch_review_v13') and self.launch_options['logfile'].get()=='2':self.launch_options['logfile'].set('')
  diag=ttk.Frame(tabs,padding=10);tabs.add(diag,text='Launch & diagnostics')
  for i,(k,label) in enumerate([('cwd','Working directory (blank = executable folder)'),('basepath','fs_basepath (blank = engine default)'),('homepath','Normal fs_homepath (blank = engine default)'),('probe_homepath','Discovery fs_homepath (blank = temporary)'),('game','fs_game (blank = engine default)'),('extra','Normal extra arguments (JSON array)'),('probe_extra','Discovery extra arguments (JSON array)'),('timeout','Discovery timeout (seconds)'),('logfile','Engine logfile mode (blank = no override)')]):
   ttk.Label(diag,text=label).grid(row=i,column=0,sticky='w');ttk.Entry(diag,textvariable=self.launch_options[k]).grid(row=i,column=1,sticky='ew',pady=2)
  ttk.Checkbutton(diag,text='Save normal server console log',variable=self.launch_options['capture_log'],onvalue='1',offvalue='0').grid(row=10,column=1,sticky='e')
  diag.columnconfigure(1,weight=1);diag.rowconfigure(11,weight=1)
  ttk.Button(diag,text='Preview launch commands',command=self.preview_launch).grid(row=9,column=0,sticky='w');ttk.Button(diag,text='Save options',command=self.save_launch_options).grid(row=9,column=1,sticky='w')
  ttk.Label(diag,text='Discovery logs are retained; normal server capture is optional.').grid(row=10,column=0,columnspan=2,sticky='w')
  self.diagnostics=tk.Text(diag,height=10,wrap='word');self.diagnostics.grid(row=11,column=0,columnspan=2,sticky='nsew')
  self.pk3=PK3Explorer(tabs,self); tabs.add(self.pk3,text='PK3 Explorer')
  self.config_explorer=ConfigExplorer(tabs,self);tabs.insert(1,self.config_explorer,text='Config Explorer')
  dashboard=ttk.Frame(tabs,padding=20);tabs.insert(0,dashboard,text="Dashboard");self.build_dashboard(dashboard)
  tabs.forget(dashboard)
  tabs.add(dashboard,text='Process details')
  self.setup=setup
  nav_buttons={}
  from studio20 import Studio
  self.studio=Studio(self,tabs,setup)
  for tab in tabs.tabs():
   if tabs.tab(tab,'text')=='Custom server':
    ttk.Separator(nav).pack(fill='x',pady=10)
    ttk.Label(nav,text='ADMINISTRATION',style='Muted.TLabel').pack(anchor='w',pady=(0,6))
   button=ttk.Button(nav,text=tabs.tab(tab,'text'),command=lambda t=tab:tabs.select(t));button.pack(fill='x',pady=3);nav_buttons[tab]=button
  ttk.Style(self).layout('Hidden.TNotebook.Tab',[]);tabs.configure(style='Hidden.TNotebook')
  def tab_changed(e):
   for tab,button in nav_buttons.items():button.configure(style='Accent.TButton' if tab==tabs.select() else 'TButton')
   self.studio.changed()
   if tabs.select()==str(self.pk3) and not self.pk3.loaded:self.pk3.scan()
   if tabs.select()==str(self.config_explorer) and not self.config_explorer.loaded:self.config_explorer.scan()
  tabs.bind('<<NotebookTabChanged>>',tab_changed)
  for key in ('exe','cfg','map','profile'):
   if key in self.session:getattr(self,key).set(self.session[key])
  if not self.session.get('launch_inherit_v15'):self.map.set('')
  self.pending=dict(self.session.get('pending',{})); self.restore_cache()
  for var in (self.exe,):var.trace_add('write',lambda *_:self.after_idle(self.restore_cache))
  self.studio.ready();backup249.guard(self);self.update_command_preview();tabs.select(self.studio.home);self.update_dashboard()
 def build_dashboard(self,panel):
  ttk.Label(panel,text='Server overview',style='Heading.TLabel').pack(anchor='w');ttk.Label(panel,text='Live manager and dedicated process status',style='Muted.TLabel').pack(anchor='w',pady=(0,16))
  cards=ttk.Frame(panel);cards.pack(fill='x');self.dashboard_vars={}
  for i,(key,title) in enumerate([('process','SERVER PROCESS'),('pid','LAUNCHER PID'),('cvars','DISCOVERED CVARS'),('maps','KNOWN MAPS')]):
   card=ttk.LabelFrame(cards,text=title,padding=14);card.grid(row=0,column=i,sticky='nsew',padx=4);cards.columnconfigure(i,weight=1);v=tk.StringVar(value='—');self.dashboard_vars[key]=v;ttk.Label(card,textvariable=v,style='Heading.TLabel').pack(anchor='w')
  for key,title in [('config','Selected configuration'),('exe','Executable'),('discovery','Discovery status'),('status','Manager status')]:
   v=tk.StringVar();self.dashboard_vars[key]=v;ttk.Label(panel,text=title,style='Muted.TLabel').pack(anchor='w',pady=(16,2));ttk.Label(panel,textvariable=v,wraplength=760).pack(anchor='w')
  bar=ttk.Frame(panel);bar.pack(fill='x',pady=20)
  for title,fn in [('Launch server',self.launch),('Stop server',self.stop),('Discover CVARs',self.discover)]:ttk.Button(bar,text=title,command=fn,style='Accent.TButton' if title=='Launch server' else 'TButton').pack(side='left',padx=4)
 def update_dashboard(self):
  running=self.proc is not None and self.proc.poll() is None
  values={'process':'Running' if running else 'Stopped','pid':str(self.proc.pid) if running else '—','cvars':str(len(self.live)),'maps':str(len(self.mapbox.cget('values'))),'config':self.cfg.get() or 'None selected','exe':self.exe.get() or 'None selected','discovery':'Running' if self.discovering else 'Idle','status':self.status.get()}
  if self.studio.managed:
   values.update(exe=str(ROOT/platform2411.ENGINE),config=str(self.studio.run/'q3ut4/plus03-r19.cfg'),process='Managed')
  for key,value in values.items():self.dashboard_vars[key].set(value)
  self.after(750,self.update_dashboard)
 def update_command_preview(self):
  try:
   args,_=self.build_args(pathlib.Path(self.exe.get()).resolve(),self.cfg.get(),self.map.get(),self.pending,self.options());value=subprocess.list2cmdline(args)
  except Exception as e:value='Not ready: '+str(e)
  if self.command_preview.get()!=value:self.command_preview.set(value)
  self.after(500,self.update_command_preview)
 def context_key(self):
  opt=self.options();base,roots=discovery_roots(self.exe.get(),opt)
  return 'v2:'+hashlib.sha256(json.dumps([str(pathlib.Path(self.exe.get()).resolve()),str(base),list(map(str,roots)),opt['probe_extra']],sort_keys=True).encode()).hexdigest()
 def restore_cache(self,force=False):
  key=self.context_key()
  if key==self.active_cache and not force:return
  self.active_cache=key; entry=self.cache.get(key); legacy=False
  if not entry:
   # Old keys included map and profile values. Recover the newest entry
   # whose fingerprint includes this executable, without deleting old data.
   exe=str(pathlib.Path(self.exe.get()).resolve())
   candidates=[v for k,v in self.cache.items() if not k.startswith('v2:') and isinstance(v,dict) and any(os.path.normcase(str(pathlib.Path(x).resolve()))==os.path.normcase(exe) for x in v.get('fingerprint',{}))]
   if candidates:entry=max(candidates,key=lambda v:v.get('date',''));legacy=True
  if entry:
   self.live=dict(entry['cvars']);self.flags=dict(entry['flags']);self.meta={**entry.get('meta',{}),**self.meta}
   stale=legacy or entry['fingerprint']!=fingerprint(self.exe.get(),self.options())
   base,roots=discovery_roots(self.exe.get(),self.options());maps=set(entry.get('maps',[]))|set(installed_maps(base))
   self.mapbox.configure(values=sorted(maps,key=str.lower))
   self.status.set(('Cache outdated — rediscover | ' if stale else 'Cached | ')+entry['date']+f" | {len(self.live)} CVARs, {len(maps)} maps")
  else:
   self.status.set('No matching discovery cache — previous CVAR list retained; rediscover')
  self.refresh()
 def save_launch_options(self):
  self.save_session();self.restore_cache(force=True)
 def save_session(self):
  try:write_json(SESSION,{'console_mode':self.console_kind.get(),**{k:getattr(self,k).get() for k in ('exe','cfg','map','profile')},'pending':self.pending,'meta':self.meta,'launch_review_v13':True,'launch_inherit_v15':True,'launch_options':{k:v.get() for k,v in self.launch_options.items()}})
  except OSError as e:self.status.set('Session save failed: '+str(e))

 def scan(self, auto=True):
  if auto and not self.exe.get():
   exe,_=discover_install(ROOT)
   if exe:self.exe.set(str(exe))
  root=pathlib.Path(self.exe.get()).parent if self.exe.get() else ROOT
  _,configs=discover_install(root)
  self.cfgbox.configure(values=[str(p) for p in configs]); self.mapbox.configure(values=installed_maps(root))
  if not self.cfg.get():
   for name in ('server.cfg','server_default.cfg','default_server.cfg','server_example.cfg'):
    match=next((p for p in configs if p.name.lower()==name),None)
    if match:self.cfg.set(str(match));break
  self.status.set(f'Found {len(configs)} loose CFG files' if configs else 'No loose CFG files found; browse or rescan')
  if hasattr(self,'launch_options'):self.restore_cache(force=True)
  if auto and 'studio' in vars(self):backup249.guard(self)
 def startup_refresh(self):
  if not hasattr(self,'startup_tree'):return
  self.cfg_values={}
  try:
   for line in pathlib.Path(self.cfg.get()).read_text(errors='replace').splitlines():
    m=re.match(r'^\s*set[auls]?\s+([\w.\-]+)\s+(?:"([^"]*)"|([^\s;]+))',line,re.I)
    if m:self.cfg_values[m[1]]=m[2] if m[2] is not None else m[3]
  except OSError:pass
  known=set(self.live)|set(self.flags)|set(self.meta)|set(self.pending)|set(self.cfg_values)
  by_lower={k.lower():k for k in sorted(known)}
  names={by_lower.get(k,k) for k in STARTUP_NAMES}
  self.startup_combo.configure(values=sorted((k for k in names if self.startup_filter.get().lower() in k.lower()),key=str.lower))
  self.startup_tree.delete(*self.startup_tree.get_children())
  for k,v in sorted(self.pending.items()):
   if not is_startup_cvar(k):continue
   self.startup_tree.insert('','end',iid=k,text=k,values=('******' if re.search('pass|secret|token|key',k,re.I) else v,))
 def startup_pick(self,event=None):
  ids=self.startup_tree.selection()
  if ids:self.startup_name.set(ids[0]);self.startup_editor()
 def startup_remove(self):
  for k in self.startup_tree.selection():self.pending.pop(k,None)
  self.refresh();self.save_session()
 def startup_editor(self):
  k=self.startup_name.get().strip()
  if not is_startup_cvar(k):return
  for w in self.startup_area.winfo_children():w.destroy()
  m=self.meta.get(k,{});v=self.startup_value;v.set(self.pending.get(k,self.cfg_values.get(k,self.live.get(k,''))))
  ttk.Label(self.startup_area,text=k+' — '+self.descriptions.get(k,m.get('help','No verified description')),wraplength=850).pack(anchor='w')
  ttk.Entry(self.startup_area,textvariable=v,show='*' if re.search('pass|secret|token|key',k,re.I) else '').pack(fill='x')
  if m.get('type')=='boolean':ttk.Checkbutton(self.startup_area,text='Enabled',variable=v,onvalue='1',offvalue='0').pack(anchor='w')
  if m.get('type')=='enum' and m.get('options'):
   options=m['options'];cb=ttk.Combobox(self.startup_area,values=[f'{a} — {b}' for a,b in options.items()],state='readonly');cb.pack(fill='x');cb.bind('<<ComboboxSelected>>',lambda _:v.set(list(options)[cb.current()]))
  if m.get('type')=='number':
   try:
    n=float(v.get());a=min(float(m['min']),n);b=max(float(m['max']),n);scale=tk.Scale(self.startup_area,from_=a,to=b,resolution=float(m.get('step',1)),orient='horizontal',command=lambda x:v.set(x));scale.set(n);scale.pack(fill='x')
   except (ValueError,KeyError,TypeError):pass
  if 'special' in m:ttk.Button(self.startup_area,text='Use special value '+str(m['special']),command=lambda:v.set(str(m['special']))).pack(anchor='w')
  def stage():
   try:self.validate(k,v.get());self.pending[k]=v.get();self.studio.sync();self.refresh();self.save_session()
   except ValueError as e:messagebox.showerror('Invalid setting',str(e))
  ttk.Button(self.startup_area,text='Add / update startup override',command=stage).pack(anchor='w')
 def refresh(self):
  self.startup_refresh()
  old=self.selected; self.tree.delete(*self.tree.get_children()); allvars={**getattr(self,'plus_defaults',{}),**dict.fromkeys(self.flags,''),**self.live,**self.pending}
  origin=self.origin.get()
  if self.search.get().strip() or origin!='All':
   listed={k.casefold() for k in allvars}
   for name in CATALOG:
    if name.casefold() not in listed:allvars[name]=''
  for k,v in sorted(allvars.items(),key=lambda x:x[0].lower()):
   group=ORIGINS.get(k.casefold(),'')
   if origin=='Staged changes' and k not in self.pending:continue
   if origin in SCOPES and group not in SCOPES[origin]:continue
   if self.search.get().strip().lower().replace('interbreeding','interbreed') in k.lower(): self.tree.insert('', 'end',iid=k,text=k,values=('******' if 'password' in k.lower() else v,self.flags.get(k,'')))
  if old and self.tree.exists(old): self.tree.selection_set(old)
 def select(self,event=None):
  ids=self.tree.selection()
  if not ids:return
  k=ids[0]; self.selected=k
  for w in self.right.winfo_children():w.destroy()
  ref=next((n for n in CATALOG if n.casefold()==k.casefold()),k)
  m=self.meta.get(k,self.meta.get(ref,{})); val=self.pending.get(k,self.live.get(k,getattr(self,'plus_defaults',{}).get(k,''))); v=tk.StringVar(value=val); typ=tk.StringVar(value=m.get('type','number' if re.fullmatch(r'-?\d+(\.\d+)?',val) else 'text'))
  if k in CATALOG and k not in self.live and k not in self.flags and k not in self.pending and k not in getattr(self,'plus_defaults',{}):
   ttk.Label(self.right,text=k,font=('Segoe UI',16,'bold')).pack(anchor='w')
   ttk.Label(self.right,text='Catalog reference  /  '+m.get('confidence',''),style='Muted.TLabel').pack(anchor='w',pady=8)
   ttk.Label(self.right,text=self.descriptions.get(k,m.get('help','')),wraplength=430).pack(anchor='w')
   ttk.Label(self.right,text='This setting was not detected. Use Discover CVARs on the target engine to check availability.',wraplength=430).pack(anchor='w',pady=10)
   return
  ttk.Label(self.right,text=k,font=('Segoe UI',16,'bold')).pack(anchor='w'); ttk.Label(self.right,text=('Inferred • ' if m.get('confidence')=='inferred' and k not in self.descriptions else '')+self.descriptions.get(k,m.get('help','No verified description available.')),wraplength=480).pack(anchor='w',pady=8); ttk.Label(self.right,text='Live: '+('******' if 'password' in k.lower() else self.live.get(k,'Not discovered'))).pack(anchor='w')
  ttk.Button(self.right,text='Edit description',command=lambda:self.edit_description(k)).pack(anchor='w')
  ttk.Label(self.right,text='Control type (override)').pack(anchor='w'); ttk.Combobox(self.right,textvariable=typ,values=['text','number','boolean','enum'],state='readonly').pack(fill='x')
  bounds=ttk.Frame(self.right); bounds.pack(fill='x',pady=5); lo=tk.StringVar(value=str(m.get('min',''))); hi=tk.StringVar(value=str(m.get('max',''))); special=tk.StringVar(value=str(m.get('special','')))
  for label,var in [('Min',lo),('Max',hi),('Special value',special)]: ttk.Label(bounds,text=label).pack(side='left'); ttk.Entry(bounds,textvariable=var,width=8).pack(side='left',padx=4)
  opts=tk.StringVar(value=json.dumps(m.get('options',{}))); ttk.Label(self.right,text='Enum options (JSON value: label)').pack(anchor='w'); ttk.Entry(self.right,textvariable=opts).pack(fill='x')
  area=ttk.Frame(self.right); area.pack(fill='x',pady=10)
  def render(*_):
   for w in area.winfo_children():w.destroy()
   ttk.Entry(area,textvariable=v,show='*' if 'password' in k.lower() else '').pack(fill='x')
   if typ.get()=='boolean': ttk.Checkbutton(area,text='Enabled',variable=v,onvalue='1',offvalue='0').pack(anchor='w')
   if typ.get()=='enum':
    try: options=json.loads(opts.get()); labels=[f'{a} — {b}' for a,b in options.items()]; cb=ttk.Combobox(area,values=labels,state='readonly'); cb.pack(fill='x'); cb.bind('<<ComboboxSelected>>',lambda _:v.set(list(options)[cb.current()]))
    except Exception: pass
   if typ.get()=='number':
    try:
     a,b=float(lo.get()),float(hi.get()); n=float(v.get()); a=min(a,n); b=max(b,n); step=float(m.get('step',1)); scale=tk.Scale(area,from_=a,to=b,resolution=step,orient='horizontal',command=lambda x:v.set(x)); scale.set(n); scale.pack(fill='x')
     def expand(*_):
      try:
       n=float(v.get());
       if not scale.winfo_exists():return
       scale.configure(from_=min(a,n),to=max(b,n));
      except ValueError:pass
     v.trace_add('write',expand)
    except ValueError:pass
   if special.get():
    prior=[v.get() if v.get()!=special.get() else (lo.get() or '0')]; checked=tk.BooleanVar(value=v.get()==special.get())
    def toggle():
     if checked.get():prior[0]=v.get();v.set(special.get())
     else:v.set(prior[0])
    ttk.Checkbutton(area,text='Use special value '+special.get(),variable=checked,command=toggle).pack(anchor='w')
  render(); ttk.Button(self.right,text='Refresh control preview',command=render).pack(anchor='w')
  def stage(apply=False):
   try:
    self.validate(k,v.get()); data={**m,'type':typ.get(),'options':json.loads(opts.get())};
    for key,var in [('min',lo),('max',hi),('special',special)]:
     if var.get():data[key]=var.get()
     else:data.pop(key,None)
    self.meta[k]=data; self.pending[k]=v.get()
    self.studio.sync()
    if apply:self.send(self.line(k,v.get()))
    self.refresh();self.save_session()
   except Exception as e:messagebox.showerror('Invalid setting',str(e))
  ttk.Button(self.right,text='Stage value and control',command=stage).pack(fill='x',pady=4); ttk.Button(self.right,text='Apply live',command=lambda:stage(True)).pack(fill='x')
 @staticmethod
 def validate(k,v):
  if not re.fullmatch(r'[\w.\-]+',k) or any(c in v for c in '\r\n";'):raise ValueError('Unsafe CFG name or value')
 def line(self,k,v):self.validate(k,v);return f'set {k} "{v}"'
 def edit_description(self,k):
  win=tk.Toplevel(self);win.title('Description: '+k);win.geometry('620x320');win.transient(self)
  field=tk.Text(win,wrap='word');field.pack(fill='both',expand=True,padx=10,pady=10);field.insert('1.0',self.descriptions.get(k,self.meta.get(k,{}).get('help','')))
  def save():
   self.descriptions[k]=field.get('1.0','end-1c');write_json(DESCRIPTIONS,self.descriptions);win.destroy();self.select()
  ttk.Button(win,text='Save description',command=save).pack(pady=8)
 def export_list(self):
  win=tk.Toplevel(self);win.title('Export CVAR list');win.transient(self)
  fmt=tk.StringVar(value='CSV');desc=tk.BooleanVar(value=True);vals=tk.BooleanVar(value=False)
  ttk.Combobox(win,textvariable=fmt,values=['CSV','JSON','Text','CFG'],state='readonly').pack(fill='x',padx=12,pady=8)
  ttk.Checkbutton(win,text='Include descriptions and sources',variable=desc).pack(anchor='w');ttk.Checkbutton(win,text='Include values (credentials redacted)',variable=vals).pack(anchor='w')
  def save():
   ext={'CSV':'.csv','JSON':'.json','Text':'.txt','CFG':'.cfg'}[fmt.get()];path=filedialog.asksaveasfilename(parent=win,defaultextension=ext)
   if not path:return
   rows=[]
   for k in sorted(set(self.live)|set(self.pending)|set(self.flags),key=str.lower):
    m=self.meta.get(k,{});r={'name':k,'flags':self.flags.get(k,'')}
    if vals.get():r['value']='[REDACTED]' if re.search(r'pass|secret|token|cdkey|authkey',k,re.I) else self.pending.get(k,self.live.get(k,''))
    if desc.get():r.update(description=self.descriptions.get(k,m.get('help','')),source='User edited' if k in self.descriptions else m.get('source',''),confidence='user' if k in self.descriptions else m.get('confidence','unknown'))
    rows.append(r)
   try:
    backup249.before_write(path)
    if fmt.get()=='JSON':pathlib.Path(path).write_text(json.dumps(rows,indent=2),encoding='utf-8')
    elif fmt.get()=='CSV':
     with open(path,'w',newline='',encoding='utf-8-sig') as f:
      w=csv.DictWriter(f,fieldnames=list(rows[0]) if rows else ['name','flags']);w.writeheader();w.writerows(rows)
    else:
     lines=[]
     for r in rows:
      if fmt.get()=='CFG':
       if desc.get():lines.extend('// '+x for x in r['description'].splitlines())
       try:lines.append(self.line(r['name'],r['value']) if vals.get() and r['value']!='[REDACTED]' and 'R' not in r['flags'] else '// '+r['name'])
       except ValueError:lines.append('// '+r['name']+' (not CFG-safe)')
      else:lines.append(' | '.join(r.values()))
     backup249.before_write(path)
     pathlib.Path(path).write_text('\n'.join(lines)+'\n',encoding='utf-8')
    win.destroy()
   except Exception as e:messagebox.showerror('Export failed',str(e),parent=win)
  ttk.Button(win,text='Export',command=save).pack(pady=10)
 def export(self,startup_only=False):
  p=filedialog.asksaveasfilename(defaultextension='.cfg');
  if p:
   try:backup249.before_write(p);pathlib.Path(p).write_text('\n'.join(self.line(k,v) for k,v in self.pending.items() if not startup_only or is_startup_cvar(k))+'\n')
   except Exception as e:messagebox.showerror('Export',str(e))
 def save(self):
  self.profiles[self.profile.get()]={'exe':self.exe.get(),'cfg':self.cfg.get(),'map':self.map.get(),'pending':dict(self.pending),'meta':self.meta,'plus':self.studio.settings()}; STORE.write_text(json.dumps(self.profiles,indent=2)); self.pc.configure(values=list(self.profiles))
 def load(self):
  p=self.profiles.get(self.profile.get());
  if p and p.get('plus'):self.studio.apply(p['plus'])
  if p:self.exe.set(p['exe']);self.cfg.set(p['cfg']);self.map.set(p['map']);self.pending=dict(p['pending']);self.meta=merge_help(self.meta,p['meta']);self.studio.sync();self.restore_cache();self.refresh();self.save_session()
 def import_meta(self):
  p=filedialog.askopenfilename(filetypes=[('JSON','*.json')]);
  if p:
   try:self.meta.update(json.loads(pathlib.Path(p).read_text()));self.save_session();self.select()
   except Exception as e:messagebox.showerror('Metadata',str(e))
 def options(self):
  return {k:v.get().strip() for k,v in self.launch_options.items()}
 def build_args(self,exe,cfg,start,pending,opt,probe=False,home='',port=27999):
  cwd=pathlib.Path(opt['cwd'] or exe.parent).resolve()
  if not cwd.is_dir():raise ValueError('Working directory does not exist: '+str(cwd))
  if not exe.is_file():raise ValueError('Invalid dedicated executable')
  if not probe and cfg and not pathlib.Path(cfg).is_file():raise ValueError('CFG does not exist')
  if (start or probe) and not re.fullmatch(r'[\w-]+',start or 'ut4_casa'):raise ValueError('Invalid starting map')
  settings={'dedicated':'1'} if probe else {}
  if probe or opt['basepath']:settings['fs_basepath']=str(pathlib.Path(opt['basepath'] or cwd).resolve())
  if probe:settings['logfile']='2'
  elif opt['logfile']:settings['logfile']=opt['logfile']
  hp=(opt['probe_homepath'] or home) if probe else opt['homepath']
  if hp:settings['fs_homepath']=hp
  if opt['game']:settings['fs_game']=opt['game']
  early={'dedicated','fs_basepath','fs_homepath','fs_game','net_ip','net_port','logfile','fs_cdpath','fs_basegame','fs_steampath'}
  if probe:settings.update(net_ip='127.0.0.1',net_port=str(port),sv_allowdownload='0')
  else:
   for k,v in pending.items():
    if not str(v).strip():continue
    self.validate(k,v)
    # Explicit staged values take precedence over launch option fields.
    settings[k.lower() if k.lower() in early else k]=v
  args=[str(exe)]
  for k,v in settings.items():args+=['+set',k,v]
  extra=json.loads(opt['probe_extra' if probe else 'extra'] or '[]')
  if not isinstance(extra,list) or not all(isinstance(x,str) for x in extra):raise ValueError('Extra arguments must be a JSON array of strings')
  args+=extra
  if start or probe:args+=['+map',start or 'ut4_casa']
  if not probe and cfg:args+=['+exec',pathlib.Path(cfg).name]
  if probe:args+=['+echo','URTPROBE_BEGIN','+cvarlist','+echo','URTPROBE_MAPS','+dir','maps','bsp','+echo','URTPROBE_END','+echo','URTPROBE_COMPLETE','+quit']
  return args,cwd
 def preview_launch(self):
  try:
   self.diagnostics.delete('1.0','end')
   for probe in (False,True):
    args,cwd=self.build_args(pathlib.Path(self.exe.get()).resolve(),self.cfg.get(),self.map.get(),self.pending,self.options(),probe,'<temporary home>',27999)
    self.diagnostics.insert('end',('DISCOVERY (example port/home)' if probe else 'NORMAL')+'\nCWD: '+str(cwd)+'\n'+subprocess.list2cmdline(args)+'\n\n')
  except Exception as e:messagebox.showerror('Launch preview',str(e))
 def record_launch(self,args,cwd,kind):
  folder=ROOT/'manager_logs';folder.mkdir(exist_ok=True);path=folder/(kind+'-'+str(time.time_ns())+'.log')
  header='CWD: '+str(cwd)+'\nCOMMAND: '+subprocess.list2cmdline(args)+'\nLOG: '+str(path)+'\n'
  path.write_text(header,encoding='utf-8');self.q.put(('diagnostic',header));return path
 def launch(self):
  if self.studio.fix_busy() or self.discovering or self.studio.busy:return self.status.set("Finish training or discovery first.")
  if self.proc and self.proc.poll() is None:return
  try:args,cwd=self.build_args(pathlib.Path(self.exe.get()).resolve(),self.cfg.get(),self.map.get(),self.pending,self.options())
  except Exception as e:messagebox.showerror('Launch failed',str(e));return
  # Launch directly using the configured arguments and optional logging setting.
  self.save_session()
  self.start_reviewed(args,cwd,self.launch_options['capture_log'].get()=='1')
 def start_reviewed(self,args,cwd,capture=False):
  if self.proc and self.proc.poll() is None:return
  try:
   if not backup249.guard(self,args=args,cwd=cwd):return
   path=self.record_launch(args,cwd,'server') if capture else None
   if not path:self.q.put(('diagnostic','CWD: '+str(cwd)+'\nCOMMAND: '+subprocess.list2cmdline(args)+'\n'))
   self.proc=subprocess.Popen(args,cwd=cwd,startupinfo=control20.hidden_start(),stdin=subprocess.PIPE,stdout=subprocess.PIPE,stderr=subprocess.STDOUT,text=True,errors='replace',bufsize=1,creationflags=getattr(subprocess,'CREATE_NO_WINDOW',0));self.status.set('Running');p=self.proc;self.native_show.set(False);visible=self.custom_visible=threading.Event();self.studio.go('Console')
   def reader():
    f=None
    try:
     if path:
      try:f=path.open('a',encoding='utf-8')
      except OSError as e:self.q.put('Console capture failed: '+str(e)+'\n')
     for line in console248.stream(p,visible,lambda msg:self.q.put('[Manager] '+msg+'\n')):
      if f:
       try:f.write(line);f.flush()
       except OSError as e:
        self.q.put('Console capture failed: '+str(e)+'\n')
        try:f.close()
        except OSError:pass
        f=None
      self.q.put(line)
     code=p.wait()
     if f:f.write('Exit code: '+str(code)+'\n')
    finally:
     if f:f.close()
     self.q.put(None)
   threading.Thread(target=reader,daemon=True).start()
  except Exception as e:messagebox.showerror('Launch failed',str(e))
 def discover(self):
  if self.studio.fix_busy() or self.studio.running() or self.studio.busy:return self.status.set("Stop the server before discovery.")
  if self.discovering:return
  try:
   exe=pathlib.Path(self.exe.get()).resolve();cfg=self.cfg.get();start=self.map.get();pending=dict(self.pending);opt=self.options();timeout=float(opt['timeout']);assert 1<=timeout<=3600,'Timeout must be 1–3600 seconds'
   probe_args,probe_cwd=self.build_args(exe,cfg,start,pending,opt,True,'<temporary home>')
   if not backup249.guard(self,args=probe_args,cwd=probe_cwd):return
  except Exception as e:messagebox.showerror('Discovery',str(e));return
  key=self.context_key();fp=fingerprint(exe,opt);meta=copy.deepcopy(self.meta);self.discovering=True;self.cancel_probe.clear();self.status.set('Discovering...')
  def worker():
   found={};flags={};maps=set();error='';p=None
   try:
    with tempfile.TemporaryDirectory(prefix='urt-discovery-') as home:
     with socket.socket(socket.AF_INET,socket.SOCK_DGRAM) as sock:sock.bind(('127.0.0.1',0));port=sock.getsockname()[1]
     args,cwd=self.build_args(exe,cfg,start,pending,opt,True,home,port);path=self.record_launch(args,cwd,'discovery');maps.update(installed_maps(pathlib.Path(opt['basepath'] or cwd)))
     p=subprocess.Popen(args,cwd=cwd,startupinfo=control20.hidden_start(),stdin=subprocess.PIPE,stdout=subprocess.PIPE,stderr=subprocess.STDOUT,text=True,errors='replace',bufsize=1,creationflags=getattr(subprocess,'CREATE_NO_WINDOW',0));self.probe=p;control20.watch(p);lines=[]
     def read():
      with path.open('a',encoding='utf-8') as f:
       for line in p.stdout:lines.append(line);f.write(line);f.flush();self.q.put(('probe_log',line))
     t=threading.Thread(target=read,daemon=True);t.start();deadline=time.monotonic()+timeout
     while p.poll() is None and time.monotonic()<deadline and not self.cancel_probe.is_set():time.sleep(.1)
     if p.poll() is None:
      try:p.stdin.write('quit\n');p.stdin.flush();p.wait(timeout=3)
      except (OSError,subprocess.TimeoutExpired):
       p.terminate()
       try:p.wait(timeout=3)
       except subprocess.TimeoutExpired:p.kill();p.wait()
     t.join(timeout=3)
     sources=[lines];roots={pathlib.Path(home),pathlib.Path(opt['probe_homepath'] or home),cwd,pathlib.Path(opt['basepath'] or cwd)}
     for root in roots:
      for folder in (root,root/'q3ut4',root/opt['game']):
       for name in ('urtprobe_biglist.log','games.log','qconsole.log'):
        candidate=folder/name
        if candidate.is_file() and candidate.stat().st_mtime>=path.stat().st_ctime-2:
         data=candidate.read_text(errors='replace');sources.append(data.splitlines());(path.parent/(path.stem+'-'+str(len(sources))+'-'+name)).write_text(data,encoding='utf-8')
     done=False
     for source in sources:
      phase=''
      for line in source:
       line=line.strip('\r\n');marker=line.strip()
       if marker=='URTPROBE_BEGIN':phase='cvars';continue
       if marker=='URTPROBE_MAPS':phase='maps';continue
       if marker in ('URTPROBE_END','URTPROBE_COMPLETE'):done=True;phase='';continue
       if phase=='cvars':
        m=parse_cvar(line)
        if m:flags[m[2]]=m[1].strip();found[m[2]]=m[3]
       elif phase=='maps':
        m=re.fullmatch(r'\s*(?:maps[/\\])?([\w-]+)\.bsp\s*',line,re.I)
        if m:maps.add(m[1])
     if not done or not found:error='Missing completion marker or CVARs; inspect '+str(path)
     if self.cancel_probe.is_set():error='Discovery cancelled'
     with path.open('a',encoding='utf-8') as f:f.write(f'\nExit code: {p.returncode}; CVARs: {len(found)}; maps: {len(maps)}; {error}\n')
   except Exception as e:error=str(e);self.q.put(('diagnostic','Discovery error: '+error+'\n'))
   finally:
    if p and p.poll() is None:p.kill();p.wait()
    self.probe=None;self.q.put(('probe_done',found,flags,sorted(maps,key=str.lower),error,key,fp,meta,[str(p) for p in discover_install(exe.parent)[1]]))
  threading.Thread(target=worker,daemon=True).start()
 def native_toggle(self):
  if not self.proc or self.proc.poll() is not None or self.studio.managed or not hasattr(self,'custom_visible'):
   self.native_show.set(False);self.status.set('Start a custom server first.');return
  if self.native_show.get():self.custom_visible.set()
  else:self.custom_visible.clear()
 def build_console(self,panel):
  self.native_show=tk.BooleanVar(value=False)
  self.console_lines=deque(maxlen=20000);self.console_history=[];self.history_pos=0;self.console_search=tk.StringVar();self.console_kind=tk.StringVar(value=self.session.get('console_mode','Quiet'));self.console_pause=tk.BooleanVar(value=False)
  bar=ttk.Frame(panel,padding=8);bar.pack(fill='x');ttk.Label(bar,text='Search').pack(side='left');ttk.Entry(bar,textvariable=self.console_search).pack(side='left',fill='x',expand=True,padx=6);ttk.Combobox(bar,textvariable=self.console_kind,values=('Quiet','Alerts only','Silent','All','Server','Telemetry','Discovery','Warning','Error','Command'),state='readonly',width=13).pack(side='left');ttk.Checkbutton(bar,text='Pause scroll',variable=self.console_pause).pack(side='left',padx=6);ttk.Button(bar,text='Clear',command=self.clear_console).pack(side='left')
  ttk.Checkbutton(bar,text='Show server window',variable=self.native_show,command=self.native_toggle).pack(side='left',padx=6)
  frame=ttk.Frame(panel);frame.pack(fill='both',expand=True);self.log=tk.Text(frame,wrap='none',state='disabled');self.log.grid(row=0,column=0,sticky='nsew');y=ttk.Scrollbar(frame,command=self.log.yview);y.grid(row=0,column=1,sticky='ns');x=ttk.Scrollbar(frame,orient='horizontal',command=self.log.xview);x.grid(row=1,column=0,sticky='ew');self.log.configure(yscrollcommand=y.set,xscrollcommand=x.set);frame.rowconfigure(0,weight=1);frame.columnconfigure(0,weight=1)
  for k,c in [('Server','#e0e5df'),('Discovery','#a5b7a1'),('Warning','#e5c478'),('Error','#f18a8a'),('Command','#b3ea79')]:self.log.tag_configure(k,foreground=c)
  row=ttk.Frame(panel,padding=8);row.pack(fill='x');entry=ttk.Entry(row,textvariable=self.cmd);entry.pack(side='left',fill='x',expand=True);entry.bind('<Return>',lambda _:self.console_send());entry.bind('<Up>',lambda _:self.history_step(-1));entry.bind('<Down>',lambda _:self.history_step(1));ttk.Button(row,text='Send',command=self.console_send).pack(side='right');self.console_search.trace_add('write',lambda *_:self.render_console());self.console_kind.trace_add('write',lambda *_:self.render_console())
 def console_send(self):
  s=self.cmd.get().strip()
  if not s:return
  self.console_history.append(s);self.history_pos=len(self.console_history);self.cmd.set('');self.append_console('> '+s+'\n','Command');self.send(s)
 def history_step(self,step):
  self.history_pos=max(0,min(len(self.console_history),self.history_pos+step));self.cmd.set(self.console_history[self.history_pos] if self.history_pos<len(self.console_history) else '');return 'break'
 def console_match(self,line,kind):return quiet22.visible(self.console_kind.get(),kind) and self.console_search.get().casefold() in line.casefold()
 def append_console(self,text,kind='Server'):
  if self.console_kind.get()=='Silent':return
  for line in text.splitlines(keepends=True):
   k=quiet22.category(line,kind)
   full=len(self.console_lines)==self.console_lines.maxlen;old=self.console_lines[0] if full else None;self.console_lines.append((line,k))
   if full and self.console_match(*old):
    self.log.configure(state='normal');self.log.delete('1.0','2.0');self.log.configure(state='disabled')
   if self.console_match(line,k):
    self.log.configure(state='normal');self.log.insert('end',line,k);self.log.configure(state='disabled')
    if not self.console_pause.get():self.log.see('end')
 def render_console(self):
  pos=self.log.yview()[0];self.log.configure(state='normal');self.log.delete('1.0','end')
  for line,k in self.console_lines:
   if self.console_match(line,k):self.log.insert('end',line,k)
  self.log.configure(state='disabled')
  if self.console_pause.get():self.log.yview_moveto(pos)
  else:self.log.see('end')
 def clear_console(self):self.console_lines.clear();self.render_console()
 def send(self,s):
  if self.proc and self.proc.poll() is None:
   try:
    if not self.studio.managed and control20.gui_command(self.proc.pid,s,not self.native_show.get()):return
    self.proc.stdin.write(s+'\n');self.proc.stdin.flush()
   except (OSError,ValueError) as e:self.status.set(str(e))
  else:self.status.set('Server not running')
 def poll(self):
  changed=False
  for _ in range(1000):
   try:l=self.q.get_nowait()
   except queue.Empty:break
   if isinstance(l,tuple):
    if l[0]=='diagnostic':self.diagnostics.insert('end',l[1]);self.append_console(l[1],'Discovery')
    elif l[0]=='probe_log':self.append_console('[Discovery] '+l[1],'Discovery')
    else:
     _,found,flags,maps,error,key,fp,meta,configs=l;self.discovering=False
     if error:self.status.set('Discovery failed; previous cache retained. '+error)
     else:
      old=self.cache.get(key,{}); added=sorted(set(found)-set(old.get('cvars',{})))
      # Avoid persisting server-discovered passwords in the cache.
      safe={k:v for k,v in found.items() if not any(x in k.lower() for x in ('password','rconpass','secret','token','cdkey'))}
      self.cache[key]={'cvars':safe,'flags':flags,'maps':maps,'fingerprint':fp,'meta':meta,'configs':configs,'date':time.strftime('%Y-%m-%d %H:%M:%S'),'added':added}
      try:write_json(CACHE,self.cache)
      except OSError as e:error=' Cache write failed: '+str(e)
      if key==self.context_key():
       self.active_cache=key;self.live=dict(found);self.flags=dict(flags);self.mapbox.configure(values=maps);changed=True
      self.save_session();self.status.set(f'Discovered {len(found)} CVARs, {len(maps)} maps, {len(added)} new; temporary server stopped.'+error)
    continue
   if l is None:
    if not self.proc or self.proc.poll() is not None:self.status.set('Stopped');self.native_show.set(False)
    continue
   self.append_console(l); m=parse_cvar(l)
   if m:self.flags[m[2]]=m[1].strip();self.live[m[2]]=m[3];changed=True
  if changed:self.refresh()
  self.after(100,self.poll)
 def stop(self):
  if self.studio.managed and self.studio.running():
   self.studio.stopping=True
   self.studio.info.set('Stopping server and processing recordings…')
   (self.studio.run/'stop-urtserverplus.request').touch()
   return
  self.send('quit')
 def close(self):
  if self.studio.busy:return messagebox.showinfo("Processing","Wait for the background task to finish.")
  if self.studio.fix_busy():return messagebox.showinfo('Fix Run','Click End run in Fix Run before closing.')
  if self.studio.managed and self.studio.running():
   if messagebox.askyesno('Finish session','Stop the managed server and wait for replay export?'):
    self.stop();self.studio.wait_close()
   return
  self.studio.persist()
  if hasattr(self,'config_explorer') and not self.config_explorer.allow_leave():return
  if self.discovering:
   self.cancel_probe.set();self.after(200,self.close);return
  if self.proc and self.proc.poll() is None:
   if not messagebox.askyesno('Exit','Stop server and exit?'):return
   self.stop()
   try:self.proc.wait(timeout=3)
   except subprocess.TimeoutExpired:self.proc.terminate()
  self.save_session();self.destroy()
if __name__=='__main__':
 import sys
 sys.modules['manager']=sys.modules[__name__]
 if os.name=='nt':
  import ctypes
  ctypes.windll.shell32.SetCurrentProcessExplicitAppUserModelID('HenryMakes.URTServerPlus.Manager')
 Manager().mainloop()
