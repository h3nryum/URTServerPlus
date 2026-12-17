"""Offline lab integration and integrity tests. No installed game required."""
from pathlib import Path
import tempfile,sys,threading
root=Path(__file__).resolve().parents[1]
sys.path.insert(0,str(root/'app'))
import lab23 as lab
with tempfile.TemporaryDirectory() as d:
    p=Path(d);q=p/'q3ut4';q.mkdir()
    log=q/'qconsole.log';clock=lab.Clock(p,'ut4_casa',60,0)
    assert not clock.tick(1)
    log.write_bytes(b'Server: ut4_casa\nPLUS03_TIME_V1 1')
    assert not clock.tick(2) and clock.ready is None
    with log.open('ab') as f:f.write(b' 2 3 4 5 6 7 8 9\n')
    assert not clock.tick(5)
    for t in (30,55):
        with log.open('ab') as f:f.write(b'PLUS03_TIME_V1 1 2 3 4 5 6 7 8 9\n')
        assert not clock.tick(t)
    assert not clock.tick(64) and clock.tick(65)
    assert 'complete' in (p/'end.json').read_text()
    assert lab.Clock(p,'ut4_turnpike',60,0).tick(3)
    log.unlink();assert lab.Clock(p,'x',60,0).tick(121)
    jobs=lab.plan('ut4_casa,ut4_turnpike','4,8',1,2,{'g_plusTactics':'0'},{'g_plusTactics':'1'})
    assert len(jobs)==16 and ''.join(j['side'] for j in jobs)=='ABABABABBABABABA'
    for bad in ['../test','a;quit','']:
        try:lab.plan(bad,'4',1,1,{},None)
        except ValueError:continue
        raise AssertionError(bad)
    stop=threading.Event()
    def mock(base,game,port,job,cancel,notify):
        assert not (base/'server-data').exists()
        test=base/'movement-cache/test.json';assert not test.exists();test.write_text('[]')
        r=base/'sessions/test';r.mkdir(parents=True)
        (r/'summary.txt').write_text(f"{job['bots']} distinct slots recorded ground movement\n3s stalls 5, 12s stalls 1, 30s critical reports (repeat every 30s) 0\nrecovery starts 2, timed captures 3, team risk diversions 4")
        (r/'performance.txt').write_text('Server CPU 7.35% of one core, peak sampled working set 145.11 MiB.')
        (r/'frame-timing.csv').write_text('intervals,gaps_ge_80ms,max_gap_ms\n10000,3,123\n')
        (r/'settings.csv').write_text('name,status\ng_plusTactics,OK\n')
        (r/'recovery19.csv').write_text('stage,area\n6,21125\n')
        m=lab.measure(r,job)
        assert m['hotspots']=='A21125 ×1' and m['cpu']==7.35 and m['critical']==0
        if job['side']=='B':m['captures']+=2
        if job['repeat']==2 and job['side']=='A':m['status']='invalid'
        return m
    out=p/'results'
    note=lab.execute(root,out,p,27970,jobs,stop,lambda *args:None,mock)
    assert '4 valid pairs' in note and not (root/'movement-cache/test.json').exists()
    import csv
    pairs=list(csv.DictReader((out/'changes.csv').open(encoding='utf-8-sig')))
    assert len(pairs)==4 and all(int(x['captures'])==2 for x in pairs)
    def cancel(*a):
        stop.set();return dict(status='Cancelled')
    assert '1/16' in lab.execute(root,p/'cancel',p,27970,jobs,stop,lambda *args:None,cancel)
    print('PASS timing, startup timeout, wrong map, queue, isolation, incomplete pairs, metrics, CSV, cancellation')
