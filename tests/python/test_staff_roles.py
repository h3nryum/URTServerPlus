import tempfile
import unittest
from contextlib import closing
from pathlib import Path

from bans import BAN, TEMPBAN
from moderation import WARN, request
from profiles import handle, open_db, serve_once
from staff_roles import ROLE_LIST, SET_ROLE, manage


class StaffRoleTests(unittest.TestCase):
    def test_grants_persist_and_authorize_verified_accounts_only(self):
        with tempfile.TemporaryDirectory() as scratch:
            path=Path(scratch)/'roles.sqlite3'
            owner,staff,other='a'*32,'b'*32,'c'*32
            with closing(open_db(path)) as db:
                handle(db,4,owner,'localhost','Owner','!setupadmin',10)
                self.assertIn('Only', manage(db,'game',1,1,staff,True,SET_ROLE,'!setrole TestStaff admin',11))
                self.assertIn('Only', manage(db,'game',0,2,owner,False,SET_ROLE,'!setrole TestStaff staff',11))
                reply=manage(db,'game',0,3,owner,True,SET_ROLE,'!setrole TestStaff staff',12)
                self.assertIn('Role saved', reply)
                self.assertEqual(manage(db,'game',0,3,owner,True,SET_ROLE,'!setrole TestStaff staff',12),reply)
                self.assertIn('TestStaff (staff)',manage(db,'game',0,4,owner,True,ROLE_LIST,'!rolelist',13))
            with closing(open_db(path)) as db:
                db.executemany('INSERT INTO moderation_roster VALUES (?,?,?,?,?)',(
                    ('game',0,owner,'Owner',10),('game',1,staff,'DisplayName',11),
                    ('game',2,other,'Ordinary',12)))
                self.assertIn('requires',request(db,'game',1,1,staff,False,WARN,'!warn 2 Reason',14))
                self.assertIn('requires',request(db,'game',1,2,staff,False,WARN,'!warn 2 Reason',14,'teststaff'))
                self.assertIn('protected',request(db,'game',1,3,staff,False,TEMPBAN,'!tb 0 20m Reason',14,'TestStaff'))
                self.assertTrue(request(db,'game',1,4,staff,False,TEMPBAN,'!tb 2 20m Reason',14,'TestStaff').startswith('@MK02'))
                self.assertEqual(db.execute('SELECT issuer,action FROM moderation_audit').fetchall(),
                                 [('auth:TestStaff','tempban')])
                box=Path(scratch)
                (box/'request01.txt').write_text(f'5\n2\n{staff}\n192.0.2.10:27960\nDisplayName\n!regtest\nTestStaff\n',
                                                 encoding='ascii',newline='\n')
                serve_once(box,db,{}, {},'game')
                self.assertIn('verified role is staff',(box/'response01.txt').read_text())
                self.assertTrue(request(db,'game',1,6,staff,False,BAN,'!ban 2 Repeated',15,'TestStaff').startswith('@MK02'))
                self.assertIn('revoked',manage(db,'game',0,7,owner,True,SET_ROLE,'!setrole TestStaff player',16))
                self.assertIn('requires',request(db,'game',1,8,staff,False,WARN,'!warn 2 Reason',17,'TestStaff'))
                self.assertEqual(db.execute('SELECT role FROM staff_role_audit ORDER BY seq').fetchall(),
                                 [('staff',),('player',)])
