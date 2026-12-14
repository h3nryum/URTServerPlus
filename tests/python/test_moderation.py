import tempfile
import unittest
from contextlib import closing
from pathlib import Path

from moderation import CLEAR, KICK, WARN, request, status_record
from profiles import handle, is_loopback, open_db


class ModerationTests(unittest.TestCase):
    def test_local_role_targets_and_audit_receipts(self):
        with tempfile.TemporaryDirectory() as scratch, closing(open_db(Path(scratch) / 'data')) as db:
            admin, guest, other = ('a' * 32, 'b' * 32, 'c' * 32)
            self.assertIn('superuser', handle(db, 4, admin, '127.0.0.1:27960', 'Owner', '!setupadmin', 1))
            db.executemany('INSERT INTO moderation_roster VALUES (?,?,?,?,?)', (
                ('test', 0, admin, 'Owner', 10),
                ('test', 1, guest, 'Alpha Bravo', 443),
                ('test', 2, other, 'Alpha Charlie', 444),
            ))

            def run(seq, operation, text, who=admin, local=True, slot=0):
                return request(db, 'test', slot, seq, who, local, operation, text, seq)

            self.assertIn('requires', run(2, WARN, '!warn 1 reason', guest, True, 1))
            self.assertIn('requires', run(3, WARN, '!warn 1 reason', admin, False))
            self.assertIn('Multiple', run(4, WARN, '!warn Alpha reason'))
            message = run(5, WARN, '!warn Alpha Bravo | Friendly fire')
            self.assertEqual(message, '@MW010000000443 Friendly fire')
            self.assertEqual(run(5, WARN, '!warn Alpha Bravo | Friendly fire'), message)
            status_record(db, 'test', ['A', '0', '5', '1'])
            self.assertEqual(run(5, WARN, '!warn Alpha Bravo | Friendly fire'), 'Action already handled.')
            db.execute('INSERT INTO team_damage_ledger VALUES (?,?,?,?,?,?,?,?,0)',
                       ('test', other, guest, 'Alpha Bravo', 18, 1, 90, 1))
            self.assertIn('1 warnings, 1 TK entries', run(6, CLEAR, '!clear Alpha Bravo'))
            self.assertEqual(db.execute('SELECT count(*) FROM moderation_warnings WHERE cleared_at IS NULL').fetchone(), (0,))
            self.assertEqual(db.execute('SELECT count(*) FROM team_damage_ledger').fetchone(), (0,))
            self.assertIn('own slot', run(7, KICK, '!kick 0'))
            self.assertEqual(run(8, KICK, '!kick 1'), '@MK010000000443 Removed by the server owner.')
            status_record(db, 'test', ['A', '0', '8', '0'])
            self.assertEqual(db.execute('SELECT action,status FROM moderation_audit ORDER BY seq').fetchall(),
                             [('warn', 'delivered'), ('clear', 'completed'), ('kick', 'stale target')])

    def test_loopback_ports_without_remote_access(self):
        for peer in ('localhost', '127.0.0.1', '127.0.0.1:65535', '::1', '[::1]:27960'):
            self.assertTrue(is_loopback(peer), peer)
        for peer in ('192.168.1.10:27960', '127.0.0.1:65536', '127.0.0.1.bad:1', '[fe80::3]:27960'):
            self.assertFalse(is_loopback(peer), peer)
