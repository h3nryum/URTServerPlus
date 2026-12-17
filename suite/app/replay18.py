import quiet22
"""Convert the local session capture into one portable viewer per map segment."""
from platform2411 import default_game
from pathlib import Path
import gzip,base64,json,csv,sys,re,struct
from tape18 import blocks,ROW,valid,unpack,COLS
from map_catalog import discover,roots,read,checksum
from world18 import world
def pack(data):
    return base64.b64encode(gzip.compress(data,compresslevel=3)).decode('ascii')
def viewer(dest,label,mesh,frames,example=False):
    template=Path(__file__).with_name('replay-template.html').read_text(encoding='utf8')
    payload=dict(label=label,mesh=pack(mesh),frames=pack(frames),example=example)
    dest.write_text(template.replace('__TAPE__',json.dumps(payload).replace('<','\\u003c')),encoding='utf8')
def export(run,game):
    run=Path(run);source=run/'q3ut4/plus18.bin'
    if not source.exists():return []
    out=run/'review';out.mkdir(exist_ok=True)
    log=source.with_name('qconsole.log')
    names={};name=''
    if quiet22.available(log):
        with quiet22.lines(log) as f:
            for line in f:
                m=re.match(r'^Server: ([a-zA-Z0-9_+-]+)',line)
                if m:name=m[1].lower()
                if line.startswith('PLUS03_MAP_V1_ ') and name:names[int(line.split()[1])]=name
    refs=discover(roots(Path(game),run))
    pages=[];key=None;frames=bytearray();part=0;players=0
    def flush():
        nonlocal part,players
        if not frames or not players:frames.clear();return
        part+=1;name=names.get(key,'map');mesh=b''
        for ref in refs.get(name,{}).get('bsp',[]):
            try:
                data=read(ref)
                if checksum(data)==key:mesh=world(data);break
            except Exception as e:print('Map mesh skipped',e)
        page=out/f'{part:03d}-{name}.html'
        viewer(page,name+' / '+str(key),mesh,frames);pages.append(page)
        print('Replay',page,'triangles',len(mesh)//48)
        frames.clear();players=0
    with source.open('rb') as f,gzip.open(out/'frames.csv.gz','wt',newline='',encoding='utf8',compresslevel=2) as a,gzip.open(out/'human-actions.csv.gz','wt',newline='',encoding='utf8',compresslevel=2) as b:
        state=csv.writer(a);actions=csv.writer(b)
        for w in (state,actions):w.writerow(['segment','map_checksum','server_ms',*COLS])
        segment=0
        for k,t,n,data in blocks(f):
            if n==-1 or k!=key:
                flush();key=k;segment+=1
                if n==-1:continue
            if n>=0:
                if len(frames)>64000000:flush()
                frames.extend(struct.pack('<ii',t,n));frames.extend(data);players+=n
            for r in ROW.iter_unpack(data):
                if valid(r) and (n>=0 or not r[1]):
                    (state if n>=0 else actions).writerow([segment,k,t,*unpack(r)])
        if source.stat().st_size!=f.tell():print('Incomplete final block omitted')
        flush()
    return pages
if __name__=='__main__':
    source=Path(sys.argv[1].strip('"')) if len(sys.argv)>1 and sys.argv[1] else Path(input('Session folder: ').strip('"'))
    game=Path(sys.argv[2]) if len(sys.argv)>2 and sys.argv[2] else Path(default_game())
    if not game.is_dir():game=Path(input('Game folder: ').strip('"'))
    if source.is_file():source=source.parent.parent
    if not export(source,game):print('No active player frames')
