"""Offline checks for quick queues and the independent worker deadline."""
import sys,tempfile,time,threading,zipfile
from pathlib import Path
root=Path(__file__).resolve().parents[1]
sys.path.insert(0,str(root/'app'))
import quick247 as q
for counts,size in [('6',4),('12',4),('6,12',8)]:
    for stock in [True,False]:
        jobs=q.quick_plan('ut4_casa, ut4_oildepot',counts,{},stock)
        assert len(jobs)==size*(2 if stock else 1)
        assert all(j['map']=='ut4_casa' and j['seconds']==60 for j in jobs)
        assert {j['hz'] for j in jobs}=={20,40}
        assert {j['side'] for j in jobs}==set('SELP' if stock else 'LP')
try:q.quick_plan('ut4_casa','6,8,12',{},False)
except ValueError:pass
else:raise AssertionError('queue too large')
with tempfile.TemporaryDirectory() as d:
    p=Path(d);game=p/'game';base=game/'q3ut4';base.mkdir(parents=True)
    stop=q.Stop(p,time.monotonic()+119);assert stop.is_set()
    with zipfile.ZipFile(base/'zUrT43_qvm.pk3','w') as z:
        for f in ['vm/qagame.qvm','maps/ut4_casa.bsp','maps/ut4_casa.aas']:z.writestr(f,b'fixture')
    assert 'AAS file found' in q.preflight(game,0+27968,jobs)
    # A missing installation must never trigger a game launch.
    msg=q.supervise(p/'missing',p/'absent',27968,jobs,threading.Event(),lambda *a:None)
    assert 'Missing' in msg,msg
    start=time.monotonic()
    msg=q.supervise(p/'timeout',p/'absent',27968,jobs,threading.Event(),lambda *a:None,limit=.001)
    assert 'limit reached' in msg and time.monotonic()-start<5,msg
print('PASS quick pair counts, optional stock, validation, worker startup and cutoff')
