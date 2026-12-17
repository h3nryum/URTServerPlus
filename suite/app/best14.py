"""Casa CTF. Track observed base crossings separately from untimed cell counts."""
import json,statistics
from pathlib import Path
from plusnav import atomic
CASA=-385523861
FLAGS=((4029,-1649),(528,-1245))
LANES=(0,1,26)
def near(p,q,r):
    return sum((x-y)**2 for x,y in zip(p[:2],q[:2]))<=r*r

class Routes:
    def __init__(self,root,key=CASA,ends=None):
        self.ends=ends or [[*p,0] for p in FLAGS]
        self.path=Path(root)/'movement-cache'/f'{key}.routes'
        self.active={};self.changed=False
        try:data=json.loads(self.path.read_text())
        except (ValueError,OSError):data={}
        self.rows={}
        for d in (1,2):
            for lane in LANES:
                k=f'{d}-{lane}'
                rows=data.get(k) if isinstance(data,dict) else None
                self.rows[k]=[r for r in rows[-32:] if self.valid(r)] if isinstance(rows,list) else []
    @staticmethod
    def valid(r):
        return r is None or (isinstance(r,list) and len(r)==3 and type(r[0])==int and 4000<=r[0]<=60000
            and type(r[1])==int and 0<=r[1]<=100 and isinstance(r[2],list) and 2<=len(r[2])<=256
            and all(isinstance(p,list) and len(p)==3 and all(type(x)==int and abs(x)<100000 for x in p) for p in r[2]))
    def save(self):
        if self.changed:
            self.path.parent.mkdir(exist_ok=True,parents=True)
            atomic(self.path,json.dumps(self.rows,separators=(',',':')).encode())
            self.changed=False
    def finish(self,slot,result=None):
        a=self.active.pop(slot,None)
        if a and a['path'] and self.valid(result):
            k=a['key'];self.rows[k]=self.rows[k][-31:]+[result];self.changed=True
    def feed(self,line):
        f=line.split()
        if not f:return
        try:
            if f[0] in ('Kill:','ClientDisconnect:','ClientBegin:'):
                self.finish(int(f[2 if f[0]=='Kill:' else 1]));return
            if f[0] not in ('PLUS03_ROUTE_V1','PLUS03_LANE_V1','PLUS03_POS_V1'):return
            v=list(map(int,f[1:]))
            if f[0]=='PLUS03_ROUTE_V1' and len(v)==8:
                event,t,s,d,lane,stage,area,goal=v
                if event==1 and d in (1,2) and lane in LANES and 0<=s<64:
                    self.finish(s)
                    self.active[s]=dict(key=f'{d}-{lane}',d=d,t=t,last=t,path=[],stalls=0,passed=lane==0)
                elif s in self.active and self.active[s]['key']==f'{d}-{lane}':
                    if event>=4:self.finish(s)
                    elif event==3:self.active[s]['passed']=True
            elif f[0]=='PLUS03_LANE_V1' and v[0]==1 and v[2] in self.active:
                self.active[v[2]]['stalls']+=1
            elif f[0]=='PLUS03_POS_V1':
                t,s,x,y,z=v
                a=self.active.get(s)
                if not a:return
                p=[x,y,z];path=a['path'];d=a['d']
                gap=t-a['last']
                if gap<0 or gap>2000 or (path and not near(p,path[-1],120+gap*.95)):
                    self.active.pop(s);return
                if not path:
                    if not near(p,self.ends[d-1],480) or abs(z-self.ends[d-1][2])>150:self.active.pop(s);return
                    a['t']=t
                a['last']=t;path.append(p)
                elapsed=t-a['t']
                if elapsed>60000:self.finish(s)
                elif near(p,self.ends[2-d],220) and abs(z-self.ends[2-d][2])<150:
                    self.finish(s,[elapsed,a['stalls'],path] if a['passed'] else None)
        except (ValueError,IndexError):return
    def best(self):
        out={}
        for d,name in enumerate(('West','East'),1):
            scores=[]
            for lane in LANES:
                rows=self.rows[f'{d}-{lane}'];ok=[r for r in rows if r]
                if len(ok)<3:continue
                cost=lambda r:r[0]+1500*r[1]
                score=statistics.median(map(cost,ok))+12000*(1-len(ok)/len(rows))
                t,n,path=min(ok,key=cost)
                scores.append((score,lane,dict(lane=lane,ms=t,stalls=n,path=path,completed=len(ok),attempts=len(rows),score=round(score))))
            if len(scores)>=2:out[name]=min(scores)[2]
        return out
    def config(self):
        best=self.best()
        return ''.join(f"set g_plus{k} {best[k]['lane'] or 9 if k in best else 0}\n" for k in ('West','East'))
