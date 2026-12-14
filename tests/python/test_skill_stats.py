import tempfile
import unittest
from contextlib import closing
from pathlib import Path

from combat_stats import format_stats, ingest
from profiles import open_db, serve_once
from skill_stats import format_teams


class SkillStats(unittest.TestCase):
    def test_team_results_combat_and_public_views(self):
        ids = [f'{i + 1:032x}' for i in range(16)]
        with tempfile.TemporaryDirectory() as scratch, closing(open_db(Path(scratch) / 'stats.sqlite3')) as db:
            box = Path(scratch)
            stream = box / 'stats-events.tsv'
            session = 'teams-test'

            def add(*lines):
                with stream.open('ab') as out:
                    out.write(('\n'.join(lines) + '\n').encode('ascii'))
                ingest(db, box, session)

            def roster(tick, switch_to=None):
                add(*(f'P\t{i}\t{switch_to if i == 2 and switch_to else 1 + (i >= 8)}'
                      f'\t{i}\t{player}\tTest{i}' for i, player in enumerate(ids)), f'T\t7\t{tick}')

            add('M')
            for tick in range(0, 12001, 2000):
                roster(tick)
            add(
                f'D\t35\t19\t{ids[0]}\tTest0\t{ids[8]}\tTest8\t10000\t1\t2',
                f'D\t80\t19\t{ids[1]}\tTest1\t{ids[8]}\tTest8\t11500\t1\t2',
                f'D\t50\t19\t{ids[9]}\tTest9\t{ids[8]}\tTest8\t11800\t2\t2',
                f'K\t0\t19\t{ids[1]}\tTest1\t{ids[8]}\tTest8\t12000\t1\t2',
                f'O\t2\t1\t{ids[1]}\tTest1',
            )
            roster(14000, 3)
            roster(16000, 2)
            self.assertIn('Red 7', format_teams(db, session, False))
            self.assertIn('B 9', format_teams(db, session, True))
            (box / 'request00.txt').write_text(f'1\n8\n{ids[0]}\nlocalhost\nTest0\n!teams now\n', newline='\n')
            serve_once(box, db, {}, {}, session)
            self.assertIn('Now: Red 7', (box / 'response00.txt').read_text())
            add('Y\t0\t2\t1')
            self.assertEqual(db.execute('SELECT mode,winner,red,blue FROM skill_results').fetchone(),
                             (7, 1, 2, 1))
            self.assertEqual(db.execute('SELECT COUNT(*) FROM skill_ratings').fetchone(), (16,))
            self.assertEqual(db.execute('SELECT rating,rounds FROM skill_ratings WHERE identity=?',
                                        (ids[0],)).fetchone(), (1516, 1))
            self.assertEqual(db.execute('SELECT assists FROM skill_result_players WHERE identity=?',
                                        (ids[0],)).fetchone(), (1,))
            self.assertEqual(db.execute('SELECT sum(assists) FROM skill_result_players').fetchone(), (1,))
            self.assertEqual(db.execute('SELECT hp,kills,objective_impact FROM skill_result_players WHERE identity=?',
                                        (ids[1],)).fetchone(), (80, 1, 100))
            self.assertEqual(db.execute('SELECT switches FROM skill_result_players WHERE identity=? AND team=2',
                                        (ids[2],)).fetchone(), (1,))
            self.assertEqual(db.execute('SELECT kind,count FROM skill_objectives').fetchone(), (2, 1))
            self.assertEqual(db.execute('SELECT taken FROM stats_totals WHERE identity=?',
                                        (ids[8],)).fetchone(), (165,))
            self.assertIn('1516', format_teams(db, session, True))
            self.assertEqual(ingest(db, box, session, progress=True), 0)

    def test_bots_and_short_participation_do_not_change_ratings(self):
        with tempfile.TemporaryDirectory() as scratch, closing(open_db(Path(scratch) / 'stats.sqlite3')) as db:
            box = Path(scratch)
            human = 'a' * 32
            (box / 'stats-events.tsv').write_text(
                f'M\nP\t0\t1\t0\t{human}\tHuman\nP\t1\t2\t0\t\tBot\nT\t8\t1000\n'
                f'P\t0\t1\t0\t{human}\tHuman\nP\t1\t2\t0\t\tBot\nT\t8\t3000\nY\t1\t2\t0\n'
            )
            ingest(db, box, 'bomb')
            self.assertEqual(db.execute('SELECT COUNT(*) FROM skill_results').fetchone(), (1,))
            self.assertEqual(db.execute('SELECT COUNT(*) FROM skill_ratings').fetchone(), (0,))


    def test_bomb_totals_without_combat_and_by_name(self):
        guid = 'a' * 32
        with tempfile.TemporaryDirectory() as scratch, closing(open_db(Path(scratch) / 'stats.sqlite3')) as db:
            db.execute("INSERT INTO profiles VALUES (?, 'Bomb Runner', 'bomb runner', 1, 1, NULL)", (guid,))
            db.executemany('INSERT INTO skill_objectives VALUES (?,?,?,?,?,?)', (
                ('first', 1, guid, 1, 3, 2), ('second', 2, guid, 2, 4, 1),
            ))
            expected = 'Bomb Runner: 0K/0D HP +0/-0 | Plants 2 Defuses 1'
            self.assertEqual(format_stats(db, guid, '!stats'), expected)
            self.assertEqual(format_stats(db, 'b' * 32, '!stats bomb run'), expected)

    def test_historical_advice_recommends_but_does_not_change_teams(self):
        from skill_stats import format_balance_advice
        with tempfile.TemporaryDirectory() as scratch, closing(open_db(Path(scratch) / 'stats.sqlite3')) as db:
            people = [('Alice', 1, 1600), ('Abe', 1, 1600),
                      ('Bob', 2, 1400), ('Beth', 2, 1400)]
            db.execute("INSERT INTO skill_state VALUES ('advice',7,10000,1,0)")
            for slot, (name, team, rating) in enumerate(people):
                guid = f'{slot:032x}'
                db.execute("INSERT INTO profiles VALUES (?,?,?,1,1,NULL)", (guid,name,name.lower()))
                db.execute("INSERT INTO skill_roster VALUES ('advice',?,?,?,0)", (slot,guid,team))
                db.execute("INSERT INTO skill_ratings VALUES (7,?,?,5)", (guid,rating))
            self.assertIn('Swap Alice and Bob. Gap 200->0.', format_balance_advice(db, 'advice'))
            self.assertEqual(db.execute('SELECT team FROM skill_roster ORDER BY slot').fetchall(),
                             [(1,), (1,), (2,), (2,)])
            (Path(scratch) / 'request00.txt').write_text(
                f'1\n10\n{0:032x}\nlocalhost\nAlice\n!paadvise all\n', newline='\n')
            serve_once(Path(scratch), db, {}, {}, 'advice')
            self.assertIn('Swap', (Path(scratch) / 'response00.txt').read_text())
