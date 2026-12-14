import tempfile
import unittest
from contextlib import closing
from pathlib import Path
from unittest.mock import patch

import bans
from moderation import request
from profiles import handle, open_db, serve_once


class BanTests(unittest.TestCase):
    def test_temp_and_permanent_bans_survive_database_reopen(self):
        with tempfile.TemporaryDirectory() as scratch:
            mailbox = Path(scratch)
            db_path = mailbox / 'profiles.sqlite3'
            admin, temp, perm = ('a' * 32, 'b' * 32, 'c' * 32)
            with closing(open_db(db_path)) as db:
                handle(db, 4, admin, '127.0.0.1', 'Local Owner', '!setupadmin', 100)
                handle(db, 0, temp, '127.0.0.1', 'Temporary Player', '', 100)
                handle(db, 0, perm, '127.0.0.1', 'Permanent Player', '', 100)
                self.assertIn('requires', request(db,'game',1,2,temp,True,bans.BAN,'!ban Permanent Player',100))
                self.assertIn('own profile', request(db,'game',0,3,admin,True,bans.BAN,'!ban Local Owner | test',100))
                db.execute('INSERT INTO moderation_roster VALUES (?,?,?,?,?)', ('game', 1, temp, 'Temporary Player', 710))
                reply=request(db,'game',0,4,admin,True,bans.TEMPBAN,'!tempban 1 20m Repeated disruption',100)
                self.assertEqual(reply, '@MK010000000710 Repeated disruption')
                self.assertIn('Ban recorded', request(db,'game',0,5,admin,True,bans.BAN,
                                                       '!ban Permanent Player | Repeated harassment',100))
                self.assertEqual(request(db,'game',0,4,admin,True,bans.TEMPBAN,'!tempban 1 20m Repeated disruption',101),
                                 reply)
            with closing(open_db(db_path)) as db:
                bans.publish(db,mailbox,101)
                self.assertEqual((mailbox/bans.FILE_NAME).read_bytes(),
                                 f'{temp} 0000001300\n{perm} 0000000000\n'.encode())
                bans.publish(db,mailbox,1300)
                self.assertEqual((mailbox/bans.FILE_NAME).read_bytes(), f'{perm} 0000000000\n'.encode())
                self.assertEqual(db.execute('SELECT action,reason,expires_at FROM moderation_audit ORDER BY seq').fetchall(),
                                 [('tempban','Repeated disruption',1300),
                                  ('ban','Repeated harassment',None)])
                self.assertIn('equal or longer', request(db,'game',0,6,admin,True,bans.TEMPBAN,
                                                           '!tempban Permanent Player | 2h test',1300))

    def test_ban_response_waits_for_atomic_snapshot_retry(self):
        with tempfile.TemporaryDirectory() as scratch, closing(open_db(Path(scratch)/'db')) as db:
            mailbox=Path(scratch)
            owner,guest='a'*32,'b'*32
            handle(db,4,owner,'127.0.0.1','Owner','!setupadmin',100)
            db.execute('INSERT INTO moderation_roster VALUES (?,?,?,?,?)', ('game',1,guest,'Guest',2))
            (mailbox/'request00.txt').write_text(f'10\n19\n{owner}\n127.0.0.1\nOwner\n!tb 1 2h Repeat TK\n',
                                                encoding='ascii',newline='\n')
            with patch('profiles.time.time',return_value=100):
                handled,pending={},{}
                with patch('bans.os.replace',side_effect=PermissionError):
                    serve_once(mailbox, db, handled, pending, 'game')
                self.assertFalse((mailbox/'response00.txt').exists())
                self.assertFalse((mailbox/bans.FILE_NAME).exists())
                serve_once(mailbox, db, handled, pending, 'game')
            self.assertIn('@MK01',(mailbox/'response00.txt').read_text())
            self.assertEqual((mailbox/bans.FILE_NAME).read_bytes(),f'{guest} 0000007300\n'.encode())
            self.assertEqual(db.execute('SELECT count(*) FROM moderation_audit').fetchone(),(1,))

    def test_invalid_or_overflowing_durations(self):
        for token in ('0m','-1h','4','15s','999999999d'):
            self.assertIsNone(bans.duration(token, 100), token)
        self.assertEqual(bans.duration('2H', 100),7300)
        self.assertIsNone(bans.duration('1w', bans.LIMIT-1))
