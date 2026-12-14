import json
import tempfile
import unittest
from contextlib import closing
from pathlib import Path
from moderation import IDENT,request as lookup
from profiles import handle,open_db
from team_controls import FREE,UNSHUFFLE,request


class TeamAdminTests(unittest.TestCase):
    def test_undo_uses_original_teams_and_rejects_stale_roster(self):
        with tempfile.TemporaryDirectory() as t, closing(open_db(Path(t)/'db')) as db:
            home=Path(t)
            owner='a'*32
            handle(db,4,owner,'localhost','Owner','!setupadmin',1)
            db.execute("INSERT INTO skill_state VALUES ('s',3,100,1,0)")
            db.execute("INSERT INTO moderation_roster VALUES ('s',0,?,'Player',19)",('b'*32,))
            db.execute("INSERT INTO team_control_roster VALUES ('s',0,2,0)")
            db.execute("INSERT INTO team_shuffle_history VALUES ('s',3,?)",(json.dumps([(0,19,1,2)]),))
            self.assertIn('requires',request(db,home,'s','b'*32,False,'',UNSHUFFLE,'!unshuffle'))
            db.execute("UPDATE moderation_roster SET generation=20")
            self.assertIn('canceled',request(db,home,'s',owner,True,'',UNSHUFFLE,'!unshuffle'))
            db.execute("UPDATE moderation_roster SET generation=19")
            self.assertIn('queued',request(db,home,'s',owner,True,'',UNSHUFFLE,'!paunskuffle'))
            self.assertEqual((home/'team-plan.cfg').read_text(),'000000510000000000001921')

    def test_unlock_and_identity_authorization(self):
        with tempfile.TemporaryDirectory() as t, closing(open_db(Path(t)/'db')) as db:
            home=Path(t)
            owner,guest='a'*32,'b'*32
            handle(db,4,owner,'localhost','Owner','!setupadmin',1)
            db.execute("INSERT INTO skill_state VALUES ('s',3,100,1,0)")
            db.execute("INSERT INTO moderation_roster VALUES ('s',3,?,'Guest Player',34)",(guest,))
            db.execute("INSERT INTO team_control_roster VALUES ('s',3,3,1)")
            self.assertIn('Usage',request(db,home,'s',owner,True,'',FREE,'!force all red'))
            self.assertIn('queued',request(db,home,'s',owner,True,'',FREE,'!force all free'))
            self.assertTrue((home/'team-plan.cfg').read_text().endswith('03000000003430'))
            self.assertIn('requires',lookup(db,'s',3,1,guest,True,IDENT,'!id 3',2))
            response=lookup(db,'s',0,2,owner,True,IDENT,'!paident Guest Player',2)
            self.assertEqual(response,'@MI030000000034 ')
            self.assertEqual(db.execute('SELECT action,reason FROM moderation_audit').fetchone(),
                             ('ident','Staff identity lookup.'))
