"""Tk map workspace over the same snapshots used by the browser atlas."""
import tkinter as tk
from tkinter import ttk
import math,json,threading,queue,re
from session20 import ROOT
from gateatlas import model
from map_catalog import create,discover,roots
from fixrun import PIPE
from history21 import panel
MAPS=ROOT/'movement-maps'
def js(p):
    if not p.exists():return {}
    s=p.read_text(encoding='utf8');return json.loads(s[s.index('(')+1:s.rindex(')')])
def catalog():
    items={'ut4_casa':-385523861,'ut4_oildepot':-732606486}
    for p in MAPS.glob('map_*.json'):
        try:
            d=json.loads(p.read_text());items[d['name']]=int(d['key'])
        except (OSError,KeyError,ValueError):pass
    return items
def fetch(game,name):
    known=catalog()
    if name not in known:
        refs=discover(roots(game)).get(name)
        if not refs:raise ValueError('Map unavailable. Check the game folder or scan installed maps.')
        k=create(ROOT,game,name,refs)['key']
    else:k=known[name]
    data=model(ROOT,game,dict(name=name,key=k))
    if name=='ut4_casa' and not data.get('areas'):
        text=(ROOT/'Movement-Atlas.html').read_text(encoding='utf8')
        obj=json.JSONDecoder().raw_decode(text.split('const initial=',1)[1])[0]
        data={**obj,**data}
    return k,data
def inside(poly,x,y):
    if not poly:return False
    hit=False;a,b=poly[-1]
    for c,d in poly:
        if (b>y)!=(d>y) and x<(c-a)*(y-b)/(d-b)+a:hit=not hit
        a,b=c,d
    return hit
class Atlas(ttk.Frame):
    def __init__(self,parent,studio):
        super().__init__(parent,padding=12);self.s=studio;self.inbox=queue.Queue();self.data={};self.live={};self.key=None;self.name='';self.seq=0;self.view=None;self.picks=[];self.sel=None;self.visible=[];self.markers=[];self.cache=None;self.gates=None
        row=ttk.Frame(self);row.pack(fill='x')
        ttk.Label(row,text='Movement Atlas',style='Heading.TLabel').pack(side='left')
        self.map=ttk.Combobox(row,width=24);self.map.pack(side='left',padx=12)
        self.map.bind('<<ComboboxSelected>>',lambda e:self.load(self.map.get()))
        self.map.bind('<Return>',lambda e:self.load(self.map.get()))
        for label,cb in [('Fit',self.fit),('History',lambda:panel(self)),('Scan maps',studio.scan),('Full HTML',lambda:studio.open(ROOT/'Movement-Atlas.html')),('Teach correction',self.teach)]:
            ttk.Button(row,text=label,command=cb,style='Accent.TButton' if label.startswith('Teach') else 'TButton').pack(side='left',padx=3)
        row=ttk.Frame(self);row.pack(fill='x',pady=9)
        self.layers={}
        self.reading=None;self.snapshots=queue.Queue();self.base=None;self.pending=None;self.drag=None;self.cells={};self.fixes=[]
        groups={'Terrain':['Areas','Other areas','Clusters','Portals','Portal IDs','Area IDs','Links'],
                'Movement':['Bot trails','Bot colors','Players','Stalls','Exits','Aborts','Fixes','Failure zones','Session only'],
                'Routes':['Best route','Raw best','Direct','Alt A','Alt B','Original heading','Smoothed heading']}
        for label,titles in groups.items():
            button=ttk.Menubutton(row,text=label+'  ▾')
            menu=tk.Menu(button,tearoff=False,bg='#213329',fg='#effaf1',activebackground='#396244',activeforeground='white',selectcolor='#a3f496')
            button.configure(menu=menu);button.pack(side='left',padx=3)
            for title in titles:
                v=self.layers[title]=tk.BooleanVar(value=title in ('Areas','Clusters','Portals','Portal IDs','Links','Bot trails','Players','Stalls','Exits','Aborts','Best route','Fixes'))
                menu.add_checkbutton(label=title,variable=v,command=self.draw)
        def select(values,width):
            box=ttk.Combobox(row,values=values,state='readonly',width=width)
            box.current(0);box.pack(side='left',padx=4);box.bind('<<ComboboxSelected>>',lambda e:self.draw())
            return box
        self.direction=select(['Both ways','Blue → Red','Red → Blue'],12)
        self.team=select(['Both teams','Red','Blue'],11)
        self.bot=select(['All bots'],10)
        ttk.Label(row,text='Height').pack(side='left',padx=4)
        self.height=ttk.Entry(row,width=6);self.height.pack(side='left')
        self.height.bind('<Return>',lambda e:self.draw())
        ttk.Button(row,text='All',width=4,command=lambda:(self.height.delete(0,'end'),self.draw())).pack(side='left')
        self.info=tk.StringVar(value='Scroll to zoom · Drag to pan · Click a stall or area to teach a correction')
        ttk.Label(self,textvariable=self.info,style='Muted.TLabel').pack(side='bottom',fill='x',pady=5)
        self.c=c=tk.Canvas(self,bg='#101713',highlightthickness=0);c.pack(fill='both',expand=True)
        c.bind('<Configure>',lambda e:self.draw());c.bind('<MouseWheel>',self.zoom);c.bind('<Motion>',self.hover)
        c.bind('<Button-3>',self.cancel);c.bind('<ButtonPress-1>',lambda e:setattr(self,'drag',(e.x,e.y,*self.view)) if self.view else None)
        c.bind('<B1-Motion>',self.pan);c.bind('<ButtonRelease-1>',self.pick)
        self.after(350,self.poll)
    def enter(self):
        self.map['values']=sorted(set(catalog())|set(self.s.maps()))
        name=self.s.current_map()
        if not self.name or self.s.running() and name!=self.name:self.load(name)
        else:self.update_data()
    def load(self,name):
        if not re.fullmatch('[A-Za-z0-9_+-]{1,80}',name):return
        self.zones=[];self.fixes=[];self.map.set(name);self.seq+=1;seq=self.seq;game=self.s.folder()
        self.info.set('Reading '+name+' …');self.picks=[];self.sel=None;self.gates=None
        def worker():
            try:self.inbox.put((seq,name,fetch(game,name)))
            except Exception as e:self.inbox.put((seq,name,str(e)))
        threading.Thread(target=worker,daemon=True).start()
    def poll(self):
        try:
            while not self.inbox.empty():
                seq,name,result=self.inbox.get()
                if seq!=self.seq:continue
                if isinstance(result,str):self.info.set(result);continue
                self.name=name;self.key,self.data=result;self.base=None;self.drag=None;self.live={};self.cache=None;self.view=None;self.update_data();self.fit()
            while not self.snapshots.empty():
                seq,stamp,data=self.snapshots.get()
                if seq!=self.seq:continue
                self.reading=None
                if isinstance(data,str):self.info.set(data);continue
                self.live=data;self.cache=stamp;self.refresh_layers()
                if not self.view:self.fit()
            if self.s.active(self) and self.key is not None and not self.drag and not self.pending:
                p=MAPS/f'{self.key}.js'
                if p.exists() and p.stat().st_mtime_ns!=self.cache:self.update_data()
        except (OSError,ValueError,KeyError) as e:self.info.set(str(e))
        finally:self.after(350,self.poll)
    def update_data(self):
        if self.key is None:return
        p=MAPS/f'{self.key}.js'
        if not p.exists():self.refresh_layers();return
        if self.reading==self.seq:return
        seq=self.reading=self.seq
        def read():
            try:self.snapshots.put((seq,p.stat().st_mtime_ns,js(p)))
            except (OSError,ValueError) as e:self.snapshots.put((seq,None,str(e)))
        threading.Thread(target=read,daemon=True).start()
    def refresh_layers(self):
        from recovery19 import history
        self.zones=history(ROOT,self.key)
        choices=['All bots']+sorted({str(b['slot']) for b in self.live.get('bots',[])})
        self.bot['values']=choices
        if self.bot.get() not in choices:self.bot.current(0)
        self.fixes=[]
        for f in (ROOT/'manual-fixes').glob(f'{self.key}_*.json'):
            try:self.fixes.append(json.loads(f.read_text())['route'])
            except (ValueError,KeyError,OSError):pass
        self.draw()
    def fit(self):
        pts=[a['b'][:2] for a in self.data.get('areas',[])]+[a['b'][3:5] for a in self.data.get('areas',[])]+[(p[0]*32+16,p[1]*32+16) for p in self.live.get('points',self.data.get('points',[]))]
        if not pts:self.view=None;self.c.delete('all');self.info.set('No geometry or samples yet. Scan maps or run a session.');return
        x,y=zip(*pts);self.view=((max(x)+min(x))/2,(max(y)+min(y))/2,min(max(240,self.c.winfo_width()-60)/(max(x)-min(x)+50),max(200,self.c.winfo_height()-60)/(max(y)-min(y)+50)));self.draw()
        self.info.set(f"{self.name}   ·   {len(self.data.get('areas',[])):,} areas   ·   {len(self.live.get('stalls',[]))} stall locations   ·   Click selects · Ctrl+click toggles · Right-click clears")
    def xy(self,x,y):
        a,b,z=self.view;return (x-a)*z+self.w/2,(b-y)*z+self.h/2
    def world(self,e):
        a,b,z=self.view;return a+(e.x-self.w/2)/z,b-(e.y-self.h/2)/z
    def zoom(self,e):
        if not self.view or self.drag:return
        x,y=self.world(e);old=self.view[2];z=max(.012,min(8,old*1.25**(1 if e.delta>0 else -1)))
        self.view=(x-(e.x-self.w/2)/z,y+(e.y-self.h/2)/z,z)
        self.c.scale('all',e.x,e.y,z/old,z/old)
        self.base=None
        if self.pending:self.after_cancel(self.pending)
        self.pending=self.after(160,self.settle)
    def settle(self):
        self.pending=None;self.draw()
    def pan(self,e):
        if self.view and self.drag:
            u,v,x,y,z=self.drag;a,b,_=self.view
            nx=x-(e.x-u)/z;ny=y+(e.y-v)/z
            self.c.move('all',(a-nx)*z,(ny-b)*z)
            self.view=(nx,ny,z)
    def locate(self,e):
        if not self.view:return
        x,y=self.world(e);z=self.view[2]
        for m in self.markers:
            if math.hypot(x-m[0],y-m[1])*z<11:return m[:3],f'Stall · bots {m[3]} · longest {m[4]/1000:.1f}s · {m[7]} departures',0
        for a in self.portals:
            if abs(x-a['b'][6])*z<15 and abs(y-a['b'][7])*z<9:
                return a['b'][6:9],f"Portal {a['p']} · AAS {a['id']}",a['id']
        for a in reversed(self.cells.get((int(x//256),int(y//256)),())):
            b=a['b']
            if b[0]<=x<=b[3] and b[1]<=y<=b[4] and inside(a['poly'],x,y):return [round(x),round(y),round(b[2]+24)],f"AAS {a['id']} · portal {a['p'] or '—'} · floor {b[2]:.0f}",a['id']
    def cancel(self,e):
        self.gates=None;self.picks=[];self.sel=None;self.info.set('Selection cleared.');self.draw()
    def hover(self,e):
        if self.gates:return
        r=self.locate(e)
        if r:self.info.set(r[1]+'    /    XYZ  '+'  '.join(str(round(v)) for v in r[0]))
    def pick(self,e):
        drag,self.drag=self.drag,None
        if drag and math.hypot(e.x-drag[0],e.y-drag[1])<5:
            hit=self.locate(e)
            if self.gates:
                p=[round(v) for v in self.world(e)]+[self.gates[0][2]]
                if hit and hit[2]:p=hit[0]
                if len(self.gates)==2:
                    self.gates.append(p);self.info.set('Start selected. Click the exit, or right-click to cancel.')
                else:
                    block,area,start=self.gates
                    if not 120<=math.dist(start,p)<=850:
                        self.info.set('Choose an exit 120 to 850 units from Start. Right-click cancels.');return
                    task=dict(name=self.name,key=self.key,area=area,points=[start,block,p])
                    self.gates=None
                    if self.s.set_task(task):self.s.go('Fix Run')
                    else:self.s.msg('Finish the current correction first.')
                self.draw();return
            multi=bool(getattr(e,'state',0)&4)
            if not hit or hit[2] and not hit[1].startswith('Portal'):
                x,y=self.world(e)
                near=min(self.sample_hits,key=lambda p:(x-p[0])**2+(y-p[1])**2,default=None)
                if near and math.hypot(x-near[0],y-near[1])*self.view[2]<=6:
                    hit=(near[:3],near[3],hit[2] if hit else 0)
            if not multi:self.picks=[]
            if hit:
                same=next((p for p in self.picks if p[0]==hit[0]),None)
                if same is None and multi and hit[1].startswith('AAS'):
                    same=next((p for p in self.picks if p[2]==hit[2] and math.dist(p[0][:2],hit[0][:2])*self.view[2]<6),None)
                if same is not None:self.picks.remove(same)
                else:self.picks.append(hit)
            self.sel=self.picks[-1] if self.picks else None
            self.info.set(f'{len(self.picks)} selected  ·  Ctrl+click to toggle  ·  Right-click to clear  ·  History to manage')
            self.draw()
    def teach(self):
        if len(self.picks)>1:return self.s.msg('Select one location to teach a correction.')
        if not self.sel:return self.s.msg('Click a red marker or a walkable area first.')
        self.s.teach(self.name,self.key,*self.sel)
    def draw(self):
        if not self.view:return
        import colorsys
        c=self.c;self.w=c.winfo_width();self.h=c.winfo_height()
        show={k:v.get() for k,v in self.layers.items()}
        try:height=int(self.height.get()) if self.height.get().strip() else None
        except ValueError:self.info.set('Enter a numeric Z height or select All.');return
        def level(z):return height is None or abs(z-height)<=12
        def color(n):return '#%02x%02x%02x'%tuple(int(v*255) for v in colorsys.hls_to_rgb(((n*107+90)%360)/360,.225,.23))
        def path(points,col,width=2):
            if len(points)>1:c.create_line(*(n for p in points for n in self.xy(*p[:2])),fill=col,width=width)
        def dot(x,y,r,col):
            u,v=self.xy(x,y);c.create_oval(u-r,v-r,u+r,v+r,fill=col,outline='')
        # Retain terrain across live updates and selection changes.
        key=(self.key,self.view,self.w,self.h,height,*(show[k] for k in ('Areas','Other areas','Clusters','Portals','Area IDs')))
        if self.base!=key:
            c.delete('all');self.cells={};self.visible=[];self.portals=[];self.ids={}
            palette={}
            for a in self.data.get('areas',[]):
                b=a['b'];ground=a.get('flags',1)&1;portal=a['p'] and show['Portals']
                if height is not None and not b[2]<=height<=b[5]:continue
                if not (portal or show['Areas' if ground else 'Other areas']):continue
                self.visible.append(a);self.ids[a['id']]=a
                for i in range(int(b[0]//256),int(b[3]//256)+1):
                    for j in range(int(b[1]//256),int(b[4]//256)+1):
                        self.cells.setdefault((i,j),[]).append(a)
                if portal:self.portals.append(a)
                if len(a['poly'])<3:continue
                group=a.get('c',0)
                if group not in palette:palette[group]=color(group)
                fill='#796133' if portal else '#394657' if not ground else palette[group] if show['Clusters'] else '#32473a'
                c.create_polygon(*(n for p in a['poly'] for n in self.xy(*p[:2])),fill=fill,outline='#ffcf74' if portal else '#506256' if self.view[2]>.18 else '',tags='terrain')
                if show['Area IDs'] and self.view[2]*(b[3]-b[0])>40 and self.view[2]*(b[4]-b[1])>15:
                    c.create_text(*self.xy(*b[6:8]),text='A'+str(a['id']),fill='#e2f3e9',tags='terrain')
            self.base=key
        else:c.delete('!terrain')
        self.markers=[]
        team=self.team.current();slot=self.bot.get()
        def chosen(s,t):return (not team or team==t) and (not slot.isdigit() or int(slot)==s)
        bots=[b for b in self.live.get('bots',[]) if chosen(b['slot'],b['team'])]
        rows=self.live.get('session',[]) if show['Session only'] else self.live.get('points',self.data.get('points',[]))
        groups=[(rows,'#64adff')]
        if team or slot.isdigit() or show['Bot colors']:
            groups=[(b['points'],'#%02x%02x%02x'%tuple(int(v*255) for v in colorsys.hsv_to_rgb((b['slot']*.618)%1,.6,1)) if show['Bot colors'] else '#64adff') for b in bots]
        events=[];seen=set();self.sample_hits=[]
        for rows,col in groups:
            for x,y,z,k,n,*_ in rows:
                if not level(z*24+12):continue
                if k=='floor':
                    if show['Bot trails']:
                        u,v=self.xy(x*32+16,y*32+16)
                        cell=(int(u//2),int(v//2),col)
                        if cell not in seen:
                            self.sample_hits.append([x*32+16,y*32+16,z*24+12,k]);seen.add(cell);c.create_oval(u-1.7,v-1.7,u+1.7,v+1.7,fill=col,outline='')
                elif k in ('stall','exit','abort') and show[k.title()+'s']:
                    self.sample_hits.append([x*32+16,y*32+16,z*24+12,k])
                    events.append((x*32+16,y*32+16,4,{'stall':'#ff816b','exit':'#9aee86','abort':'#ffc451'}[k]))
        for event in events:dot(*event)
        if show['Bot trails']:
            for b in bots:
                if b.get('last') and level(b['last'][4]):dot(*b['last'][2:4],5,'#ff8273' if b['team']==1 else '#78ceff')
        for d in (('West','East'),('West',),('East',))[self.direction.current()]:
            for label,route,col in [('Direct','direct','#faf8d2'),('Alt A','p1','#6beded'),('Alt B','p26','#eeabff')]:
                if show[label]:
                    line=[]
                    for i in self.data.get('paths',{}).get(route+d,[]):
                        if i in self.ids:line.append(self.ids[i]['b'][6:8])
                        else:path(line,col);line=[]
                    path(line,col)
            best=(self.live.get('best',self.data.get('best')) or {}).get(d)
            if best:
                for label,col in [('Raw best','#ffac57'),('Best route','#b7f05b')]:
                    if not show[label]:continue
                    line=[];pts=best['path']
                    if label=='Best route' and self.key==-385523861 and d=='West':pts=simplify(pts)
                    for p in pts:
                        if level(p[2]):line.append(p)
                        else:path(line,col,3);line=[]
                    path(line,col,3)
        for s,t,x,y,z,nx,ny,sx,sy in self.live.get('steering',[]):
            if chosen(s,t) and level(z):
                for label,u,v,col in [('Original heading',nx,ny,'#caa3ff'),('Smoothed heading',sx,sy,'#8bff96')]:
                    if show[label]:path([(x,y),(u,v)],col,3);dot(u,v,4,col)
        if show['Players']:
            for player in self.live.get('humans',[]):
                if not chosen(player['slot'],player['team']):continue
                line=[];prev=None
                for p in player['track']:
                    if prev and (p[1]!=prev[1] or p[0]-prev[0]>350 or math.dist(p[2:4],prev[2:4])>150 or not level(p[4])):
                        path(line,'#ffca54');line=[]
                    if level(p[4]):line.append(p[2:4])
                    prev=p
                path(line,'#ffca54')
                if line and prev:
                    u,v=self.xy(*prev[2:4]);angle=math.radians(prev[5])
                    dot(*prev[2:4],4,'#ffca54')
                    c.create_line(u,v,u+17*math.cos(angle),v-17*math.sin(angle),fill='#ffca54',width=2)
                    c.create_text(u+14,v-12,text='P'+str(player['slot']),fill='#ffca54')
        if show["Fixes"]:
            for r in self.fixes:path(r,"#e3a2ff",4)
        if self.sel and show['Links'] and self.sel[2] in self.ids:
            a=self.ids[self.sel[2]]
            for _,i in a.get('links',[]):
                if i in self.ids:path([a['b'][6:8],self.ids[i]['b'][6:8]],'#ddb3ff')
        if show['Portal IDs']:
            for a in self.portals:c.create_text(*self.xy(*a['b'][6:8]),text=str(a['p']),fill='#ffdc87',font=('Segoe UI',10,'bold'))
        if show['Failure zones'] and not show['Session only']:
            for x,y,z,n in getattr(self,'zones',[]):
                if level(z):
                    u,v=self.xy(x,y);c.create_oval(u-12,v-12,u+12,v+12,outline='#ff9477',width=2);c.create_text(u,v-19,text=f'×{n}',fill='#ffb39a')
        if show['Stalls']:
            for m in self.live.get('stalls',[]):
                if level(m[2]):self.markers.append(m);dot(m[0],m[1],7,'#fc5d57')
        if self.gates and len(self.gates)==3:
            path([self.gates[2],self.gates[0]],'#f5ce86');dot(*self.gates[2][:2],6,'#fff4ce')
        for i,hit in enumerate(self.picks,1):
            x,y=self.xy(*hit[0][:2])
            c.create_oval(x-10,y-10,x+10,y+10,outline='#b7f05b' if hit is self.sel else 'white',width=2)
            if len(self.picks)>1:c.create_text(x+12,y-12,text=str(i),fill='white')

def simplify(points):
    """Match the browser's validated Casa westbound crossing."""
    for i,(x,y,z) in enumerate(points):
        if 3807<=x<=3873 and -1750<=y<=-1695 and -5<=z<=32:
            for j in range(i+1,min(len(points),i+11)):
                x,y,z=points[j]
                if not (3659<=x<=3873 and -1840<=y<=-1680 and -5<=z<=32):break
                if x<=3690 and -1750<=y<=-1695:return points[:i+1]+points[j:]
            break
    return points
