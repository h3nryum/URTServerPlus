from pathlib import Path
from tempfile import TemporaryDirectory
import runpy,struct,zipfile,subprocess,sys,time
from best14 import Routes,CASA
from live_maps import Monitor
from perf14 import Meter
from memory_layout import REGIONS
root=Path(sys.argv[1]).resolve()
commands=runpy.run_path(str(root/'tools/run-server.py'))['test_commands']
q=zipfile.ZipFile(root/'zzzz_urtserverplus.pk3').read('vm/qagame.qvm')
m,n,c,l,d,e,f,g=struct.unpack_from('<8I',q)
assert m==0x12721444 and n==1011941 and c+l<=d and d+e+f==len(q)
print('QVM header OK, custom regions',sum(i[2]*64 for i in REGIONS))
with TemporaryDirectory() as folder:
    tmp=Path(folder)
    for count in (4,8,16,32):
        commands(tmp,count)
        lines=[l for l in (tmp/'plus14-bots.cfg').read_text().splitlines() if l.startswith('addbot ')]
        assert len(set(lines))==count and sum('5 blue' in s for s in lines)==count//2
    print('Balanced rosters 4/8/16/32 OK')
    monitor=Monitor(tmp,tmp,tmp)
    def send(s):monitor.feed((s+'\n').encode())
    send(f'Server: ut4_casa\nPLUS03D_R19_READY\nPLUS03_MAP_V1_ {CASA} 0')
    for slot in range(4):
        send(f'ClientUserinfoChanged: {slot} n\\Plus\\t\\{2-slot%2}\\r\\2')
    for j in range(3):
        for slot in range(4):
            d=1+slot%2;lane=1 if slot<2 else 26
            send(f'PLUS03_ROUTE_V1 1 0 {slot} {d} {lane} 0 250 320')
        for i in range(45):
            for slot in range(4):
                d=1+slot%2;lane=1 if slot<2 else 26
                steps=32 if (slot in (0,3)) else 44
                f=min(1,i/steps)
                if d==2:f=1-f
                if i==22:send(f'PLUS03_ROUTE_V1 3 {i*250} {slot} {d} {lane} 2 111 250')
                send(f'PLUS03_POS_V1 {i*250} {slot} {int(4029-f*3501)} {int(-1649+404*f)} 30')
        if j<2:assert not monitor.routes.best()
    assert len(monitor.bots[CASA])==4 and (0,2) in monitor.bots[CASA]
    monitor.routes.save()
    r=Routes(tmp)
    assert r.config()=='set g_plusWest 1\nset g_plusEast 26\n',r.config()
    for i in range(4):
        for line in ('PLUS03_ROUTE_V1 1 0 0 1 1 0 1 2','PLUS03_POS_V1 100 0 4029 -1649 0','Kill: 1 0 5'):r.feed(line)
    assert r.best()['West']['lane']==26
    print('Timed crossings, team separation, persistence, failure reversal OK')
    p=subprocess.Popen([sys.executable,'-c','import time;time.sleep(2)'])
    meter=Meter(tmp,4);meter.sample(p);time.sleep(1.1);meter.sample(p);p.wait();meter.flush()
    assert (tmp/'performance.txt').exists()
    print('Process sampling OK')

    from report15 import timing
    report=timing('PLUS03_TIME_V1 5000 10001 99 112 3 21 2 5 1\nPLUS03_TIME_V1 10000 15002 100 53 4 1 0 2 0',tmp)
    assert '112 ms' in report and 'published 7' in report and '>=80 ms: 2' in report
    print('PASS spike report')
    from recovery19 import stage19,finish19
    stage19(tmp,tmp)
    assert (tmp/'plusnav/-732606486.r19').stat().st_size==2048
    log=f'PLUS03_MAP_V1_ {CASA} 0\nPLUS19_WATCH 12500 1 6 0 200 100 0 12000 14 3 1\nPLUS19_WATCH 15000 1 0 12 200 100 0 14500 18 -1 1'
    monitor.feed((log+'\n').encode())
    assert monitor.stalls[CASA][0][-2:]==[1,1]
    assert '12s stalls 1' in finish19(tmp,tmp,log)
    stage19(tmp,tmp)
    assert struct.unpack_from('<4i',(tmp/f'plusnav/{CASA}.r19').read_bytes())==(200,100,0,1)
    print('PASS zone cache, hover data and recovery CSV')
