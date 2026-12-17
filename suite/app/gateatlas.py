"""Use the atlas floor polygons and the same 32-unit movement cells."""
from pathlib import Path
import json,math
from map_catalog import create,discover,roots
def model(root,game,task):
    k=task['key'];name=task['name'];path=root/'movement-maps'/f'map_{k}.js'
    obj={}
    if not path.exists() and (game/'q3ut4').is_dir():
        refs=discover(roots(game)).get(name)
        if refs:create(root,game,name,refs,key=k,compile_missing=False)
    if path.exists():
        data=path.read_text(encoding='utf8')
        obj=json.loads(data[data.index('(')+1:data.rindex(')')])
        if obj.get('key')!=k:obj={}
    cache=root/'movement-cache'/f'{k}.json'
    if cache.exists():obj['points']=json.loads(cache.read_text())['points']
    if not cache.exists() and not obj.get('points'):
        fallback=root/'app'/f'floor_{k}.json'
        if fallback.exists():obj['points']=json.loads(fallback.read_text())
    return obj

def background(cv,obj,gates,w,h,overview):
    polys=obj.get('areas',[])
    floor=[(32*p[0]+16,32*p[1]+16,24*p[2]+12) for p in obj.get('points',[]) if p[3]=='floor']
    pts=gates+[p['b'][:3] for p in polys]+floor if overview else gates
    xs=[p[0] for p in pts];ys=[p[1] for p in pts]
    cx=(min(xs)+max(xs))/2;cy=(min(ys)+max(ys))/2;z=gates[1][2]
    pad=100 if overview else 340
    scale=min((w-76)/(max(xs)-min(xs)+pad),(h-60)/(max(ys)-min(ys)+pad))
    def pos(p):return w/2+(p[0]-cx)*scale,h/2-(p[1]-cy)*scale
    for p in polys:
        b=p['b'];x,y=pos(b);u,v=pos(b[3:])
        if u<0 or y<0 or x>w or v>h or (not overview and (b[2]>z+70 or b[5]<z-90)):continue
        if len(p['poly'])>=3:
            cv.create_polygon(*(k for a in p['poly'] for k in pos(a)),fill='#334737' if not p.get('p') else '#806733',outline='#405947' if not overview else '')
    for point in floor:
        x,y=pos(point)
        if 0<x<w and 0<y<h and (overview or abs(point[2]-z)<84):
            r=max(1,min(3,scale*5));cv.create_oval(x-r,y-r,x+r,y+r,fill='#5788ab',outline='')
    cv.create_text(8,8,text=('ATLAS' if polys else 'MOVEMENT TRAILS' if floor else 'NO MAP FOUND')+'   /   +Y ↑',anchor='nw',fill='#c1dcc8')
    return pos

def track(path,key,offset):
    """Keep incomplete blocks for the next read. Never modify a tape."""
    from tape18 import blocks,ROW,valid
    latest=None
    with path.open('rb') as f:
        f.seek(offset)
        for k,t,n,b in blocks(f):
            if k==key and n>0:
                for r in ROW.iter_unpack(b):
                    if valid(r) and not r[1]:latest=(*r[11:14],r[18])
        return f.tell(),latest
