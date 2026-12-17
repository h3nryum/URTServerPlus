"""Local CFG preset editor. Only explicit staging changes a launch."""
from pathlib import Path
import json,re,tkinter as tk
from tkinter import ttk,filedialog,messagebox
from session20 import ROOT,FIXED,defaults,effective
from plusnav import atomic
PRESETS={
 'CTF • Team tactics':{'g_plusTactics':1,'g_plusRoutes':1,'g_plusLearned':1,'g_plusRecovery':1,'g_plusSmooth':1,'g_plusFreeLook':1,'g_plusSprint':1,'g_plusHop':1,'g_plusReplay':1,'timelimit':0,'capturelimit':0},
 'CTF • First to five':{'capturelimit':5,'timelimit':15,'g_plusRoutes':1,'g_plusTactics':1},
 'CTF • Sprint cup':{'capturelimit':3,'timelimit':5,'g_plusSprint':1,'g_plusHop':1,'g_plusFreeLook':1,'g_plusTactics':1,'g_plusRoutes':1},
 'CTF • Movement study':{'g_plusReplay':1,'g_plusTiming':1,'g_plusRecord':1,'g_plusPerceptionTrace':1,'g_plusSmooth':1,'g_plusHop':1,'g_plusSprint':1,'timelimit':10},
 'CTF • Ground game':{'g_plusHop':0,'g_plusSprint':0,'g_plusRoutes':1,'g_plusTactics':1},
 'CTF • Route baseline':{'g_plusTactics':0,'g_plusLearned':0,'g_plusRoutes':1,'g_plusReplay':1},
 'CTF • North lane test':{'g_plusRoutes':2,'g_plusTactics':0,'g_plusReplay':1},
 'CTF • South lane test':{'g_plusRoutes':3,'g_plusTactics':0,'g_plusReplay':1},
 'Custom • Free for all':{'g_gametype':0,'fraglimit':25,'timelimit':10},
 'Custom • Team deathmatch':{'g_gametype':3,'fraglimit':60,'timelimit':12},
 'Custom • Team survivor':{'g_gametype':4,'g_roundtime':3,'g_maxrounds':10},
 'Custom • Bomb':{'g_gametype':8,'g_roundtime':3,'g_maxrounds':12},
 'Custom • Low gravity':{'g_gametype':0,'g_gravity':400,'timelimit':10},
 'Custom • Jump practice':{'g_gametype':9,'timelimit':0,'fraglimit':0}}
def script(name):
 return '// '+name.replace('•','-')+'\n'+''.join(f'set {k} {v}\n' for k,v in PRESETS[name].items())
def parse(text,known):
 names={k.lower():k for k in known};values={}
 for i,line in enumerate(text.splitlines(),1):
  line=line.split('//')[0].strip()
  if not line:continue
  m=re.fullmatch(r'(?i)(?:seta?\s+)?([a-z_]\w*)\s+("?)(-?\d+(?:\.\d+)?)\2',line)
  if not m:raise ValueError(f'Line {i} • Expected set name number or a // comment.')
  k=names.get(m[1].lower())
  if not k:raise ValueError(f'Line {i} • Unknown setting {m[1]}')
  if k in values:raise ValueError(f'Line {i} • {k} is already set.')
  v=m[3]
  if k in ('g_plusMoveIQ','g_plusWallProbe','g_plusTactics','g_plusHop','g_plusSmooth','g_plusLearned','g_plusSprint','g_plusRecovery','g_plusFreeLook','g_plusRecord','g_plusTiming','g_plusPerceptionTrace') and v not in ('0','1'):raise ValueError(f'Line {i} • {k} takes 0 or 1.')
  if k in ('g_plusReplay','g_plusRoutes') and v not in list('012' if k=='g_plusReplay' else '0123'):raise ValueError(f'Line {i} • Unsupported mode for {k}')
  if k in ('timelimit','capturelimit','fraglimit') and float(v)<0:raise ValueError(f'Line {i} • Limits cannot be negative.')
  values[k]=v
 if not values:raise ValueError('Add a setting first.')
 return values
def matches(names,prefix):
 p=prefix.lower()
 return sorted((k for k in names if p in k.lower()),key=lambda k:(not k.lower().startswith(p),k.lower()))
class Workshop(ttk.Frame):
 def __init__(self,parent,studio):
  super().__init__(parent,padding=16);self.studio=studio;self.m=studio.m
  self.catalog=json.loads((ROOT/'app/catalog.json').read_text(encoding='utf8'))
  self.names=set(self.catalog)|set(defaults());self.where=ROOT/'workshop'
  self.where.mkdir(exist_ok=True);self.draft=self.where/'draft.txt'
  ttk.Label(self,text='Game mode workshop',style='Heading.TLabel').pack(anchor='w')
  ttk.Label(self,text='Edit a preset, check the changes and stage your next launch. Nothing runs while you type.',style='Muted.TLabel').pack(anchor='w',pady=(0,12))
  top=ttk.Frame(self);top.pack(fill='x')
  self.choice=ttk.Combobox(top,values=list(PRESETS),state='readonly',width=29);self.choice.current(0);self.choice.pack(side='left')
  def btn(bar,title,action,strong=False):
   ttk.Button(bar,text=title,command=action,style='Accent.TButton' if strong else 'TButton').pack(side='left',padx=4)
  btn(top,'Load preset',lambda:self.replace(script(self.choice.get())));btn(top,'Open CFG',self.open);btn(top,'Save as CFG',self.save);btn(top,'Check',self.check)
  self.status=tk.StringVar(value='CTF presets work in Overview. Custom modes use Custom server.')
  ttk.Label(self,textvariable=self.status,wraplength=820,foreground='#b6e593').pack(side='bottom',fill='x',pady=10)
  foot=ttk.Frame(self);foot.pack(side='bottom',fill='x')
  btn(foot,'Stage for Overview',lambda:self.stage(True),True);btn(foot,'Stage for Custom server',lambda:self.stage(False));btn(foot,'Undo',self.undo)
  body=ttk.Frame(self);body.pack(fill='both',expand=True,pady=12)
  left=ttk.Frame(body);left.pack(side='left',fill='both',expand=True)
  ttk.Label(left,text='CFG script    /    set name number    /    // comment').pack(anchor='w')
  self.edit=tk.Text(left,bg='#101914',fg='#dcf1de',insertbackground='#cdff9a',font=('Consolas',11),width=42,height=13,undo=True,wrap='none',padx=10,pady=10)
  bar=ttk.Scrollbar(left,command=self.edit.yview);bar.pack(side='right',fill='y');self.edit.config(yscrollcommand=bar.set);self.edit.pack(fill='both',expand=True)
  right=ttk.Frame(body,width=320);right.pack(side='right',fill='y',padx=(14,0))
  ttk.Label(right,text='Suggestions    /    Tab to complete').pack(anchor='w')
  self.list=tk.Listbox(right,width=35,height=11,bg='#203227',fg='#edfff0',selectbackground='#427343',exportselection=False,font=('Consolas',10))
  self.list.pack(fill='x');self.help=tk.StringVar()
  ttk.Label(right,textvariable=self.help,wraplength=285,justify='left').pack(anchor='w',pady=10)
  self.list.bind('<<ListboxSelect>>',self.describe);self.list.bind('<Double-Button-1>',self.complete)
  self.edit.bind('<KeyRelease>',self.suggest);self.edit.bind('<ButtonRelease-1>',self.suggest)
  self.edit.bind('<Tab>',self.complete);self.edit.bind('<Control-space>',self.complete)
  self.edit.bind('<Control-s>',lambda e:self.save())
  self.replace(self.draft.read_text(encoding='utf8') if self.draft.exists() else script(next(iter(PRESETS))),True)
 def text(self):return self.edit.get('1.0','end-1c')
 def persist(self):atomic(self.draft,self.text().encode('utf8'))
 def replace(self,text,initial=False):
  if not initial and self.text()!=self.clean and not messagebox.askyesno('Replace unsaved script','Replace the current draft? Save a CFG first to keep a separate copy.'):return
  self.edit.delete('1.0','end');self.edit.insert('1.0',text);self.clean=text;self.edit.edit_reset();self.suggest()
 def undo(self):
  try:self.edit.edit_undo();self.suggest()
  except tk.TclError:pass
 def open(self):
  f=filedialog.askopenfilename(initialdir=self.where,filetypes=[('CFG','*.cfg')])
  if f:
   try:self.replace(Path(f).read_text(encoding='utf-8-sig'))
   except (OSError,ValueError) as e:self.status.set(str(e))
 def save(self):
  f=filedialog.asksaveasfilename(initialdir=self.where,defaultextension='.cfg',filetypes=[('CFG','*.cfg')])
  if f:
   try:
    if Path(f).resolve() in [(ROOT/'plus03-r19.cfg').resolve(),*(x.resolve() for x in (ROOT/'config').glob('*.cfg'))]:raise ValueError('Choose a separate preset file.')
    from backup249 import before_write
    before_write(f)
    atomic(Path(f),self.text().encode('utf8'));self.clean=self.text();self.status.set('Saved '+f)
   except (OSError,ValueError) as e:self.status.set(str(e))
  return 'break'
 def suggest(self,e=None):
  typed=self.edit.get('insert linestart','insert')
  m=re.match(r'(?i)^\s*(?:seta?\s+)?(\w*)',typed)
  self.prefix=m[1] if m else ''
  self.results=matches(self.names|set(self.m.live),self.prefix)
  self.list.delete(0,'end')
  for k in self.results:self.list.insert('end',k)
  if self.results:self.list.selection_set(0)
  self.describe()
 def describe(self,e=None):
  ids=self.list.curselection()
  if ids:
   k=self.results[ids[0]];meta=self.catalog.get(k,{})
   scope='Managed CTF' if k in self.m.plus_defaults and k not in FIXED else 'Custom only'
   self.help.set(scope+'   /   '+meta.get('confidence','live')+'\n\n'+self.m.descriptions.get(k,meta.get('help','Query this setting in Console.')))
  else:self.help.set('No matching setting')
 def complete(self,e=None):
  ids=self.list.curselection()
  if ids:
   left=self.edit.get('insert linestart','insert')
   match=re.fullmatch(r'(?i)\s*(?:seta?\s+)?(\w*)',left)
   if match:
    k=self.results[ids[0]];tail=self.edit.get('insert','insert lineend')
    remain=re.match(r'\w*',tail)[0];self.edit.delete('insert linestart','insert + %d chars'%len(remain))
    self.edit.insert('insert','set '+k+('' if tail[len(remain):].startswith(' ') else ' '));self.suggest()
  self.edit.focus_set();return 'break'
 def check(self):
  try:
   vals=parse(self.text(),self.names|set(self.m.live))
   extra=[k for k in vals if k not in self.m.plus_defaults or k in FIXED]
   self.status.set(f'{len(vals)} numeric assignments. '+('Custom only • '+', '.join(extra) if extra else 'Compatible with Overview.'))
   return vals
  except ValueError as e:self.status.set(str(e));return None
 def stage(self,managed):
  vals=self.check()
  if not vals:return
  if managed and any(k not in self.m.plus_defaults or k in FIXED for k in vals):return
  try:
   if managed:effective((ROOT/'plus03-r19.cfg').read_text(),vals)
   for k,v in vals.items():self.m.validate(k,v)
  except ValueError as e:self.status.set(str(e));return
  diff='\n'.join(f'{k}    {self.m.pending.get(k,self.m.plus_defaults.get(k,"—"))} → {v}' for k,v in vals.items())
  if not messagebox.askokcancel('Stage changes',diff+'\n\nOther overrides stay in place. No live commands will be sent.'):return
  self.m.pending.update(vals);self.studio.sync();self.m.refresh();self.m.save_session();self.persist()
  self.studio.go('Overview' if managed else 'Custom server')
  self.studio.msg('Preset staged. Review settings before launching.')
