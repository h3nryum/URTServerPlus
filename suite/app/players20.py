"""Read the worker's identities and totals. Only manager annotations are writable."""
from contextlib import closing
from pathlib import Path
import sqlite3,time,re,datetime
import tkinter as tk
from tkinter import ttk,messagebox
from session20 import ROOT

DB=ROOT/'server-data/profiles.sqlite3'
TAGS=('Regular','Watch','Trusted','Review')
def connect(p,write=False):
    db=sqlite3.connect(p.resolve().as_uri()+('?mode=rw' if write else '?mode=ro'),uri=True,timeout=1)
    db.row_factory=sqlite3.Row
    return db
def people(db,session=''):
    annotation=db.execute("select 1 from sqlite_master where type='table' and name='manager_notes'").fetchone()
    note='n.tag,n.note' if annotation else "'Regular' tag,'' note"
    join='left join manager_notes n on n.identity=i.id' if annotation else ''
    return list(db.execute(f"""
    with ids(id) as (select guid from profiles union select identity from stats_totals
       union select identity from moderation_roster where session=? union select identity from active_bans
       union select identity from skill_ratings)
    select i.id, coalesce(r.name,p.display_name,t.display_name,b.name,'Unknown') name,
     p.last_seen,p.registered_at,r.slot,t.kills,t.deaths,t.dealt,t.taken,
     b.reason,b.expires_at, u.guid owner, {note}
    from ids i left join profiles p on p.guid=i.id
    left join stats_totals t on t.identity=i.id
    left join moderation_roster r on r.identity=i.id and r.session=?
    left join active_bans b on b.identity=i.id and (b.expires_at is null or b.expires_at>?)
    left join superuser u on u.guid=i.id {join}
    where i.id is not null order by r.slot is null,r.slot,p.last_seen desc,name""",(session,session,int(time.time()))))
def annotate(db,key,tag,note):
    if tag not in TAGS or len(note)>2000 or not re.fullmatch('[0-9a-f]{32}',key):raise ValueError('Choose a human profile. Notes are limited to 2,000 characters.')
    with db:
        db.execute("create table if not exists manager_notes(identity text primary key, tag text, note text, edited integer)")
        db.execute("insert or replace into manager_notes values(?,?,?,?)",(key,tag,note,int(time.time())))
def stamp(t):return datetime.datetime.fromtimestamp(t).strftime('%Y-%m-%d  %H:%M') if t else '—'
def clone(src,dest):
    """Online SQLite backup accounts for committed WAL records. Never overwrite."""
    import tempfile,os
    dest.parent.mkdir(exist_ok=True,parents=True)
    with tempfile.TemporaryDirectory(dir=dest.parent) as folder:
        tmp=dest.parent/Path(folder)/'snapshot.db'
        with closing(connect(src)) as db,closing(sqlite3.connect(tmp)) as out:
            db.execute('select guid from profiles limit 1')
            db.execute('select identity from stats_totals limit 1')
            db.backup(out)
            if out.execute('pragma quick_check').fetchone()[0]!='ok':raise ValueError('Archive failed SQLite validation')
        os.link(tmp,dest)
class Players(ttk.Frame):
    def __init__(self,parent,studio):
        super().__init__(parent,padding=16);self.studio=studio;self.data={};self.path=DB;self.key=None
        ttk.Label(self,text='Users & stats',style='Heading.TLabel').pack(anchor='w')
        self.hint=ttk.Label(self,text='Shared profile service',style='Muted.TLabel');self.hint.pack(anchor='w',pady=(2,12))
        bar=ttk.Frame(self);bar.pack(fill='x')
        self.source=ttk.Combobox(bar,state='readonly',width=30);self.source.pack(side='left')
        self.source.bind('<<ComboboxSelected>>',lambda e:self.refresh())
        self.filter=ttk.Combobox(bar,values=['Humans','Online','Bots','Watch','Review','Banned','All'],state='readonly',width=12)
        self.filter.current(0);self.filter.pack(side='left',padx=7);self.filter.bind('<<ComboboxSelected>>',lambda e:self.draw())
        self.query=tk.StringVar();ttk.Label(bar,text='Search').pack(side='left')
        ttk.Entry(bar,textvariable=self.query,width=18).pack(side='left',padx=6);self.query.trace_add('write',lambda *_:self.draw())
        ttk.Button(bar,text='Refresh',command=self.refresh).pack(side='right')
        ttk.Button(bar,text='Use archive',command=self.seed).pack(side='right',padx=4)
        pane=ttk.Panedwindow(self,orient='horizontal');pane.pack(fill='both',expand=True,pady=12)
        left=ttk.Frame(pane);right=ttk.Frame(pane,padding=(12,0));pane.add(left,weight=3);pane.add(right,weight=2)
        self.tree=ttk.Treeview(left,columns=('Player','Slot','Status','K','D'),show='headings',selectmode='browse')
        for k,width in zip(self.tree['columns'],(160,48,94,40,40)):
            self.tree.heading(k,text=k);self.tree.column(k,width=width,minwidth=36)
        scroll=ttk.Scrollbar(left,command=self.tree.yview);scroll.pack(side='right',fill='y');self.tree.configure(yscrollcommand=scroll.set)
        self.tree.pack(fill='both',expand=True);self.tree.bind('<<TreeviewSelect>>',self.select)
        self.title=ttk.Label(right,text='Select a player',style='Heading.TLabel');self.title.pack(anchor='w')
        self.detail=tk.Text(right,height=10,width=38,wrap='word',relief='flat',padx=10,pady=10,state='disabled')
        self.detail.pack(fill='both',expand=True,pady=8)
        ttk.Label(right,text='Local staff notes  /  does not grant access',style='Muted.TLabel').pack(anchor='w')
        self.tag=ttk.Combobox(right,values=TAGS,state='readonly');self.tag.pack(fill='x',pady=4)
        self.note=tk.Text(right,height=4,width=30,wrap='word');self.note.pack(fill='x')
        line=ttk.Frame(right);line.pack(fill='x',pady=6)
        self.save=ttk.Button(line,text='Save notes',command=self.commit,state='disabled');self.save.pack(side='left')
        ttk.Button(line,text='Staff roles',command=self.roles).pack(side='right')
        line=ttk.Frame(right);line.pack(fill='x')
        self.action=ttk.Combobox(line,state='readonly',values=['ident','warn','clear','kick','tempban','ban'],width=10);self.action.current(0);self.action.pack(side='left')
        ttk.Button(line,text='Copy in-game command',command=self.copy).pack(side='left',padx=5)
        ttk.Label(right,text='Verify live slot and add a reason in game. Server permissions apply.',wraplength=350,style='Muted.TLabel').pack(anchor='w',pady=5)
    def seed(self):
        if self.path==DB:return self.studio.msg('Select a historical database before the first managed launch.')
        if DB.exists() or self.studio.running():return self.studio.msg('A shared database already exists or the server is active. No changes made.')
        if not messagebox.askyesno('Initialize shared profiles','Use a copy of '+self.source.get()+' for all new managed sessions? This includes stats, bans, registrations, staff and owner permissions. The original stays unchanged.'):return
        try:
            clone(self.path,DB);self.source.set('');self.refresh()
            self.studio.msg('Shared profiles initialized from the selected archive.')
        except (OSError,sqlite3.Error,ValueError) as e:messagebox.showerror('Initialize profiles',str(e))
    def session(self):
        r=self.studio.run
        if self.path!=DB or not r or not self.studio.running():return ''
        try:return (r/'q3ut4/urt_profiles/stats-session.txt').read_text().strip()
        except OSError:return ''
    def refresh(self):
        old=self.source.get();paths={'Shared · managed server':DB}
        paths.update({p.parent.name:p for p in sorted((ROOT/'sessions').glob('*/profiles.sqlite3'),reverse=True)})
        self.source['values']=list(paths);self.source.set(old if old in paths else next(iter(paths)))
        self.path=paths[self.source.get()];self.data={};self.key=None;self.save.config(state='disabled')
        self.note.delete('1.0','end');self.tag.set('');self.title.config(text='Select a player');self.show('')
        try:
            if self.path.exists():
                with closing(connect(self.path)) as db:self.data={r['id']:r for r in people(db,self.session())}
            self.hint.config(text=f'{len(self.data)} identities   /   '+('Start a managed session to populate the shared database.' if not self.path.exists() else 'Shared server data' if self.path==DB else 'Session archive · read only'))
        except sqlite3.Error as e:self.hint.config(text=str(e))
        self.draw()
    def draw(self):
        self.tree.delete(*self.tree.get_children());mode=self.filter.get();self.key=None;self.save.config(state='disabled')
        for k,r in self.data.items():
            bot=k.startswith('bot:');name=re.sub(r'\^\d','',r['name']);tag=r['tag'] or 'Regular'
            if self.query.get().lower() not in (name+' '+k[-8:]).lower():continue
            if not {'All':True,'Bots':bot,'Humans':not bot,'Online':r['slot'] is not None,'Banned':r['reason'] is not None}.get(mode,tag==mode):continue
            state='Banned' if r['reason'] is not None else 'Owner' if r['owner'] else 'Bot' if bot else tag
            self.tree.insert('','end',iid=k,values=(name,r['slot'] if r['slot'] is not None else '—',state,r['kills'] or 0,r['deaths'] or 0))
    def show(self,s):
        self.detail.config(state='normal');self.detail.delete('1.0','end');self.detail.insert('1.0',s);self.detail.config(state='disabled')
    def select(self,event):
        ids=self.tree.selection()
        if not ids or ids[0] not in self.data:return
        k=self.key=ids[0];r=self.data[k]
        self.title.config(text=re.sub(r'\^\d','',r['name'])[:26])
        lines=[f"Local ID  …{k[-8:]}","Registered  "+stamp(r['registered_at']),"Last seen  "+stamp(r['last_seen']),f"Damage  {r['dealt'] or 0} dealt  /  {r['taken'] or 0} taken"]
        if r['reason'] is not None:lines.append("Ban  "+r['reason']+"  /  "+(stamp(r['expires_at']) if r['expires_at'] else 'Permanent'))
        with closing(connect(self.path)) as db:
            for mode,rating,rounds in db.execute('select mode,rating,rounds from skill_ratings where identity=?',(k,)):lines.append(f'Mode {mode}   {rating:.0f} rating   /   {rounds} rounds')
            for kind,n in db.execute('select kind,sum(count) from skill_objectives where identity=? group by kind',(k,)):lines.append(f"{ {3:'Plants',4:'Defuses'}.get(kind,'Objective '+str(kind))}  {n}")
            lines.append('\nRecent moderation')
            for t,a,reason in db.execute('select created_at,action,reason from moderation_audit where target=? order by created_at desc limit 10',(k,)):lines.append(f'{stamp(t)}  {a}  {reason}')
        self.show('\n'.join(lines));self.tag.set(r['tag'] or 'Regular');self.note.delete('1.0','end');self.note.insert('1.0',r['note'] or '')
        self.save.config(state='normal' if self.path==DB and not k.startswith('bot:') else 'disabled')
    def commit(self):
        try:
            k=self.key
            with closing(connect(DB,True)) as db:annotate(db,k,self.tag.get(),self.note.get('1.0','end-1c'))
            self.refresh()
            if self.tree.exists(k):self.tree.selection_set(k)
            self.studio.msg('Staff notes saved.')
        except (ValueError,sqlite3.Error) as e:messagebox.showerror('Notes',str(e))
    def roles(self):
        if not self.path.exists():return
        with closing(connect(self.path)) as db:rows=list(db.execute('select account,role from staff_roles order by account'))
        win=tk.Toplevel(self);win.title('Verified staff');win.transient(self.winfo_toplevel())
        wrap=ttk.Frame(win,padding=16);wrap.pack(fill='both',expand=True)
        ttk.Label(wrap,text='Staff accounts',style='Heading.TLabel').pack(anchor='w')
        listing=ttk.Treeview(wrap,columns=('Account','Role'),show='headings',height=8);listing.pack(fill='both',expand=True,pady=10)
        for k in ('Account','Role'):listing.heading(k,text=k)
        for acc,role in rows:listing.insert('','end',values=(acc,role))
        if self.path!=DB:return
        ttk.Label(wrap,text='Verified UrT login · player removes a staff grant').pack(anchor='w')
        name=tk.StringVar();ttk.Entry(wrap,textvariable=name).pack(fill='x',pady=4)
        role=ttk.Combobox(wrap,state='readonly',values=['player','staff','admin']);role.current(0);role.pack(fill='x')
        listing.bind('<<TreeviewSelect>>',lambda e:name.set(listing.item(listing.selection()[0],'values')[0]) if listing.selection() else None)
        def copyrole():
            acc=name.get().strip()
            if not re.fullmatch(r'[A-Za-z0-9_.@-]{1,32}',acc):return messagebox.showerror('Staff','Provide the verified account login.')
            text='!setrole '+acc+' '+role.get()
            self.clipboard_clear();self.clipboard_append(text);self.studio.msg('Copied role command. No permissions changed.');win.destroy()
        ttk.Button(wrap,text='Copy owner command',command=copyrole).pack(pady=8)
        ttk.Label(wrap,text='Only the local superuser can apply this command in game.').pack()
    def copy(self):
        if not self.key or not self.session():return self.studio.msg('Select an online player in the shared database.')
        with closing(connect(self.path)) as db:row=db.execute('select slot from moderation_roster where session=? and identity=?',(self.session(),self.key)).fetchone()
        if not row or self.data[self.key]['slot']!=row[0]:return self.studio.msg('Player is offline or changed slots. Refresh the roster.')
        a=self.action.get();line=f'!{a} {row[0]}'+(' 20m' if a=='tempban' else '')
        self.clipboard_clear();self.clipboard_append(line);self.studio.msg('Copied '+line+' · Verify slot before sending. No command sent.')
