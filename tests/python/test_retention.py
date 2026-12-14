from contextlib import closing
from datetime import datetime
from pathlib import Path
import tempfile
import unittest

from mailbox_retention import prune_archives
from profiles import open_db
from stats_retention import compact


class RetentionTest(unittest.TestCase):
    def test_rollup_under_pressure_preserves_recent_and_incomplete_rounds(self):
        with tempfile.TemporaryDirectory(dir='.') as scratch:
            with closing(open_db(Path(scratch) / 'stats.sqlite3')) as db:
                now = 1767225600
                older = now - 30 * 86400
                db.execute("INSERT INTO stats_rounds VALUES ('s',1,?,9,0,0)", (older,))
                db.executemany("INSERT INTO stats_events VALUES ('s',?,?,?,'D','a','b',9,1)",
                               [(0, 1, older), (1, 2, older), (2, 1, now)])
                self.assertEqual(compact(db, now, detail_mib=0), 0)
                db.execute('CREATE TABLE pressure (payload BLOB)')
                db.execute('INSERT INTO pressure VALUES (zeroblob(1200000))')
                self.assertEqual(compact(db, now, detail_mib=1), 1)
                self.assertEqual(compact(db, now, detail_mib=1), 0)
                self.assertEqual(db.execute('SELECT offset FROM stats_events ORDER BY offset').fetchall(),
                                 [(1,), (2,)])
                self.assertEqual(db.execute('SELECT dealt,taken FROM stats_quarterly ORDER BY identity').fetchall(),
                                 [(9, 0), (0, 9)])

    def test_archive_limits_preserve_uningested_and_active_mailboxes(self):
        with tempfile.TemporaryDirectory(dir='.') as scratch:
            root = Path(scratch)
            with closing(open_db(root / 'stats.sqlite3')) as db:
                for name, session in [('old-mailbox-20260101-000000-000', 'complete'),
                                      ('old-mailbox-20260102-000000-000', 'partial'),
                                      ('old-mailbox-20260201-000000-000', 'large'),
                                      ('urt_profiles', 'active')]:
                    archive = root / name
                    archive.mkdir()
                    (archive / 'stats-session.txt').write_text(session, encoding='ascii')
                    (archive / 'stats-events.tsv').write_bytes(b'M\n')
                db.executemany('INSERT INTO stats_streams VALUES (?,?,1)',
                               [('complete', 2), ('partial', 1), ('large', 2), ('active', 2)])
                now = datetime(2026, 2, 2).timestamp()
                self.assertEqual(prune_archives(db, root, now, days=30, mib=0), 1)
                large = root / 'old-mailbox-20260201-000000-000'
                (large / 'response00.txt').write_bytes(bytes(2 * 1024**2))
                self.assertEqual(prune_archives(db, root, now, days=0, mib=1), 1)
                self.assertTrue((root / 'old-mailbox-20260102-000000-000').exists())
                self.assertTrue((root / 'urt_profiles').exists())
