"""Bound the whole quick queue, including prep and export, in a private worker."""
import platform2411
import json,os,socket,subprocess,sys,time,threading,queue,ctypes,zipfile
from pathlib import Path
from lab23 import plan,execute
from bench245 import rates,logging_jobs,stock_check
from session20 import ROOT
LIMIT=1800
RESERVE=120

def quick_plan(maps,counts,settings,stock=False):
    name=maps.strip().replace(',',' ').split()
    if not name:raise ValueError('Enter a map first.')
    base=plan(name[0],counts,1,1,settings,None)
    if len(base)>2:raise ValueError('Quick tests accept one or two bot counts. Try 6,12.')
    return logging_jobs(rates(base,'Both',stock),stock)

def preflight(game,port,jobs):
    from map_catalog import discover,roots
    if not 1<=port<=65535 or port==27971:raise ValueError('Check the Overview port.')
    name=jobs[0]['map']
    for path in (ROOT/platform2411.ENGINE,ROOT/'zzzz_urtserverplus.pk3',game/'q3ut4/zUrT43_qvm.pk3'):
        if not path.is_file():raise ValueError('Missing '+str(path))
        if path.suffix=='.pk3':
            with zipfile.ZipFile(path) as z:
                if 'vm/qagame.qvm' not in [f.lower() for f in z.namelist()]:raise ValueError('Missing game module in '+path.name)
    if any(j['side']=='S' for j in jobs):stock_check(game,ROOT)
    refs=discover(roots(game)).get(name.lower(),{})
    if not refs.get('bsp'):raise ValueError('Map not found • '+name)
    with socket.socket(socket.AF_INET,socket.SOCK_DGRAM) as sock:sock.bind(('127.0.0.1',port))
    nav=bool(refs.get('aas') or list((ROOT/'generated-aas').glob('*/'+name+'.aas')))
    return f"{name} • UDP {port} available • "+('AAS file found' if nav else 'No AAS found. Bot movement may fail.')+' • '+str(len(jobs))+' trials planned'

def isolate():
    # Keep the only handle inside this worker. Its exit closes the job and
    # removes only its descendants, including a stalled dedicated server.
    if os.name!='nt':return
    from ctypes import wintypes as w
    c=ctypes
    class Basic(c.Structure):
        _fields_=[('times',c.c_int64*2),('flags',w.DWORD),('working',c.c_size_t*2),('active',w.DWORD),('affinity',c.c_size_t),('priority',w.DWORD),('scheduling',w.DWORD)]
    class Extended(c.Structure):
        _fields_=[('basic',Basic),('io',c.c_uint64*6),('memory',c.c_size_t*4)]
    k=c.WinDLL('kernel32',use_last_error=True)
    k.CreateJobObjectW.restype=w.HANDLE
    job=w.HANDLE(k.CreateJobObjectW(None,None))
    info=Extended();info.basic.flags=0x2000
    if not job or not k.SetInformationJobObject(job,9,c.byref(info),c.sizeof(info)) or not k.AssignProcessToJobObject(job,w.HANDLE(-1)):
        raise c.WinError(c.get_last_error())

class Stop:
    def __init__(self,root,deadline):self.root=root;self.deadline=deadline
    def is_set(self):
        return time.monotonic()>=self.deadline-RESERVE or (self.root/'cancel.request').exists()

def worker():
    def send(text,row=None):print(json.dumps([text,row]),flush=True)
    try:
        isolate()
        data=json.loads(sys.stdin.readline())
        dest=Path(data['dest']);game=Path(data['game']);jobs=data['jobs'];port=data['port']
        send('Checking map, installation and port…')
        send(preflight(game,port,jobs))
        stop=Stop(dest,data['deadline'])
        if stop.is_set():return send('Stopped during setup',False)
        result=execute(ROOT,dest,game,port,jobs,stop,send)
        send(result,False)
    except Exception as exc:send('Quick test stopped • '+str(exc),False)

def supervise(dest,game,port,jobs,cancel,notify,limit=LIMIT):
    deadline=time.monotonic()+limit
    dest.mkdir(parents=True)
    params=dict(dest=str(dest),game=str(game),port=port,jobs=jobs,deadline=deadline)
    proc=subprocess.Popen([sys.executable,'-B','-u',str(ROOT/'app/quick247.py')],stdin=subprocess.PIPE,stdout=subprocess.PIPE,stderr=subprocess.STDOUT,text=True,errors='replace',creationflags=getattr(subprocess,'CREATE_NO_WINDOW',0),start_new_session=os.name!='nt')
    events=queue.Queue()
    def read():
        for line in proc.stdout:
            try:events.put(json.loads(line))
            except ValueError:continue
        events.put(None)
    threading.Thread(target=read,daemon=True).start()
    result='Quick worker ended unexpectedly';last='Preparing';prev=None
    try:
        proc.stdin.write(json.dumps(params)+'\n');proc.stdin.close()
        while True:
            left=deadline-time.monotonic()
            if left<=0:return '30-minute limit reached. Only completed trials are usable.'
            if cancel.is_set() and not (dest/'cancel.request').exists():(dest/'cancel.request').touch()
            if prev!=int(left):
                prev=int(left);notify(f'{prev//60:02}:{prev%60:02} left   •   '+last,None)
            try:event=events.get(timeout=min(.3,left))
            except queue.Empty:continue
            if event is None:break
            last,row=event
            if row is False:result=last
            elif row:notify(last,row)
        return result
    finally:
        if proc.poll() is None:
            if os.name=='nt':proc.kill()
            else:
                import signal
                try:os.killpg(proc.pid,signal.SIGKILL)
                except ProcessLookupError:pass
        proc.wait()
        from labfiles import clean_worker
        clean_worker(dest,jobs)
if __name__=='__main__':worker()
