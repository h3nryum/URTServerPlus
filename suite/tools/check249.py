"""Exercise first-copy protection and live query validation using temporary fixtures."""
from pathlib import Path
import tempfile,sys,json
sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'app'))
import backup249 as b
from bench245 import Guard,console_result,diagnose
with tempfile.TemporaryDirectory() as tmp:
    t=Path(tmp).resolve();b.HOME=t/'private';game=t/'game';q=game/'q3ut4';(q/'profiles').mkdir(parents=True)
    a=q/'server.cfg';c=q/'profiles/Keys.CFG';d=game/'autoexec.cfg'
    old=b'original\x80\r\n';a.write_bytes(old);c.write_bytes(b'keys');d.write_bytes(b'')
    (q/'assets.pk3').write_bytes(b'ignored')
    assert b.protect(b.collect([game]))==3
    a.write_bytes(b'new');b.before_write(a);c.unlink()
    assert b.protect(b.collect([game]))==2
    assert b.restore([str(a),str(c)])==2
    assert a.read_bytes()==old and c.read_bytes()==b'keys'
    assert next((b.HOME/'Before restore').glob('*/*-server.cfg')).read_bytes()==b'new'
    assert b.restore([str(a)])==0
    other=t/'second/q3ut4/server.cfg';other.parent.mkdir(parents=True);other.write_bytes(b'clean')
    b.before_write(other);assert len(b.entries())==4
    with b.database() as db:db.execute("UPDATE originals SET data=? WHERE path=?",(b'damaged',str(c)))
    a.write_bytes(b'must stay')
    for fn in (lambda:b.protect([c]),lambda:b.restore([str(a),str(c)])):
        try:fn()
        except OSError:pass
        else:raise AssertionError('accepted damaged backup')
    assert a.read_bytes()==b'must stay'
    run=t/'trial';log=run/'q3ut4/qconsole.log';log.parent.mkdir(parents=True);log.touch()
    sample=b'LAB249_BEGIN \r\n"g_gametype" is:"7^7" default:"0^7"\r\nmap: ut4_casa\r\nnum score ping name   lastmsg address qport rate\r\n--- --- ---\r\n  0   0   0 PlusB01^7    0 bot    0 16384\r\n  1   0   0 PlusR01^7    0 bot    0 16384\r\nLAB249_END \r\n'
    assert console_result(sample,'ut4_casa',2)==''
    assert 'Roster 2' in console_result(sample,'ut4_casa',6)
    assert 'Game mode' in console_result(sample.replace(b'7^7',b'3^7'),'ut4_casa',2)
    assert 'Map' in console_result(sample,'ut4_turnpike',2)
    assert 'Only 1' in console_result(sample.replace(b' bot ',b' ip ',1),'ut4_casa',2)
    assert not diagnose('statusResponse\n\\gametype\\7\\MapName\\ut4_casa\n','ut4_casa',0)
    def timeout(port):raise TimeoutError('no response')
    def put(data):
        with log.open('ab') as f:f.write(data)
    for side in ('P','L'):
        def rate():
            if g.ready:put(b'LAB_RECORDING_RESUMED\n'+sample)
            put(b'"sv_fps" is:"40^7"\n')
            if not g.ready:put(b'LAB_RECORDING_PAUSED\n')
        g=Guard(run,dict(map='ut4_casa',hz=40,port=27970,side=side,lab_seconds=60),None,2,timeout,rate,lambda:put(sample))
        for tick in [7,8,9,20,31,42,53,64,70]:assert not g.tick(g.start+tick)
        assert g.tick(g.start+71)
        assert json.loads((run/'end.json').read_text())['reason']=='complete'
    print('PASS original preservation, rollback copies, corruption rejection, CTF, roster, missing UDP and console verification')
