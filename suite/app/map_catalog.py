"""Discover loose maps and PK3s, and generate only missing navigation in isolated work folders."""
import hashlib,json,os,re,shutil,struct,subprocess,sys,tempfile,zipfile
from platform2411 import default_game
from pathlib import Path
from plusnav import atomic,load
from build_viewer import build

NAME=r'[a-zA-Z0-9_+-]{1,80}'
LIMIT=128*1024*1024
ROOT=Path(__file__).resolve().parent.parent
def encode(value):
    return json.dumps(value,separators=(',',':'),ensure_ascii=True,allow_nan=False).replace('<','\\u003c')
def emit(path,fn,data):
    atomic(path,(fn+'('+encode(data)+');\n').encode('ascii'))
def header(data):
    if data[:4]!=b'EAAS' or len(data)<124:return None
    version=struct.unpack_from('<i',data,4)[0]
    if version not in (4,5):return None
    return struct.unpack('<i',bytes(b^((119*i)&255 if version==5 else 0) for i,b in enumerate(data[8:12])))[0]

def checksum(data):
    """Quake 3 XOR of the four little-endian MD4 words."""
    digest=None
    try:digest=hashlib.new('md4',data).digest()
    except ValueError:pass
    if digest is None and os.name=='nt':
        import ctypes as c
        api=c.windll.advapi32
        prov=c.c_void_p();h=c.c_void_p()
        try:
            if (api.CryptAcquireContextW(c.byref(prov),None,None,1,0xf0000000) and
                api.CryptCreateHash(prov,0x8002,0,0,c.byref(h)) and api.CryptHashData(h,data,len(data),0)):
                buf=c.create_string_buffer(16);length=c.c_ulong(16)
                if api.CryptGetHashParam(h,2,buf,c.byref(length),0):digest=buf.raw
        finally:
            if h:api.CryptDestroyHash(h)
            if prov:api.CryptReleaseContext(prov,0)
    if digest is None:
        try:
            import ctypes as c,ctypes.util
            lib=c.CDLL(c.util.find_library('crypto') or 'libcrypto.so')
            buf=c.create_string_buffer(16);lib.MD4(data,c.c_size_t(len(data)),buf);digest=buf.raw
        except (OSError,AttributeError):
            digest=slow_md4(data)
    a,b,c,d=struct.unpack('<4i',digest)
    return a^b^c^d

def slow_md4(data):
    n=len(data);data=data+b'\x80'+b'\0'*((55-n)%64)+struct.pack('<Q',8*n)
    state=[0x67452301,0xefcdab89,0x98badcfe,0x10325476];mask=0xffffffff
    for block in struct.iter_unpack('<16I',data):
        a,b,c,d=state
        for rnd,(order,shifts,k) in enumerate(((range(16),(3,7,11,19),0),
           ((0,4,8,12,1,5,9,13,2,6,10,14,3,7,11,15),(3,5,9,13),0x5a827999),
           ((0,8,4,12,2,10,6,14,1,9,5,13,3,11,7,15),(3,9,11,15),0x6ed9eba1))):
            for j,index in enumerate(order):
                f=((b&c)|(~b&d)) if rnd==0 else ((b&c)|(b&d)|(c&d)) if rnd==1 else b^c^d
                v=(a+f+block[index]+k)&mask;s=shifts[j%4]
                a,b,c,d=d,((v<<s)|(v>>(32-s)))&mask,b,c
        state=[(i+j)&mask for i,j in zip(state,(a,b,c,d))]
    return struct.pack('<4I',*state)

def discover(roots):
    catalog={}
    def add(name,src,member=None):
        m=re.fullmatch('maps/('+NAME+r')\.(bsp|aas)',name.replace('\\','/'),re.I)
        if m:catalog.setdefault(m[1].lower(),{'aas':[],'bsp':[]})[m[2].lower()].append((src,member))
    for root in roots:
        if not root.is_dir():continue
        for path in sorted(root.iterdir(),key=lambda f:f.name.lower(),reverse=True):
            if not path.is_file() or path.suffix.lower()!='.pk3':continue
            try:
                with zipfile.ZipFile(path) as z:
                    for entry in z.infolist():
                        if entry.file_size<=LIMIT:add(entry.filename,path,entry.filename)
            except (OSError,zipfile.BadZipFile):continue
        maps=root/'maps'
        if maps.is_dir():
            for path in maps.iterdir():
                if path.is_file() and path.stat().st_size<=LIMIT:add('maps/'+path.name,path)
    return catalog
def read(ref):
    path,item=ref
    if not item:return path.read_bytes()
    with zipfile.ZipFile(path) as z:
        if z.getinfo(item).file_size>LIMIT:raise ValueError('oversized member')
        return z.read(item)
def roots(game,runtime=None):
    g=game/'q3ut4' if (game/'q3ut4').is_dir() else (game.parent if game.name.lower()=='maps' else game)
    return ([runtime/'q3ut4'] if runtime else [])+[g,g/'download']
def compiler(root,game):
    for p in [root/'tools'/'bspc.exe',ROOT/'tools'/'bspc.exe',root/'bspc.exe',game/'bspc.exe',game/'tools'/'bspc.exe']:
        if p.is_file():return p.resolve()
    return shutil.which('bspc')
def generate(root,game,name,key,bsp):
    exe=compiler(root,game)
    if not exe:return None,'missing AAS and no BSPC available'
    if not bsp or bsp[:8]!=b'IBSP.\0\0\0' or checksum(bsp)!=key:return None,'unsupported BSP or checksum mismatch'
    dest=root/'generated-aas'/str(key)
    dest.mkdir(parents=True,exist_ok=True)
    with tempfile.TemporaryDirectory(dir=dest) as tmp:
        work=Path(tmp);folder=work/'maps';folder.mkdir()
        src=folder/(name+'.bsp');src.write_bytes(bsp)
        with (dest/'bspc.log').open('wb') as log:
            result=subprocess.run([str(exe),'-bsp2aas','maps/'+src.name],cwd=work,stdout=log,stderr=subprocess.STDOUT,timeout=1200,creationflags=getattr(subprocess,'CREATE_NO_WINDOW',0))
        for f in (src.with_suffix('.aas'),work/(name+'.aas')):
            if not result.returncode and f.is_file() and f.stat().st_size<=LIMIT:
                data=f.read_bytes()
                if header(data)==key:return data,'generated'
    return None,'BSPC did not produce matching AAS, see bspc.log'

def create(root,game,name,refs,key=None,runtime=None,compile_missing=True):
    if not re.fullmatch(NAME,name):raise ValueError('bad map name')
    out=root/'movement-maps';out.mkdir(exist_ok=True)
    bsp=None;aas=None;status='existing AAS'
    if key is None and refs['bsp']:
        bsp=read(refs['bsp'][0]);key=checksum(bsp)
    for ref in refs['aas']:
        data=read(ref);n=header(data)
        if n is not None and (key is None or key==n):
            key=n;aas=data;break
    if key is None:raise ValueError('no supported map data')
    saved=root/'generated-aas'/str(key)/(name+'.aas')
    if not aas and saved.is_file():
        data=saved.read_bytes()
        if header(data)==key:aas=data;status='local AAS'
    if not aas:
        status='points only'
        if compile_missing:
            if compiler(root,game):
                if bsp is None:
                    for ref in refs['bsp']:
                        data=read(ref)
                        if checksum(data)==key:bsp=data;break
                aas,status=generate(root,game,name,key,bsp)
            else:status='points only, BSPC not found'
    obj=dict(name=name,key=key,areas=[],portals=[None],points=[])
    if aas:
        try:
            with tempfile.TemporaryDirectory() as tmp:
                f=Path(tmp)/(name+'.aas');f.write_bytes(aas)
                obj=build(f,model_only=True)
            if status=='generated':atomic(saved,aas)
            if status in ('generated','local AAS') and runtime:
                target=runtime/'q3ut4'/'maps'/(name+'.aas')
                if not target.exists():atomic(target,aas)
        except Exception as exc:status='points only, geometry error '+str(exc)
    if key!=-385523861 and obj['areas']:
        from planner16 import plan,stage_one
        try:
            for ref in refs['bsp']:
                data=read(ref)
                if checksum(data)!=key:continue
                result=plan(obj,data)
                if result:
                    atomic(root/'route-plans'/f'{key}.json',encode(result).encode())
                    if runtime:stage_one(root,result,runtime)
                    status+=' / CTF routes ready'
                break
        except Exception as exc:status+=' / native routing '+str(exc)
    try:obj['points']=load(root/'movement-cache'/f'{key}.json')['points']
    except (OSError,ValueError,KeyError):pass
    # A compatible live entry always has a numeric filename.
    emit(out/f'map_{key}.js','plusMap',obj)
    info=dict(name=name,key=key,areas=len(obj['areas']),portals=max(0,len(obj['portals'])-1),status=status)
    atomic(out/f'map_{key}.json',encode(info).encode())
    return info
def index(root):
    out=root/'movement-maps';rows=[]
    for f in out.glob('map_*.json'):
        try:
            row=json.loads(f.read_text())
            if type(row['key'])==int and re.fullmatch(NAME,row['name']):rows.append(row)
        except Exception:continue
    rows.sort(key=lambda r:r['name'])
    emit(out/'catalog.js','plusCatalog',rows)
    return rows
def stage(root,game,run):
    """Mount local navigation only in this isolated server session."""
    saved=list((root/'generated-aas').glob('*/*.aas'))
    if not saved:return
    catalog=discover(roots(game))
    for f in saved:
        refs=catalog.get(f.stem)
        if not refs or not refs['bsp']:continue
        try:
            key=header(f.read_bytes())
            if key is None or any(header(read(ref))==key for ref in refs['aas']):continue
            if checksum(read(refs['bsp'][0]))!=key:continue
            dest=run/'q3ut4'/'maps'/f.name
            if not dest.exists():atomic(dest,f.read_bytes())
        except Exception as exc:print('AAS not staged',f,exc)
def scan(game):
    entries=discover(roots(game));report=[]
    for name,refs in sorted(entries.items()):
        try:
            info=create(ROOT,game,name,refs)
            line=f"{name}   {info['key']}   {info['areas']} areas   {info['status']}"
        except Exception as exc:line=f'{name}   failed   {exc}'
        print(line,flush=True);report.append(line)
    index(ROOT)
    atomic(ROOT/'movement-maps'/'scan.txt',('\n'.join(report)+'\n').encode())
    print('Scanned',len(entries),'maps. Open Movement-Atlas.html')
if __name__=='__main__':
    game=Path(sys.argv[1] if len(sys.argv)>1 and sys.argv[1] else default_game())
    if not (game/'q3ut4').is_dir() and not (game/'maps').is_dir() and game.name.lower() not in ('maps','q3ut4'):
        game=Path(input('Game or q3ut4 directory ').strip().strip('"'))
    scan(game.resolve())
