from contextlib import closing
from pathlib import Path
import tempfile
import unittest

from combat_stats import ingest, stream_id
from profiles import handle, open_db


class CombatStatsTest(unittest.TestCase):
    def test_round_totals_and_safe_replay(self):
        with tempfile.TemporaryDirectory(dir='.') as scratch:
            box = Path(scratch)
            session = stream_id(box)
            self.assertEqual(stream_id(box), session)
            alice, bob = 'a' * 32, 'b' * 32
            events = box / 'stats-events.tsv'
            database = box / 'profiles.sqlite3'
            with closing(open_db(database)) as db:
                events.write_text(
                    f'M\nD\t35\t43\t{alice}\tAlice\t{bob}\tBob\n'
                    f'D\t0\t43\t{alice}\tAlice\t{bob}\tBob\n'
                    f'D\t8\t6\t\t\t{bob}\tBob\n'
                    f'D\t7\t25\t{alice}\tAlice\t{alice}\tAlice\n'
                    f'K\t0\t43\t{alice}\tAlice\t{bob}\tBob\nR',
                    encoding='ascii',
                )
                self.assertEqual(ingest(db, box, session), 4)
                self.assertEqual(ingest(db, box, session), 0)
                self.assertEqual(db.execute('SELECT count(*) FROM stats_rounds').fetchone(), (0,))
                with events.open('a', encoding='ascii') as stream:
                    stream.write('\n')
                self.assertEqual(ingest(db, box, session), 0)
                self.assertEqual(db.execute('SELECT damage,kills,deaths FROM stats_rounds').fetchone(), (35, 1, 1))
                self.assertEqual(handle(db, 5, alice, 'localhost', 'Alice', '!stats', 100),
                                 'Alice: 1K/0D HP +35/-7 | Plants 0 Defuses 0')
                self.assertEqual(handle(db, 5, alice, 'localhost', 'Alice', '!stats Bob', 101),
                                 'Bob: 0K/1D HP +0/-43 | Plants 0 Defuses 0')
                self.assertEqual(handle(db, 6, alice, 'localhost', 'Alice', '!urtstats', 103),
                                 'Alice: 1K/0D (no deaths) | HP +35/-7')
                self.assertEqual(handle(db, 6, alice, 'localhost', 'Alice', '!urtstats Bob', 104),
                                 'Bob: 0K/1D (0.00) | HP +0/-43')
                self.assertIn('No combat stats', handle(db, 5, alice, 'localhost', 'Alice', '!stats missing', 102))
            with closing(open_db(database)) as db:
                self.assertEqual(ingest(db, box, session), 0)
                self.assertEqual(db.execute('SELECT count(*) FROM stats_events').fetchone(), (4,))


if __name__ == '__main__':
    unittest.main()

