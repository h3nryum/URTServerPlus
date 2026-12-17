"""Sample the dedicated process. CPU uses one logical core as 100%."""
import os,time,ctypes as c
from pathlib import Path
def usage(proc):
    if os.name=='nt':
        from ctypes import wintypes as w
        h=w.HANDLE(int(proc._handle))
        times=[c.c_ulonglong() for _ in range(4)]
        if not c.windll.kernel32.GetProcessTimes(h,*map(c.byref,times)):raise OSError()
        class Counters(c.Structure):
            _fields_=[('cb',w.DWORD),('faults',w.DWORD),('values',c.c_size_t*8)]
        m=Counters();m.cb=c.sizeof(m)
        if not c.windll.psapi.GetProcessMemoryInfo(h,c.byref(m),m.cb):raise OSError()
        return (times[2].value+times[3].value)*1e-7,m.values[1]/1048576
    fields=Path(f'/proc/{proc.pid}/stat').read_text().rsplit(')',1)[1].split()
    return (int(fields[11])+int(fields[12]))/os.sysconf('SC_CLK_TCK'),int(fields[21])*os.sysconf('SC_PAGE_SIZE')/1048576
def transfers(proc):
    if os.name=='nt':
        from ctypes import wintypes as w
        v=(c.c_ulonglong*6)()
        if c.windll.kernel32.GetProcessIoCounters(w.HANDLE(int(proc._handle)),c.byref(v)):return v[3],v[4]
    return None
class Meter:
    def __init__(self,path,count):
        self.path=path;self.count=count;self.start=time.monotonic();self.prev=None;self.peak=0;self.fail=False;self.rows=[];self.summary=None
    def sample(self,proc):
        now=time.monotonic()
        if self.fail or self.prev and now-self.prev[0]<1:return
        try:
            cpu,mem=usage(proc);io=transfers(proc)
            if not self.prev:
                self.first=(now,cpu)
                (self.path/'performance.csv').write_text('requested_bots,seconds,core_percent,rss_MiB,read_KiB_s,write_KiB_s\n')
            else:
                pct=100*(cpu-self.prev[1])/(now-self.prev[0]);self.peak=max(self.peak,mem)
                extra=','.join(f'{(a-b)/1024/(now-self.prev[0]):.2f}' for a,b in zip(io,self.io)) if io and self.io else ','
                self.rows.append(f'{self.count},{now-self.start:.2f},{pct:.2f},{mem:.2f},{extra}\n')
                mean=100*(cpu-self.first[1])/(now-self.first[0])
                self.summary=(f'{self.count} bots requested, {now-self.start:.1f}s including startup. Server CPU {mean:.2f}% of one core, peak sampled working set {self.peak:.2f} MiB.\n')
            self.prev=now,cpu;self.io=io
            if len(self.rows)>=30:self.flush()
        except Exception as exc:
            self.fail=True;print('Performance sampling unavailable',exc)

    def flush(self):
        if not self.rows:return
        try:
            with (self.path/'performance.csv').open('a') as f:f.writelines(self.rows)
            self.rows.clear()
            if self.summary:(self.path/'performance.txt').write_text(self.summary)
        except OSError as exc:
            self.fail=True;print('Performance output unavailable',exc)
