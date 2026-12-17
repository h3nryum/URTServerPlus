"""Collect stall evidence separately from successful movement."""
import csv,json,struct
from plusnav import atomic

def history(root,key):
    try:
        rows=json.loads((root/'failure-zones'/f'{key}.json').read_text())
        return [r for r in rows if isinstance(r,list) and len(r)==4 and all(type(i)==int and abs(i)<1000000 for i in r) and r[3]>0][:128]
    except (OSError,ValueError,TypeError):return []

def stage19(root,q3):
    # Two distinct sites confirmed by the R17 overnight position samples.
    seed=root/'failure-zones'/'-732606486.json'
    if not seed.exists():
        atomic(seed,b'[[-1371,-1358,144,2],[-393,1165,136,1]]')
    for path in (root/'failure-zones').glob('*.json'):
        try:key=int(path.stem)
        except ValueError:continue
        blob=b''.join(struct.pack('<4i',*row) for row in history(root,key))
        atomic(q3/'plusnav'/f'{key}.r19',blob.ljust(2048,b'\0'))

def parse19(line):
    try:
        v=list(map(int,line.split()[1:]))
        if len(v)==11 and 0<=v[1]<64 and v[2] in (0,3,4,5,6,7,8):return v
    except ValueError:pass

def mark19(rows,v):
    ms,slot,stage,area,x,y,z,age,tries,peer,plans=v
    for r in rows:
        if abs(z-r[2])<48 and (x-r[0])**2+(y-r[1])**2<42**2:break
    else:
        if len(rows)>=512:return
        r=[x,y,z,[],0,0,0,0];rows.append(r)
    if slot not in r[3]:r[3].append(slot)
    r[4]=max(r[4],age);r[5]=max(r[5],tries)
    r[6]+=int(stage==6);r[7]+=int(stage==0)

def finish19(root,run,data):
    key=None;marks={};events=[];counts=[0]*9
    for line in data.splitlines():
        if line.startswith('PLUS03_MAP_V1_ '):
            try:key=int(line.split()[1])
            except (IndexError,ValueError):key=None
        if key is None or not line.startswith('PLUS19_WATCH '):continue
        v=parse19(line)
        if not v:continue
        events.append([key,*v]);counts[v[2]]+=1
        mark19(marks.setdefault(key,[]),v)
    with (run/'recovery19.csv').open('w',newline='') as f:
        w=csv.writer(f);w.writerow('checksum ms slot stage area anchor_x anchor_y anchor_z elapsed_ms probes nearby_bot replans'.split());w.writerows(events)
    for key,rows in marks.items():
        old=history(root,key)
        for x,y,z,slots,age,tries,n,exits in rows:
            if not n:continue
            for r in old:
                if abs(z-r[2])<48 and (x-r[0])**2+(y-r[1])**2<42**2:
                    r[3]=min(99,r[3]+n);break
            else:old.append([x,y,z,min(99,n)])
        if old:atomic(root/'failure-zones'/f'{key}.json',json.dumps(sorted(old,key=lambda r:-r[3])[:128]).encode())
    return (f'\nR19 watchdog | 3s stalls {counts[3]}, 8s replans {counts[5]}, 12s stalls {counts[6]}, '
            f'30s critical reports (repeat every 30s) {counts[8]}, displacement events {counts[0]}\n')
