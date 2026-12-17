"""Exercise disposable mounts, roster timing and overflow detection offline."""
import tempfile,sys,runpy,json,os
from unittest.mock import patch
from pathlib import Path
root=Path(__file__).resolve().parents[1]
sys.path.insert(0,str(root/'app'))
import labfiles as lf,bench245 as b,lab23
commands=runpy.run_path(str(root/'tools/run-server.py'))['test_commands']
with tempfile.TemporaryDirectory() as folder:
    d=Path(folder)
    cache=d/'.lab-cache'
    cache.mkdir()
    lab23.snapshot(root,cache/'seed')
    assert not list(cache.rglob('*.exe')) and not list(cache.rglob('*.pk3'))
    base=d/'001-P';run=base/'sessions/test';run.mkdir(parents=True)
    q=run/'q3ut4'
    src=root/lf.NAMES[0];before=src.read_bytes()
    with patch.object(lf,'personality',side_effect=lambda game,out:out.write_bytes(b'profile')) as build:
        for side in ('S','E'):
            with lf.packages(base,d,side):assert not q.exists()
        with lf.packages(base,d,'P'):
            assert (q/lf.NAMES[0]).read_bytes()==before
            (q/'qconsole.log').write_bytes(b'Server command overflow')
        with patch.object(os,'link',side_effect=OSError):
            try:
                with lf.packages(base,d,'L'):
                    assert not src.samefile(q/src.name)
                    raise InterruptedError()
            except InterruptedError:pass
        assert build.call_count==1 and not list(q.glob('*.pk3')) and src.read_bytes()==before
    for hz in [20,40]:
        opts=dict(hz=hz,map='ut4_casa')
        for n in range(65):
            commands(q,n,opts,base)
            b.stock_commands(q,opts,n)
            for name in ['plus14-bots.cfg','roster.cfg']:
                lines=(q/name).read_text().splitlines()
                assert sum(l.startswith('addbot ') for l in lines)==n
                assert lines.count(f'wait {hz//2}')==((n-1)//4 if n>=16 else 0)
            for name in ['bench.cfg','plus03-r19.cfg']:assert 'set bot_minplayers 0' in (q/name).read_text()
    guard=b.Guard(run,opts,None,32,None,None)
    assert guard.tick(guard.next) and 'overflow' in json.loads((run/'end.json').read_text())['reason']
    (q/src.name).touch()
    lf.clean_worker(d,[dict(side='P')])
    assert not cache.exists() and not (q/src.name).exists() and (q/'qconsole.log').exists()
print('Lab mounts, cleanup, paced rosters and overflow checks passed')
import quick247
with tempfile.TemporaryDirectory() as folder:
    d=Path(folder)
    for n in range(65):
        (d/'lab-bots.txt').write_text(str(n))
        assert {j['bots'] for j in quick247.quick_plan('ut4_casa',b.counts(d),{},False)}=={n}
    for v in ['-1','65','5.5','']:
        try:lab23.plan('ut4_casa',v,1,1,{},None)
        except ValueError:continue
        raise AssertionError(v)
print('All 65 Lab totals accepted, invalid values rejected')
