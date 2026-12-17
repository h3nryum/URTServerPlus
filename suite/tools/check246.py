"""Check both trial sizes, log transitions and comparisons without a live game."""
from pathlib import Path
import tempfile,sys,runpy,json
root=Path(__file__).resolve().parents[1]
sys.path.insert(0,str(root/'app'))
from bench245 import counts,logging_jobs,rates,Guard
from lab23 import plan,compare
commands=runpy.run_path(str(root/'tools/run-server.py'))['test_commands']
with tempfile.TemporaryDirectory() as tmp:
    p=Path(tmp);q=p/'q3ut4';q.mkdir()
    for v in ['6','12','6,12']:
        (p/'lab-bots.txt').write_text(v);assert counts(p)==v
    base=plan('ut4_casa',counts(p),1,2,{},None)
    for matrix in [False,True]:
        jobs=logging_jobs(rates(base,'Both',matrix),matrix)
        assert len(jobs)==(32 if matrix else 16)
        assert [j['side'] for j in jobs if j['bots']==6 and j['hz']==20 and j['side'] in ('L','P')]==list('LPPL')
        results=[]
        for j in jobs:
            if j['side'] not in ('L','P'):continue
            commands(q,j['bots'],j)
            roster=(q/'plus14-bots.cfg').read_text()
            assert roster.count(' blue ')==roster.count(' red ')==j['bots']//2
            profile=(q/'plus03-r19.cfg').read_text()
            for k,v in j['overrides'].items():assert f'set {k} {v}\n' in profile
            results.append(dict(j,status='OK',cpu=10 if j['side']=='P' else 6))
        changes=compare(results);assert len(changes)==8 and all(d['cpu']==4 for d in changes)
    log=q/'qconsole.log'
    for unexpected in (False,True):
        log.write_bytes(b'init\n')
        def command():
            with log.open('ab') as f:
                f.write(b'LAB_RECORDING_RESUMED\r\n"sv_fps" is:"40^7"\r\n' if g.ready else b'"sv_fps" is:"40^7"\r\nLAB_RECORDING_PAUSED\r\n')
        g=Guard(p,dict(hz=40,map='ut4_casa',port=1,side='L',lab_seconds=60),None,6,lambda port:'statusResponse\n\\g_gametype\\7\\mapname\\ut4_casa\n'+'0 0 "bot"\n'*6,command)
        assert not g.tick(g.start+7) and not g.tick(g.start+8) and g.ready
        if unexpected:
            with log.open('ab') as f:f.write(b'spam')
        assert g.tick(g.start+69) or g.tick(g.start+70)
        assert (json.loads((p/'end.json').read_text())['reason']=='complete')!=unexpected
    print('PASS editable bot counts, 3v3, 6v6, alternating logging pairs, both rates, log resume and contamination rejection')
