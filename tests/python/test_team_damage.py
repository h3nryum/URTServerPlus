import tempfile
import unittest
from contextlib import closing
from pathlib import Path
from unittest.mock import patch

from combat_stats import ingest
from profiles import open_db, serve_once
from team_damage import EXPIRY_SECONDS, FORGIVE, FORGIVE_ALL, FORGIVE_LIST, FORGIVE_PREV, GRUDGE, request


class TeamDamageTests(unittest.TestCase):
    def test_public_forgiveness_and_replay(self):
        with tempfile.TemporaryDirectory() as scratch, closing(open_db(Path(scratch) / 'db')) as db:
            box = Path(scratch)
            session = 'test'
            alice, bob, carol, dana = [letter * 32 for letter in 'abcd']
            stream = box / 'stats-events.tsv'

            def add(tick, kind, amount, actor, name, target, actor_team=1, target_team=1):
                with stream.open('ab') as out:
                    out.write((f'{kind}\t{amount}\t19\t{actor}\t{name}\t{target}\tVictim'
                               f'\t{tick}\t{actor_team}\t{target_team}\n').encode())
                with patch('combat_stats.time.time', return_value=tick):
                    ingest(db, box, session)

            def run(seq, op, command, now=110, victim=alice):
                return request(db, session, 0, seq, victim, op, command, now)

            add(100, 'D', 35, bob, '^3Bob', alice)
            add(101, 'K', 0, bob, 'Bob', alice)
            add(102, 'D', 50, carol, 'Carol', alice)
            add(103, 'D', 90, dana, 'Dana', alice, 2, 1)
            add(104, 'D', 90, alice, 'Alice', alice)
            add(105, 'D', 12, bob, 'Bob', dana)
            self.assertIn('Bob 35HP/1TK', run(1, FORGIVE_LIST, '!fl'))
            self.assertIn('Carol 50HP/0TK', run(2, FORGIVE_LIST, '!forgivelist'))
            self.assertIn('Grudge set', run(3, GRUDGE, '!grudge Car'))
            self.assertIn('Forgave Bob', run(4, FORGIVE_PREV, '!fp'))
            self.assertEqual(run(5, FORGIVE_PREV, '!fp'), 'No active team kill to forgive.')
            self.assertIn('Carol 50HP/0TK*', run(6, FORGIVE_LIST, '!fl', 110 + EXPIRY_SECONDS))
            self.assertIn('Forgave Carol', run(7, FORGIVE, '!f Carol', 110 + EXPIRY_SECONDS))
            self.assertEqual(run(8, FORGIVE_ALL, '!fa', 112), 'No active team damage to forgive.')
            add(113, 'D', 5, bob, 'Bob', alice)
            reply = run(9, FORGIVE_ALL, '!forgiveall', 114)
            add(115, 'D', 9, bob, 'Bob', alice)
            self.assertEqual(run(9, FORGIVE_ALL, '!forgiveall', 116), reply)
            self.assertIn('Bob 9HP', run(10, FORGIVE_LIST, '!fl', 117))
            self.assertIn('Bob 12HP', run(11, FORGIVE_LIST, '!fl', 117, victim=dana))
            self.assertEqual(run(12, FORGIVE_LIST, '!fl', 115 + EXPIRY_SECONDS),
                             'No active team damage to forgive.')
            self.assertEqual(ingest(db, box, session), 0)

    def test_mailbox_alias_list_and_ambiguous_player(self):
        with tempfile.TemporaryDirectory() as scratch, closing(open_db(Path(scratch) / 'db')) as db:
            box=Path(scratch)
            victim='f'*32
            for i, name in enumerate(('Ace Wing', 'Ace Chief', 'Mike')):
                db.execute('INSERT INTO team_damage_ledger VALUES (?,?,?,?,?,?,?,?,0)',
                           ('room', victim, str(i), name, 10, 0, None, 10))
            self.assertIn('More than one', request(db,'room',0,1,victim,FORGIVE,'!f Ace',11))
            self.assertIn('2/2',request(db,'room',0,2,victim,FORGIVE_LIST,'!fl 2',11))
            (box/'request00.txt').write_text(f'3\n11\n{victim}\nlocalhost\nVictim\n!f Mike\n',newline='\n')
            with patch('profiles.time.time',return_value=11):
                serve_once(box,db,{}, {}, 'room')
            self.assertIn('Forgave Mike', (box/'response00.txt').read_text())
