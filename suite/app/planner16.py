"""Precompute reversible CTF corridors from a matching BSP and AAS."""
import re,struct,json,math,heapq
from plusnav import atomic
from best14 import CASA,Routes

def flags(bsp):
    off,size=struct.unpack_from('<ii',bsp,8)
    found={}
    for entity in re.findall(rb'\{([^{}]+)\}',bsp[off:off+size]):
        obj=dict(re.findall(rb'"([^"]+)"\s*"([^"]*)"',entity))
        cls=obj.get(b'classname',b'').lower()
        if cls in (b'team_ctf_blueflag',b'team_ctf_redflag'):
            xyz=list(map(float,obj[b'origin'].split()))
            if len(xyz)!=3 or not all(abs(x)<100000 for x in xyz):return
            found[cls]=xyz
    if len(found)==2:return [found[b'team_ctf_blueflag'],found[b'team_ctf_redflag']]

def plan(model,bsp):
    ends=flags(bsp)
    if not ends or math.dist(*ends)<1100:return
    rows={a['id']:a for a in model['areas'] if a['flags']&1 and a['pose']&2}
    xyz={i:r['b'][6:9] for i,r in rows.items()}
    adj={i:{j:max(1,t)+math.dist(xyz[i],xyz[j]) for _,j,k,t in r['links'] if j in rows and k in (2,3,4,5,6,7)} for i,r in rows.items()}
    if not rows:return
    start,end=[min(rows,key=lambda i:math.dist(xyz[i],p)) for p in ends]
    if max(math.dist(xyz[i],p) for i,p in zip((start,end),ends))>450:return
    def path(used):
        dist={start:0};prev={};heap=[(0,start)]
        while heap:
            cost,i=heapq.heappop(heap)
            if cost!=dist[i]:continue
            if i==end:
                seq=[i]
                while i!=start:i=prev[i];seq.append(i)
                return seq[::-1]
            for j,w in adj[i].items():
                if i not in adj[j]:continue
                c=cost+w*(10 if j in used else 1)
                if c<dist.get(j,math.inf):
                    dist[j]=c;prev[j]=i;heapq.heappush(heap,(c,j))
    direct=path(set())
    if not direct:return
    used=set(direct);result=[];paths={}
    for key,seq in [('direct',direct),('p1',None),('p26',None)]:
        if not seq:
            seq=path(used)
            pool=[i for i in seq if i not in used and min(math.dist(xyz[i],p) for p in ends)>300]
            if len(pool)<2:break
            a,b=pool[len(pool)//4],pool[3*len(pool)//4]
            if math.dist(xyz[a],xyz[b])<200:break
            used.update(seq)
            result.extend([[i,*xyz[i]] for i in (a,b)])
        paths[key+'West']=seq;paths[key+'East']=seq[::-1]
    if not result:return
    if len(result)==2:
        # A single distinct detour gets only one share of the rotation.
        result.extend([[0,0,0,0]]*2)
        paths['p26West']=[];paths['p26East']=[]
    model['paths']=paths;model['generic']=True
    return dict(key=model['key'],flags=ends,nodes=result)

def stage_one(root,info,run):
    key=info['key'];nodes=info['nodes'];ends=info['flags']
    if not key or key==CASA or len(nodes)!=4 or len(ends)!=2:return
    if any(len(p)!=3 or not all(abs(x)<100000 for x in p) for p in ends):return
    if any(len(p)!=4 or not 0<=p[0]<1000000 or not all(abs(x)<100000 for x in p[1:]) for p in nodes):return
    best=Routes(root,key,ends).best()
    bias=[(best[d]['lane'] or 9) if d in best else 0 for d in ('West','East')]
    data=struct.pack('<i6f'+'i3f'*4+'ii',key,*ends[0],*ends[1],*sum(nodes,[]),*bias)
    atomic(run/'q3ut4'/'plusnav'/f'{key}.r16',data)

def stage_plans(root,run):
    for f in (root/'route-plans').glob('*.json'):
        try:stage_one(root,json.loads(f.read_text()),run)
        except Exception as exc:print('Route plan skipped',f,exc)
