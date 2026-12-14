import tempfile
import unittest
from contextlib import closing
from pathlib import Path
from unittest.mock import patch

import bans
from bulk_moderation import CANCEL, CONFIRM, LIST, PREVIEW, UNBAN
from moderation import request
from profiles import handle, open_db, serve_once


class BulkBanTests(unittest.TestCase):
    def setUp(self):
        self.temp = tempfile.TemporaryDirectory()
        self.addCleanup(self.temp.cleanup)
        self.path = Path(self.temp.name)
        self.db = open_db(self.path/'db.sqlite3')
        self.addCleanup(self.db.close)
        self.owner, self.first, self.second, self.other = ('a'*32,'b'*32,'c'*32,'d'*32)
        handle(self.db,4,self.owner,'localhost','Clan Owner','!setupadmin',10)
        self.db.executemany('INSERT INTO moderation_roster VALUES (?,?,?,?,?)',(
            ('game',0,self.owner,'Clan Owner',1),('game',1,self.first,'Clan First',2),
            ('game',2,self.second,'Clan Second',3),('game',3,self.other,'Unaffected',4),
        ))

    def owner_request(self, seq, op, command, now=100):
        return request(self.db,'game',0,seq,self.owner,True,op,command,now)

    def code(self):
        return self.db.execute('SELECT code FROM bulk_ban_plans').fetchone()[0]

    def test_review_and_publish_then_unban(self):
        initial=self.owner_request(1,PREVIEW,'!ball Clan | repeated disruption')
        self.assertIn('1/2 #01 Clan First',initial)
        self.assertEqual(self.db.execute('SELECT count(*) FROM active_bans').fetchone(),(0,))
        code=self.code()
        self.assertEqual(initial,self.owner_request(1,PREVIEW,'!ball Clan | repeated disruption'))
        self.assertIn('every target page',self.owner_request(2,CONFIRM,'!banconfirm '+code))
        self.assertIn('2/2 #02 Clan Second | code '+code,self.owner_request(3,PREVIEW,'!banall page 2'))
        self.assertIn('code shown',self.owner_request(4,CONFIRM,'!banconfirm 000000' if code!='000000' else '!banconfirm 111111'))
        (self.path/'request00.txt').write_text(
            f'5\n24\n{self.owner}\nlocalhost\nClan Owner\n!banconfirm {code}\n\n',
            encoding='ascii',newline='\n')
        with patch('profiles.time.time',return_value=101):
            handled,pending={},{}
            with patch('bans.os.replace',side_effect=PermissionError):
                serve_once(self.path,self.db,handled,pending,'game')
            self.assertFalse((self.path/'response00.txt').exists())
            serve_once(self.path,self.db,handled,pending,'game')
        self.assertIn('@MB',(self.path/'response00.txt').read_text())
        self.assertEqual((self.path/bans.FILE_NAME).read_text().splitlines(),
                         [f'{self.first} 0000000000',f'{self.second} 0000000000'])
        self.assertIn('permanent',self.owner_request(6,LIST,'!banlist 2'))
        self.assertIn('More than one',self.owner_request(7,UNBAN,'!unban Clan'))
        self.assertIn('lifted',self.owner_request(8,UNBAN,'!unban Clan First | reviewed appeal'))
        bans.publish(self.db,self.path,102)
        self.assertIn(self.second,(self.path/bans.FILE_NAME).read_text())
        self.assertNotIn(self.first,(self.path/bans.FILE_NAME).read_text())
        self.assertEqual(self.db.execute('SELECT target FROM bulk_ban_audit_targets ORDER BY target').fetchall(),
                         [(self.first,),(self.second,)])
        self.assertEqual(self.db.execute('SELECT action,reason FROM moderation_audit ORDER BY seq').fetchall(),
                         [('banall','repeated disruption'),('unban','reviewed appeal')])

    def test_changed_targets_expiry_and_cancel_do_not_apply(self):
        self.owner_request(10,PREVIEW,'!banall Clan')
        self.owner_request(11,PREVIEW,'!banall page 2')
        code=self.code()
        self.db.execute('UPDATE moderation_roster SET generation=9 WHERE slot=2')
        self.assertIn('roster changed',self.owner_request(12,CONFIRM,'!banconfirm '+code))
        self.owner_request(13,PREVIEW,'!banall Clan')
        self.assertIn('canceled',self.owner_request(14,CANCEL,'!bancancel'))
        self.assertIn('No active preview',self.owner_request(15,CONFIRM,'!banconfirm '+code))
        self.owner_request(16,PREVIEW,'!banall Clan')
        self.assertIn('No active preview',self.owner_request(17,CONFIRM,'!banconfirm '+self.code(),now=400))
        self.assertEqual(self.db.execute('SELECT count(*) FROM active_bans').fetchone(),(0,))

    def test_guest_and_shared_target_id_are_rejected(self):
        reply=request(self.db,'game',1,1,self.first,False,PREVIEW,'!banall Clan',100)
        self.assertIn('requires',reply)
        self.db.execute('UPDATE moderation_roster SET identity=? WHERE slot=3',(self.first,))
        self.assertIn('multiple connections',self.owner_request(2,PREVIEW,'!banall Clan'))
