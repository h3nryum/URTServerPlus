import quiet22
"""Local solo demonstrations, scoped to the installed BSP checksum."""
import csv,datetime,json,math,re,struct,subprocess,sys,webbrowser
from platform2411 import default_game
from pathlib import Path
from tape18 import blocks,ROW,unpack,valid
from plusnav import atomic
ROOT=Path(__file__).resolve().parents[1]
PIPE=dict(name='ut4_oildepot',key=-732606486,area=16744,points=[[-454,928,140],[-396,1168,136],[-222,1287,141]])
def packed(key,routes,guide=False):
    if not 1<=len(routes)<=8:raise ValueError('Expected 1 to 8 routes')
    data=struct.pack('<ii',key,-1 if guide else len(routes))
    for route in routes:
        if not 3<=len(route)<=64:raise ValueError('Invalid waypoint count')
        row=struct.pack('<i',len(route))
        for x,y,z,action in route:
            if not all(math.isfinite(i) and abs(i)<100000 for i in (x,y,z)) or action not in (0,1,2,3):raise ValueError('Invalid waypoint')
            row+=struct.pack('<3fi',x,y,z,action)
        data+=row.ljust(1028,b'\0')
    return data.ljust(8232,b'\0')

def stage(root,q3,task=None):
    if task:
        key=task['key']
        atomic(q3/'plusnav'/f'{key}.fix',packed(key,[[[*p,0] for p in task['points']]],True))
        return
    groups={}
    for f in sorted((root/'manual-fixes').glob('*.json')):
        try:
            v=json.loads(f.read_text());key=int(v['key']);r=v['route'];packed(key,[r])
            groups.setdefault(key,[]).append(r)
        except (KeyError,TypeError,OSError,ValueError,struct.error) as e:print('Skipped',f,e)
    for key,rs in groups.items():
        atomic(q3/'plusnav'/f'{key}.fix',packed(key,rs[:8]))
        print('Manual fixes loaded',key,len(rs[:8]))

def extract(run,task):
    log=(run/'q3ut4/qconsole.log').read_text(errors='replace')
    if f"PLUS03_MAP_V1_ {task['key']} " not in log:raise ValueError('Map checksum mismatch or map did not start.')
    wins=[list(map(int,l.split()[1:])) for l in log.splitlines() if l.startswith('PLUS19_GUIDE ') and len(l.split())==6 and l.split()[3]=='3']
    partial=not wins
    if partial:
        wins=[list(map(int,l.split()[1:])) for l in log.splitlines() if l.startswith('PLUS19_GUIDE ') and len(l.split())==6 and l.split()[3]=='2']
    if not wins:raise ValueError('No crossing reached the blocker. No route saved.')
    slot,life,_,start,end=wins[-1];raw=[]
    passed=end
    if partial:end=start+20000
    with (run/'q3ut4/plus18.bin').open('rb') as f:
        for key,t,n,buf in blocks(f):
            if key!=task['key'] or n<=0 or not start<=t<=end:continue
            for r in ROW.iter_unpack(buf):
                if not valid(r) or r[0]!=slot or r[1] or r[10]!=life:continue
                u=unpack(r)
                flag=int(bool(r[3]&1 or u[10]<0))|2*int(u[10]>0 and r[4]!=1023)
                raw.append((t,*u[14:17],flag))
    if partial:
        candidates=[(math.dist(q[1:4],task['points'][2]),i) for i,q in enumerate(raw) if q[0]>passed]
        if not candidates or min(candidates)[0]>72:raise ValueError('Exit missed. No sample within 72 units after the blocker.')
        _,j=min(candidates);raw=raw[:j+1];end=raw[-1][0]
    if not raw or raw[0][0]!=start or raw[-1][0]!=end:raise ValueError('Incomplete recording')
    if any(not 0<b[0]-a[0]<=200 or math.dist(a[1:4],b[1:4])>75 for a,b in zip(raw,raw[1:])):raise ValueError('Discontinuous run')
    a,b,c=task['points']
    if math.dist(raw[0][1:4],a)>49 or math.dist(raw[-1][1:4],c)>73 or min(math.dist(q[1:4],b) for q in raw)>81:raise ValueError('Missed gate')
    route=[]
    for _,x,y,z,flag in raw:
        if not route or math.dist(route[-1][:3],(x,y,z))>=15:
            route.append([round(x,2),round(y,2),round(z,2),flag])
        else:route[-1][3]|=flag
    if math.dist(route[-1][:3],raw[-1][1:4])>4:route.append(list(raw[-1][1:]))
    if math.dist(route[0][:3],route[-1][:3])<100 or len(route)>64:raise ValueError('Use a short, direct crossing of 100 to 900 units.')
    packed(task['key'],[route])
    return dict(**task,route=route,seconds=(end-start)/1000)

def save(root,v):
    folder=root/'manual-fixes'
    key=v['key'];a,b,c=v['points']
    dest=folder/(str(key)+'_'+'_'.join(str(round(i)) for i in [*a,*c])+'.json')
    if not dest.exists() and len(list(folder.glob(f'{key}_*.json')))>=8:raise ValueError('Eight fixes in use. Move an old JSON out of manual-fixes first.')
    if dest.exists():atomic(dest.with_suffix('.previous'),dest.read_bytes())
    atomic(dest,json.dumps(v,indent=2).encode())
    return dest

def suggest(root):
    """Use recent actual approaches and departures to propose gates for other sites."""
    tasks=[PIPE];seen=set()
    for f in sorted((root/'sessions').glob('*/recovery19.csv'),reverse=True)[:6]:
        log=f.parent/'q3ut4/qconsole.log'
        if not quiet22.available(log):continue
        names={};tracks={};name=None;key=None
        with quiet22.lines(log) as lines:
            for line in lines:
                if line.startswith('loaded maps/'):name=line.split('/')[1].split('.')[0]
                if line.startswith('PLUS03_MAP_V1_ '):
                    key=int(line.split()[1]);names[key]=name
                if key and line.startswith('PLUS03_POS_V1 '):
                    t,i,x,y,z=map(int,line.split()[1:])
                    tracks.setdefault((key,i),[]).append((t,[x,y,z]))
        import bisect
        with f.open() as stream:
            rows=[list(map(int,r)) for r in list(csv.reader(stream))[1:] if len(r)==12]
        starts={(k,i,t-age):area for k,t,i,s,area,x,y,z,age,*_ in rows if s==3}
        for k,t,i,s,area,x,y,z,age,*_ in sorted(rows,key=lambda r:-r[8]):
            if s or age<3000 or not names.get(k):continue
            area=starts.get((k,i,t-age),area);block=[x,y,z]
            if (k,area) in seen:continue
            track=tracks.get((k,i),[])
            if not track:continue
            j=bisect.bisect_left(track,(t-age,));l=bisect.bisect_left(track,(t,))
            before=next((p for u,p in reversed(track[max(0,j-24):j]) if 140<=math.dist(p,block)<=230),None)
            after=next((p for u,p in track[l:l+24] if 140<=math.dist(p,block)<=230),None)
            if before and after and math.dist(before,after)>220:
                tasks.append(dict(name=names[k],key=k,area=area,points=[before,block,after]));seen.add((k,area))
            if len(tasks)>=13:return tasks
    return tasks

def preview(run,v):
    pts=v['points'];route=v.get('route',[]);allpts=pts+route
    xs=[p[0] for p in allpts];ys=[p[1] for p in allpts]
    scale=min(520/max(1,max(xs)-min(xs)),330/max(1,max(ys)-min(ys)))
    def xy(p):return (360+scale*(p[0]-(min(xs)+max(xs))/2),220-scale*(p[1]-(min(ys)+max(ys))/2))
    html="""<!doctype html><meta charset=utf-8><title>Fix Run</title><style>body{background:#101711;color:#eef8ec;font:17px system-ui;max-width:800px;margin:4vh auto;padding:16px}small{color:#b5e38c;letter-spacing:2px}svg{background:#19221c;width:100%;border-radius:14px}text{font: bold 15px system-ui;fill:white;paint-order:stroke;stroke:#101711;stroke-width:4}</style><small>URT SERVER PLUS / FIX RUN</small>"""
    html+=f'<h1>{v["name"]} · AAS {v["area"]}</h1><p>Top view · +Y up · Game units · Schematic</p><svg viewBox="0 0 720 440">'
    for path,col,dash in [(pts,'#809885','6 8'),(route,'#b4ef7d','none')]:
        coords=' '.join('%.1f,%.1f'%xy(p) for p in path)
        if path:html+=f'<polyline points="{coords}" stroke="{col}" stroke-width="4" stroke-dasharray="{dash}" fill="none"/>'
    for p in route:
        x,y=xy(p);color=['#cdf596','#58cfff','#ffcb61','#ffcb61'][p[3]]
        html+=f'<circle cx="{x}" cy="{y}" r="5" fill="{color}"/>'
    for p,label,color in zip(pts,['START','BLOCKER','EXIT'],['#62bcff','#ff716a','#aeed68']):
        x,y=xy(p);html+=f'<circle cx="{x}" cy="{y}" r="10" fill="{color}"/><text x="{x}" y="{y-20}" text-anchor="middle">{label}</text>'
    html+='</svg>'
    if route:html+=f'<p>{v["seconds"]:.2f}s · {len(route)} samples · Green walk / blue crouch / gold jump request</p><p>Return to the launcher to save or discard.</p>'
    else:html+='<p>Join a team. Follow the Start prompt, pass near the red location and reach Exit within 20 seconds. Dashed lines connect checkpoints only. Choose your own path.</p>'
    for label,p in zip(['Start','Blocker','Exit'],pts):html+=f'<p>{label} &nbsp; {p}</p>'
    out=run/('Review.html' if route else 'Briefing.html');out.write_text(html,encoding='utf8');return out

def main():
    game=Path(sys.argv[1] if len(sys.argv)>1 and sys.argv[1] else default_game())
    if not (game/'q3ut4/zUrT43_qvm.pk3').is_file():game=Path(input('Urban Terror installation folder > ').strip().strip('"'))
    tasks=suggest(ROOT)
    for i,v in enumerate(tasks,1):print(i,v['name'],'AAS',v['area'],v['points'][1], 'Oil pipe' if i==1 else 'Suggested')
    num=int(input('Select a fix [1] > ') or 1)
    if not 1<=num<=len(tasks):return
    task=tasks[num-1]
    if not re.fullmatch('[a-zA-Z0-9_-]+',task['name']):raise ValueError('Unsupported map name')
    for label,p in zip(['Start','Blocker','Exit'],task['points']):print(label,p)
    print('Enter for suggested gates, R to reverse, or enter 9 XYZ numbers for custom gates.')
    choice=input('Gates > ').strip()
    if choice.lower()=='r':task=dict(task,points=task['points'][::-1])
    elif choice:
        nums=list(map(int,choice.replace(',',' ').split()))
        if len(nums)!=9:raise ValueError('Expected three XYZ positions')
        task=dict(task,points=[nums[:3],nums[3:6],nums[6:]])
    run=ROOT/'fix-runs'/datetime.datetime.now().strftime('%Y%m%d-%H%M%S-%f')
    run.mkdir(parents=True);(run/'task.json').write_text(json.dumps(task))
    webbrowser.open(preview(run,task).resolve().as_uri())
    print('Use /connect 127.0.0.1:27971 and join a team. After completion use quit in the dedicated server console.',flush=True)
    from map_catalog import stage as maps
    maps(ROOT,game.resolve(),run)
    subprocess.run([sys.executable,'-B',str(ROOT/'tools/run-server.py'),'--game',str(game.resolve()),'--runtime',str(run),'--plus-test','--mode','ctf','--port','27971','--fix-run'],check=True)
    v=extract(run,task)
    print('Review',v['seconds'],'seconds',len(v['route']),'points')
    webbrowser.open(preview(run,v).resolve().as_uri())
    if input('Type SAVE to install this direction on the next normal launch > ').strip().upper()=='SAVE':print('Installed',save(ROOT,v))
    else:print('No changes to bot paths.')
if __name__=='__main__':
    try:main()
    except (OSError,ValueError,subprocess.CalledProcessError) as exc:print('Fix run stopped.',exc)
