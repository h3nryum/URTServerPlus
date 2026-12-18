"""Exercise local pruning, stale-edit protection and exact map rollback in isolation."""
import sys,tempfile,json,shutil
from pathlib import Path
root=Path(__file__).resolve().parents[1]
sys.path.insert(0,str(root/'app'))
from history21 import History,LABELS
from unittest.mock import patch
from datetime import datetime
from map_catalog import emit
from plusnav import atomic
from atlas20 import js
with tempfile.TemporaryDirectory() as tmp, patch('history21.datetime') as clock:
    # Force all writes and the automatic pre-restore backup into one clock tick.
    clock.now.return_value=datetime(2026,12,17,12,0,0)
    t=Path(tmp);key=-385523861
    a,b,c,d=History(t,key).paths
    atomic(a,json.dumps(dict(runs=["fixture"],points=[[1,1,1,"floor",8],[10,12,3,"floor",2]],exits=[[512,512,0,2,0,4,11]])).encode())
    atomic(c,json.dumps({"1-0":[[100,1,[[200,200,0],[400,400,0]]]]}).encode())
    pts=json.loads(a.read_bytes())['points']
    x,y,z=[pts[0][i]*s+s//2 for i,s in enumerate((32,32,24))]
    atomic(b,json.dumps([[x,y,z,3],[x,y,z+100,7]]).encode())
    emit(d,'plusSnapshot',dict(key=key,points=pts,session=pts[:1],stalls=[[x,y,z,[1],100,1,1,0]],best={'West':1}))
    h=History(t,key)
    counts,out=h.plan(set(LABELS),[x,y,z],48)
    assert counts['floor'] and counts['zones']==counts['marks']==1 and not counts['routes']
    h.commit(out)
    q=History(t,key)
    assert len(q.zones)==1 and q.routes==h.routes and q.db['runs']==h.db['runs']
    assert js(d)['points']==q.db['points'] and js(d)['session']==pts[:1] and not js(d)['stalls']
    try:h.commit(out)
    except ValueError:pass
    else:raise AssertionError('stale edit')
    original,=q.folder.glob('*.zip')
    q.commit(q.plan(set(LABELS))[1])
    r=History(t,key)
    assert not r.db['points'] and not r.db['exits'] and not r.zones and not any(r.routes.values()) and not r.snap['best']
    assert len(list(q.folder.glob("*.zip")))==2
    r.restore(original)
    assert len(list(q.folder.glob("*.zip")))==3
    assert h.read()==h.old
    print('PASS local and map-wide cleanup, floor separation, session preservation, stale edit guard, exact restore')
    centers=[[x,y,z],[x,y,z],[x,y,z+100]]
    counts,out=h.plan({'zones'},centers,0)
    assert counts['zones']==2 and json.loads(out[1])==[]
    counts,out=h.plan({'zones'},centers[:2],0)
    assert counts['zones']==1 and json.loads(out[1])==[[x,y,z+100,7]]
    print('PASS exact single and multiple selection, overlapping scopes counted once')
