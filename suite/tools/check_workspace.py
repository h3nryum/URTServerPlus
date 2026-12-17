"""Offline checks for the shipped runtime. No game install or live server required."""
import sys,runpy,tempfile,json,sqlite3,os,re
from pathlib import Path
from contextlib import closing
root=Path(__file__).resolve().parents[1]
sys.path[:0]=[str(root/'app'),str(root/'tools/python')]
import manager,players20,profiles,combat_stats,studio20,atlas20
from fixrun import PIPE
from session20 import defaults
from unittest.mock import patch
assert len(manager.CATALOG)>500
run=runpy.run_path(str(root/'tools/run-server.py'))
with tempfile.TemporaryDirectory() as folder:
    tmp=Path(folder)
    before=(root/'plus03-r19.cfg').read_bytes()
    profile={'map':'ut4_oildepot','overrides':{'g_plusReplay':'2','g_stamina':'1','g_plusSmooth':'0'}}
    for count in (4,8,16,32):
        cmds=run['test_commands'](tmp,count,profile)
        assert cmds[cmds.index('+map')+1]=='ut4_oildepot'
        assert (tmp/'plus14-bots.cfg').read_text().count('addbot')==count
        assert 'set g_stamina 1' in (tmp/'plus16-post.cfg').read_text()
        assert 'set g_plusReplay 2' in (tmp/'plus03-r19.cfg').read_text()
    assert before==(root/'plus03-r19.cfg').read_bytes()
    print('PASS per-session map, roster, overrides, post-load settings and original profile protection')
    src=tmp/'test.db';dest=tmp/'profile.db'
    a='a'*32;b='b'*32
    with closing(profiles.open_db(src)) as db:
        for guid in (a,b):profiles.do_request(db,1,guid,'127.0.0.1','Same name','',1000)
        combat_stats.add_total(db,(a,'Same name'),kills=2)
        combat_stats.add_total(db,(b,'Same name'),deaths=2)
        for session in ('alpha','bravo'):
            combat_stats.add_total(db,combat_stats.identity('','PlusB01',session),kills=4)
        db.execute("insert into moderation_roster values('active',0,?,'Same name',1)",(a,))
        before=db.execute('select * from stats_totals order by identity').fetchall()
        players20.clone(src,dest)
        assert not db.execute("select name from sqlite_master where name='manager_notes'").fetchall()
        try:players20.clone(src,dest);raise AssertionError('overwrote an existing database')
        except FileExistsError:pass
    with closing(players20.connect(dest,True)) as db:
        players20.annotate(db,a,'Review','Test staff note')
        results={r['id']:r for r in players20.people(db,'active')}
        assert len(results)==4 and results[a]['slot']==0 and results[b]['slot'] is None
        assert results[a]['kills']==2 and results[b]['deaths']==2
        assert results[b]['note'] is None and results[a]['note']=='Test staff note'
        assert '2K/0D' in combat_stats.format_stats(db,a,'!stats')
        assert [tuple(r) for r in db.execute('select * from stats_totals order by identity')]==before
        assert all(r['slot'] is None for r in players20.people(db,'new'))
    print('PASS worker DB, backup, duplicate display names, session-scoped bots, current slot, notes, unchanged stats')
    key,obj=atlas20.fetch(tmp,'ut4_casa')
    assert key==-385523861 and len(obj['areas'])>5000
    assert atlas20.inside([[0,0],[0,5],[5,5],[5,0]],1,3)
    assert studio20.select_gate('ut4_oildepot',PIPE['key'],[-393,1165,136],16744,[PIPE])==PIPE
    assert studio20.select_gate('ut4_oildepot',PIPE['key'],[-1350,-1350,145],0,[PIPE]) is None
    print('PASS Atlas geometry, stall handoff and unrelated-site rejection')
