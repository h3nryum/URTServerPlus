"""Mirror one manager child. No desktop hooks or external log file required."""
import os,queue,threading,time,re
from collections import deque
import control20

class Buffer:
    """The UrT edit control replaces the whole buffer at the 32K limit."""
    def __init__(self):
        self.last='';self.pending=''
    def update(self,current):
        if current is None or current==self.last:return []
        if current.startswith(self.last):new=current[len(self.last):]
        else:
            new=current
            self.pending=''
        self.last=current
        parts=(self.pending+new).split('\n')
        self.pending=parts.pop()
        return [v.strip('\r')+'\n' for v in parts]

class Merge:
    """Match echoes across channels once while keeping same-source repeats."""
    def __init__(self):
        self.recent=deque();self.pending={}
    def keep(self,origin,line,now):
        while self.recent and (now-self.recent[0][0]>1.5 or len(self.recent)>=4096):
            _,pair,token=self.recent.popleft()
            group=self.pending.get(pair)
            if group and group[0] is token:
                group.popleft()
                if not group:del self.pending[pair]
        key=re.sub(r'\^[0-9]','',line).rstrip('\r\n')
        opposite=(1-origin,key)
        group=self.pending.get(opposite)
        if group:
            group.popleft()
            if not group:del self.pending[opposite]
            return False
        pair=(origin,key);token=object()
        self.recent.append((now,pair,token))
        self.pending.setdefault(pair,deque()).append(token)
        return True

def stream(proc,visible,report):
    if os.name!='nt':
        yield from proc.stdout
        return
    pipe=queue.Queue(maxsize=8192)
    def drain():
        try:
            for line in proc.stdout:pipe.put(line)
        finally:pipe.put(None)
    threading.Thread(target=drain,daemon=True).start()
    clock=time.monotonic;start=clock();end=None;closed=False
    last=None;buffer=Buffer();merge=Merge();announced=False;warned=False
    while True:
        now=clock()
        if proc.poll() is None:
            try:
                h=last if last and control20.current(proc.pid,last) else control20.engine_window(proc.pid)
                if h:
                    if h!=last:buffer=Buffer();last=h
                    control20.visibility(proc.pid,h,visible.is_set())
                    snap=control20.read_buffer(proc.pid,h)
                    if snap is not None and not announced:
                        report('Connected to the server window.');announced=True
                    if snap is None and now-start>4 and not warned:
                        report('Window text unavailable. Using process output.');warned=True
                    for line in buffer.update(snap):
                        if merge.keep(1,line,now):yield line
            except OSError as e:
                if not warned:report('Window unavailable. Using process output. '+str(e));warned=True
        elif end is None:end=now
        for i in range(2048):
            try:line=pipe.get_nowait()
            except queue.Empty:break
            if line is None:closed=True;break
            if merge.keep(0,line,now):yield line
        if end is not None and (closed or now-end>2):break
        time.sleep(.025 if now-start<2 or end is not None else .15)
    if buffer.pending and merge.keep(1,buffer.pending,clock()):yield buffer.pending+'\n'
