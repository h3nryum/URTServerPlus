"""Incremental local viewer snapshots. Only start.py owns the final cache merge."""
from pathlib import Path
from tape18 import blocks,ROW,valid
from collections import deque
from best14 import Routes,CASA
from collections import Counter
import json,re,struct,threading,time,tempfile,zipfile
from plusnav import atomic,combine,decode,load
from map_catalog import discover,roots,create,emit,index,NAME,compiler
MAP=re.compile(r'^(?:Server: |map: |(?:trying to load|loaded) maps/)('+NAME+r')(?:\.aas)?\s*$',re.I)
class Monitor(threading.Thread):
    def __init__(self,root,game,run):
        super().__init__(daemon=True,name='PlusMap')
        self.root=Path(root);self.runpath=Path(run);self.game=Path(game)
        self.out=self.root/'movement-maps'
        self.stop_flag=threading.Event()
        self.pos=0;self.carry=b'';self.state={};self.name=None;self.key=None
        self.base={};self.points={};self.names={};self.views={};self.dirty=set()
        self.working=set();self.workers=[]
        self.routes=Routes(root);self.books={CASA:self.routes};self.teams={};self.bots={}
        self.stalls={};self.tapeoffset=0;self.humans={}
        self.lines={}
        self.latest={};self.tick=0;self.signature=None
    def note(self,message):
        print('[Live map]',message,flush=True)
    def create(self,key):
        name=self.names[key]
        refs=discover(roots(self.game,self.runpath)).get(name,{'aas':[],'bsp':[]})
        row=create(self.root,self.game,name,refs,key,self.runpath,False)
        index(self.root)
        self.views[key]=row
        if key not in self.books and 'CTF routes ready' in row['status']:
            info=json.loads((self.root/'route-plans'/f'{key}.json').read_text())
            self.books[key]=Routes(self.root,key,info['flags'])
            self.note('New CTF plan staged. Reload '+name+' to use it.')
        self.note(f"{name} / {key} / {row['areas']} areas / {row['status']}")
        if not row['areas'] and compiler(self.root,self.game) and refs['bsp'] and key not in self.working:
            def job():
                try:
                    info=create(self.root,self.game,name,refs,key,self.runpath,True)
                    index(self.root)
                    if info['areas']:
                        self.note(name+' navigation ready. Reload the map to let the server read it.')
                    else:self.note(name+' '+info['status'])
                except Exception as exc:self.note(str(exc))
            worker=threading.Thread(target=job,daemon=True)
            self.working.add(key);self.workers.append(worker);worker.start()
    def ensure(self,key):
        if key in self.base:return
        try:self.base[key]=combine(load(self.root/'movement-cache'/f'{key}.json')['points'])
        except (ValueError,OSError,TypeError,KeyError):self.base[key]=Counter()
        if key not in self.books:
            try:
                info=json.loads((self.root/'route-plans'/f'{key}.json').read_text())
                self.books[key]=Routes(self.root,key,info['flags'])
            except (OSError,ValueError,KeyError):pass
        self.points[key]=Counter();self.bots[key]={}
    def feed(self,data,final=False):
        """Parse map changes even before any bot is moving. Preserve incomplete lines."""
        parts=(self.carry+data).split(b'\n')
        self.carry=b'' if final else parts.pop()
        for raw in parts:
            line=raw.decode('utf8','replace').rstrip('\r')
            if line.startswith(('Server: ','==== ShutdownGame','PLUS03D_','PLUS03_MAP_V1_')):
                for book in self.books.values():book.active.clear()
                if line.startswith('Server: '):self.teams.clear()
            if line.startswith('ClientUserinfoChanged:'):
                m=re.match(r'ClientUserinfoChanged: (\d+) n\\.*?\\t\\(\d+)',line)
                if m:self.teams[int(m[1])]=int(m[2])
            current=self.state.get('checksum')
            if current is not None and line.startswith('PLUS19_WATCH '):
                from recovery19 import parse19,mark19
                v=parse19(line)
                if v:
                    mark19(self.stalls.setdefault(current,[]),v)
                    self.dirty.add(current)
                continue
            if current is not None and line.startswith('PLUS03_LINE_V1 '):
                try:
                    values=list(map(int,line.split()[1:]))
                    if len(values)==9 and 0<=values[1]<64:
                        t,slot,*coords=values
                        self.lines.setdefault(current,{})[slot]=[slot,self.teams.get(slot,0),*coords]
                        self.dirty.add(current)
                except ValueError:pass
                continue
            if current in self.books:
                book=self.books[current];book.feed(line)
                if book.changed:self.dirty.add(current)
            match=MAP.fullmatch(line)
            if match:
                self.name=match[1].lower()
                if self.key is not None and self.names.get(self.key)=='map' and not line.startswith('Server: '):
                    self.names[self.key]=self.name;self.views.pop(self.key,None);self.dirty.add(self.key)
                if line.startswith('Server: '):self.key=None
            if line.startswith(('PLUS03D_','Server: ','==== ShutdownGame','PLUS03_MAP_V1_')):
                decode(line,state=self.state)
                if line.startswith('PLUS03_MAP_V1_'):
                    self.key=self.state.get('checksum')
                    if self.key is not None:
                        self.names[self.key]=self.name or 'map'
                        self.ensure(self.key);self.dirty.add(self.key)
                continue
            if not line.startswith(('PLUS03_LANE_V1 ','PLUS03_POS_V1 ')):continue
            for k,(cells,_) in decode(line,state=self.state).items():
                self.ensure(k)
                self.points[k].update(cells);self.dirty.add(k)
                if line.startswith('PLUS03_POS_V1 ') and cells:
                    v=list(map(int,line.split()[1:]))
                    self.latest[k]=v
                if cells:
                    slot=int(line.split()[2 if line.startswith("PLUS03_POS") else 3])
                    if 0<=slot<64:
                        team=self.teams.get(slot,0)
                        row=self.bots[k].setdefault((slot,team),[Counter(),None])
                        row[0].update(cells)
                        if line.startswith("PLUS03_POS"):row[1]=v
    def publish(self,final=False):
        self.tick+=1
        stamp=int(time.time()*1000)
        for k in list(self.dirty|set(self.views) if final else self.dirty.copy()):
            if k not in self.views:self.create(k)
            rows=[list(a)+[n] for a,n in (self.base[k]+self.points[k]).most_common(65536)]
            recent=[list(a)+[n] for a,n in self.points[k].most_common(65536)]
            payload=dict(key=k,time=stamp,points=rows,session=recent,last=self.latest.get(k),ended=final)
            payload['stalls']=self.stalls.get(k,[])
            payload['humans']=[dict(slot=i,team=team,track=list(track)) for (i,team),track in self.humans.get(k,{}).items()]
            payload['steering']=list(self.lines.get(k,{}).values())
            payload['bots']=[dict(slot=s,team=t,last=v,points=[list(a)+[n] for a,n in cells.most_common(4096)]) for (s,t),(cells,v) in self.bots[k].items()]
            if k in self.books:
                payload['best']=self.books[k].best()
                self.books[k].save()
            emit(self.out/f'{k}.js' ,'plusSnapshot',payload)
            self.dirty.discard(k)
        if self.key in self.views:
            emit(self.out/'active.js','plusActive',dict(name=self.names[self.key],key=self.key,time=stamp,ended=final))
        elif not self.views:
            emit(self.out/'active.js','plusActive',dict(file='',time=stamp,ended=final))
    def poll(self,final=False):
        log=self.runpath/'q3ut4'/'qconsole.log'
        if not log.exists():log=next(self.runpath.rglob('qconsole.log'),None)
        if log:
            with log.open('rb') as f:
                head=f.read(96)
                if log.stat().st_size<self.pos or (self.signature and not head.startswith(self.signature)):
                    self.pos=0;self.carry=b'';self.state={};self.name=None;self.key=None
                self.signature=head
                f.seek(self.pos)
                while True:
                    chunk=f.read(1024*1024)
                    if not chunk:break
                    self.feed(chunk);self.pos=f.tell()
                if final:self.feed(b'',True)
        source=self.runpath/'q3ut4'/'plus18.bin'
        if source.exists():
            try:
                with source.open('rb') as f:
                    if source.stat().st_size<self.tapeoffset:self.stalls={};self.tapeoffset=0
                    f.seek(self.tapeoffset)
                    for key,t,n,data in blocks(f):
                        self.tapeoffset=f.tell()
                        if n==-1:self.humans[key]={}
                        if n<=0 or key not in self.points:continue
                        for r in ROW.iter_unpack(data):
                            if r[1] or not valid(r):continue
                            track=self.humans.setdefault(key,{}).setdefault((r[0],r[2]),deque(maxlen=600))
                            if not track or t-track[-1][0]>=100:
                                track.append([t,r[10],*[round(x,1) for x in r[11:14]],round(r[18],1)])
                                self.dirty.add(key)
            except (OSError,ValueError) as exc:self.note('Player overlay delayed '+str(exc))
        self.publish(final)
    def run(self):
        while True:
            done=self.stop_flag.is_set()
            try:self.poll(done)
            except Exception as exc:self.note(f'Update skipped ({exc})')
            if done:return
            self.stop_flag.wait(5)
    def finish(self):
        self.stop_flag.set();self.join()
        for t in self.workers:
            if t.is_alive():
                self.note('Waiting for BSPC to finish the pending map.')
                t.join()
