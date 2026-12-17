"""Run offline. No game, network or Windows host required."""
import tempfile,sys,runpy,json,zipfile
from pathlib import Path
root=Path(__file__).resolve().parents[1]
sys.path.insert(0,str(root/'app'))
import bench245 as b,lab23 as lab
jobs=b.rates(lab.plan('ut4_casa','0,4,8,16,32',1,1,{},None),'Both',True)
assert len(jobs)==30
rows=[dict(j,trial=str(i),status='OK',cpu=float(i)) for i,j in enumerate(jobs)]
assert len(lab.compare(rows))==30
rows[3]['status']='unsupported'
assert len(lab.compare(rows))==28
assert b.distribution(range(101))['P10']==10 and b.distribution(range(101))['P90']==90
assert b.distribution([8])['sd']==0 and not b.distribution([])
commands=runpy.run_path(str(root/'tools/run-server.py'))['test_commands']
with tempfile.TemporaryDirectory() as d:
    t=Path(d);q=t/'q3ut4';q.mkdir()
    for job in jobs:
        if job['side']=='P':
            commands(q,job['bots'],job)
            assert f"set sv_fps {job['hz']}\n" in (q/'plus03-r19.cfg').read_text()
            assert sum(len(l.split()) for l in (q/'plus14-bots.cfg').read_text().splitlines() if l.startswith('addbot '))==6*job['bots']
        else:
            b.stock_commands(q,job,job['bots'])
            assert f"set sv_fps {job['hz']}\n" in (q/'bench.cfg').read_text()
            assert (q/'roster.cfg').read_text().count('addbot Tiger')==job['bots']
    exe=__import__('platform2411').stock(t);exe.write_bytes(b'stub')
    with zipfile.ZipFile(q/'zUrT43_qvm.pk3','w') as z:z.writestr('vm/qagame.qvm',b'stub')
    b.stock_check(t,root)
    with zipfile.ZipFile(q/'conflict.pk3','w') as z:z.writestr('vm/qagame.qvm',b'stub')
    try:b.stock_check(t,root)
    except ValueError:pass
    else:raise AssertionError('contamination')
    log=q/'qconsole.log';log.touch()
    status=lambda port:'statusResponse\n\\g_gametype\\7\\mapname\\ut4_casa\n'
    assert b.check_status(status(0),'ut4_casa',0) and not b.check_status(status(0),'ut4_casa',4)
    for actual in [20,40]:
        def query():
            with log.open('ab') as f:f.write(f'"sv_fps" is:"{actual}^7", the default\r\n'.encode())
        g=b.Guard(t,dict(hz=40,map='ut4_casa',lab_seconds=60,port=0),None,0,status,query)
        assert not g.tick(g.start+7)
        done=g.tick(g.start+8)
        if actual==20:assert done and 'Unsupported' in (t/'end.json').read_text()
        else:
            assert not done and not g.tick(g.start+69) and g.tick(g.start+70)
            assert json.loads((t/'end.json').read_text())['reason']=='complete'
    lab.write(t/'plan.json',jobs)
    case=t/'0/sessions/test';case.mkdir(parents=True)
    (case/'performance.csv').write_text('seconds,core_percent,rss_MiB\n1,10,25\n2,30,40\n')
    b.timeline(case);lab.write(case/'percentiles.json',b.samples(case));lab.report(t,rows)
    assert (t/'percentiles.csv').exists() and 'timeline.html' in (t/'report.html').read_text()
    print('PASS 30 trial matrix, rosters, sample summaries, mismatched rates, package conflicts, timelines and comparisons')
