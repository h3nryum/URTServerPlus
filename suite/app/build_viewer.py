"""Build a self-contained AAS v5 viewer. Usage: python build_viewer.py map.aas [cache.json]"""
import json,struct,sys,itertools,math
from pathlib import Path

def hull(pts):
    """Planar convex hull, also used to reconstruct BSP cut faces."""
    pts=sorted(set(pts))
    def half(seq):
        out=[]
        for x,y in seq:
            while len(out)>=2:
                (a,b),(c,d)=out[-2:]
                if (c-a)*(y-b)-(d-b)*(x-a)>0:break
                out.pop()
            out.append((x,y))
        return out
    return half(pts)[:-1]+half(pts[::-1])[:-1] if len(pts)>1 else pts

def clip(faces,plane):
    # Split convex cells along each AAS plane, retaining both cut faces.
    a,b,c,d,_=plane
    halves=[[],[]];cap=set()
    for face in faces:
        out=[[],[]]
        prev=face[-1]
        s=a*prev[0]+b*prev[1]+c*prev[2]-d
        for pt in face:
            t=a*pt[0]+b*pt[1]+c*pt[2]-d
            if (s>0)!=(t>0):
                v=tuple(u+(w-u)*s/(s-t) for u,w in zip(prev,pt))
                cap.add(v)
                for side in out:side.append(v)
            out[int(t<=0)].append(pt)
            s=t;prev=pt
        for i,f in enumerate(out):
            if len(f)>=3:halves[i].append(f)
    if len(cap)>2:
        k=max(range(3),key=lambda j:abs(plane[j]))
        flat={v[:k]+v[k+1:]:v for v in cap}
        face=[flat[u] for u in hull(flat)]
        if len(face)>=3:
            for side in halves:side.append(face)
    return halves

def build(path,cache=None,model_only=False):
    data=bytearray(path.read_bytes())
    if data[:4]!=b'EAAS' or len(data)<124 or data[4:8] not in (bytes([4,0,0,0]),bytes([5,0,0,0])):raise ValueError('Expected AAS v4/v5')
    for i in range(116 if data[4]==5 else 0):data[i+8]^=i*119&255
    checksum=struct.unpack_from('<i',data,8)[0]
    def lump(i,format):
        o,n=struct.unpack_from('<ii',data,12+i*8)
        return list(struct.iter_unpack('<'+format,data[o:o+n]))
    planes=lump(2,'4fi');nodes=lump(10,'3i');areas=lump(7,'3i9f')
    st=lump(8,'7i');portals=lump(11,'5i');reach=lump(9,'3i6fiHxx')
    clouds=[set() for a in areas]
    faces=[]
    for k in range(3):
        for c in [-131072,131072]:
            f=[]
            for x,y in [(-1,-1),(-1,1),(1,1),(1,-1)]:
                pt=[x*131072,y*131072];pt.insert(k,c);f.append(tuple(pt))
            faces.append(f)
    stack=[(1,faces)]
    visited=set()
    while stack:
        n,fs=stack.pop()
        if n<0:
            clouds[-n].update((round(x,2),round(y,2)) for face in fs for x,y,z in face)
        elif n:
            if n in visited:raise ValueError("Invalid AAS node loop")
            visited.add(n)
            j,l,r=nodes[n]
            stack.extend(zip([l,r],clip(fs,planes[j])))
    rows=[]
    for i,v in enumerate(areas):
        if not i:continue
        content,flags,pose,cluster,local,num,start=st[i]
        poly=hull(clouds[i])
        coords=[round(x,2) for x in v[3:]]
        if len(poly)<3:poly=[(coords[x],coords[y]) for x,y in [(0,1),(3,1),(3,4),(0,4)]]
        edges=[[k,reach[k][0],reach[k][9]&0xffffff,reach[k][10]] for k in range(start,start+num)]
        rows.append(dict(id=i,b=coords,flags=flags,pose=pose,c=cluster,p=max(0,-cluster),poly=poly,links=edges))
    assert all(rows[x[0]-1]['p']==i for i,x in enumerate(portals) if i)
    db=json.loads(cache.read_text()) if cache else {'points':[]}
    if cache and cache.stem!=str(checksum):raise ValueError('Wrong map checksum')
    obj=dict(name=path.stem,key=checksum,areas=rows,portals=portals,points=db['points'])
    # Directed example routes use the same waypoints as R12, with a
    # geometric cost proxy. Native botlib chooses the actual links.
    if checksum==-385523861:
        import heapq
        def leg(start,end):
            heap=[(0,start,[])]
            seen=set()
            while heap:
                cost,node,route=heapq.heappop(heap)
                if node in seen:continue
                seen.add(node);route=route+[node]
                if node==end:return route
                for edge,to,kind,t in rows[node-1]['links']:
                    if to in seen or kind not in (2,3,4,5,6,7,8,9):continue
                    gap=math.dist(areas[node][9:],areas[to][9:])
                    heapq.heappush(heap,(cost+t+gap,to,route))
            raise ValueError(('Missing directed route',start,end))
        obj['paths']={}
        for key,via in [('p1',[719,3225]),('p26',[2785,2695]),('direct',[])]:
            for suffix in ['West','East']:
                chain=[1639]+via+[5335]
                if suffix=='East':chain.reverse()
                result=[chain[0]]
                for start,end in zip(chain,chain[1:]):result.extend(leg(start,end)[1:])
                obj['paths'][key+suffix]=result
    if model_only:return obj
    text=Path(__file__).with_name('viewer-template.html').read_text(encoding='utf8')
    return text.replace('__MAP__',json.dumps(obj,separators=(',',':')).replace('<','\\u003c'))
if __name__=='__main__':
    path=Path(sys.argv[1])
    path.with_suffix('.html').write_text(build(path,Path(sys.argv[2]) if len(sys.argv)>2 else None),encoding='utf8')
