"""Aggregate movement evidence after shutdown. Only repeated completed exits feed the VM."""
from pathlib import Path
from collections import Counter
import hashlib,struct,json,os,math,shutil,tempfile,re

def decode(text,seed=None,state=None):
    # A live reader can keep partial escape pairs across refresh boundaries.
    state={} if state is None else state
    checksum=state.get('checksum',seed)
    pending=state.setdefault('pending',{})
    maps={}
    for line in text.splitlines():
        f=line.split()
        if not f: continue
        if line.startswith(('==== ShutdownGame','Server: ','PLUS03D_R10_READY','PLUS03D_R11_READY','PLUS03D_R12_READY','PLUS03D_R14_READY','PLUS03D_R15_READY','PLUS03D_R16_READY','PLUS03D_R17_READY','PLUS03D_R18_READY','PLUS03D_R19_READY','ShutdownGame:')):
            pending.clear()
            if seed is None: checksum=None
        if f[0]=='PLUS03_MAP_V1_' and len(f)==3:
            pending.clear()
            checksum=None
            if re.fullmatch(r'-?[0-9]{1,10}',f[1]):
                k=int(f[1])
                if k and -(2**31)<=k<2**31:checksum=k
            continue
        if checksum is None or f[0] not in ('PLUS03_LANE_V1','PLUS03_POS_V1'):continue
        try:v=list(map(int,f[1:]))
        except ValueError:continue
        cells,exits=maps.setdefault(checksum,(Counter(),Counter()))
        if f[0]=='PLUS03_POS_V1' and len(v)==5:
            t,slot,x,y,z=v
            if max(abs(x),abs(y),abs(z))<=100000:
                cells[(x//32,y//32,z//24,'floor')]+=1
            continue
        if len(v)!=10 and not(seed and len(v)==9):continue
        event,t,slot,area,x,y,z,attempt,sector=v[:9]
        if not(0<=slot<64 and 0<=sector<8 and max(abs(x),abs(y),abs(z))<=100000):continue
        if event==1:
            cells[(x//32,y//32,z//24,'stall')]+=1
            pending[slot]=(t,x,y,z,sector,False)
        elif slot in pending:
            start,a,b,c,e,leg=pending[slot]
            if not 0<=t-start<=1200 or e!=sector:
                pending.pop(slot,None);continue
            if event==2:
                pending[slot]=(start,a,b,c,e,True)
            elif event in (3,4):
                pending.pop(slot,None)
                if not leg:continue
                cells[(x//32,y//32,z//24,'exit' if event==3 else 'abort')]+=1
                if not 36<=math.hypot(x-a,y-b)<=180 or abs(z-c)>24:continue
                # R8 lacked intent. Estimate the sector from the observed displacement.
                d=v[9] if len(v)==10 else round(math.atan2(y-b,x-a)*4/math.pi)%8
                if 0<=d<8:
                    exits[(round(a/32)*32,round(b/32)*32,round(c/16)*16,d,e,event)]+=1
    state["checksum"]=checksum
    return maps

def atomic(path,data):
    path.parent.mkdir(parents=True,exist_ok=True)
    with tempfile.NamedTemporaryFile(dir=path.parent,delete=False) as tmp:tmp.write(data)
    os.replace(tmp.name,path)

def load(path):
    return json.loads(path.read_text()) if path.exists() else dict(runs=[],points=[],exits=[])

def combine(*sets):
    result=Counter()
    for rows in sets:
        for row in rows:result[tuple(row[:-1])]+=row[-1]
    return result

def table(db):
    exits=combine(db['exits'])
    choices=[]
    for (x,y,z,d,e,k),n in exits.items():
        if k==3 and n>=2 and n>=exits[x,y,z,d,e,4]:
            choices.append([x,y,z,d,e,min(n,1000000)])
    return sorted(choices,key=lambda r:-r[5])[:256]

def merge(home,text,seed=None):
    home=Path(home)
    key=hashlib.sha256(text.encode()).hexdigest()
    notes=[]
    for check,(points,exits) in decode(text,seed).items():
        path=home/f'{check}.json'
        db=load(path)
        if key not in db['runs']:
            for field,more in [('points',points),('exits',exits)]:
                c=combine(db[field]);c.update(more)
                db[field]=[list(k)+[v] for k,v in c.most_common(65536)]
            db['runs']=(db['runs']+[key])[-512:]
            atomic(path,json.dumps(db,separators=(',',':')).encode())
        notes.append(f"Map {check} | point records {len(db['points'])} | qualified exits {len(table(db))}")
    return '\n'.join(notes) or 'No map evidence. Check PLUS03_MAP_V1_ and trace settings.'

def prepare(home,q3):
    """Export bounded tables, no permanent files in the game installation."""
    for path in Path(home).glob('*.json'):
        if not re.fullmatch(r'-?[0-9]{1,10}',path.stem):continue
        try:
            rows=table(load(path))
            data=struct.pack('<ii',int(path.stem),len(rows))+b''.join(struct.pack('<6i',*r) for r in rows)
            atomic(Path(q3)/'plusnav'/(path.stem+'.dat'),data.ljust(6152,b'\0'))
        except (OSError,ValueError,KeyError,TypeError,struct.error) as ex:
            print('Skipping unreadable movement cache',path,ex)
