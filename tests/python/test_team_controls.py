import tempfile
import unittest
from contextlib import closing
from pathlib import Path

from profiles import handle,open_db
from team_controls import AUTO,BALANCE,auto_tick,choose,request


class TeamControlTests(unittest.TestCase):
    def test_balance_and_shuffle_preserve_locks(self):
        players=[(0,1,1,1750,1),(1,2,1,1700,0),(2,3,1,1600,0),(3,4,2,1350,0)]
        moves=choose(players,False)
        self.assertEqual(len(moves),1)
        self.assertEqual(moves[0][2:],(1,2))
        self.assertNotEqual(moves[0][0],0)
        equal=[(0,1,1,1800,0),(1,2,1,1600,0),(2,3,2,1400,0),(3,4,2,1200,0)]
        swap=choose(equal,False)
        self.assertEqual({p[2:] for p in swap},{(1,2),(2,1)})
        for slot,_,_,_ in choose(players,True):
            self.assertNotEqual(slot,0)

    def test_auto_waits_for_boundary_and_persists(self):
        with tempfile.TemporaryDirectory() as temp:
            p=Path(temp)
            owner='a'*32
            with closing(open_db(p/'db')) as db:
                handle(db,4,owner,'localhost','Owner','!setupadmin',1)
                db.execute("INSERT INTO skill_state VALUES ('s',4,1000,1,0)")
                for slot in range(4):
                    team=1 if slot<3 else 2
                    db.execute("INSERT INTO moderation_roster VALUES ('s',?,?,?,?)",
                               (slot,str(slot),str(slot),slot+1))
                    db.execute("INSERT INTO team_control_roster VALUES ('s',?,?,0)",(slot,team))
                self.assertIn('requires',request(db,p,'s','b'*32,False,'',BALANCE,'!balance'))
                self.assertIn('on',request(db,p,'s',owner,True,'',AUTO,'!paautoskuffle on'))
                auto_tick(db,p,'s')
                self.assertFalse((p/'team-plan.cfg').exists())
            with closing(open_db(p/'db')) as db:
                self.assertIn('on',request(db,p,'s',owner,True,'',AUTO,'!autoshuffle'))
                db.execute("UPDATE skill_state SET segment=2,tick=3500 WHERE session='s'")
                auto_tick(db,p,'s')
                self.assertTrue((p/'team-plan.cfg').exists())
                self.assertIn('off',request(db,p,'s',owner,True,'',AUTO,'!autoshuffle off'))
