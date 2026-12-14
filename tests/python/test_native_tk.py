import struct,tempfile,unittest
from contextlib import closing
from pathlib import Path
from unittest.mock import patch
from combat_stats import ingest
from profiles import open_db
from native_tk import AUTO,publish
from team_damage import FORGIVE_PREV,GRUDGE,request


class NativeForgivenessTests(unittest.TestCase):
    def test_auto_allowance_manual_refund_and_player_override(self):
        with tempfile.TemporaryDirectory() as temp,closing(open_db(Path(temp)/'db')) as db:
            box=Path(temp)
            actor,victim='a'*32,'b'*32
            file=box/'stats-events.tsv'
            file.write_bytes(b'M\nB\n')
            def hit(event,mod=25,mask=1,limit=1,default=1):
                with file.open('ab') as stream:
                    stream.write(f'K\t0\t{mod}\t{actor}\tActor\t{victim}\tVictim\t{event}\t1\t1\n'.encode())
                    stream.write(f'N\t{event}\t{mod}\t{mask}\t{limit}\t{default}\t1\t{actor}\tActor\t{victim}\tVictim\n'.encode())
                with patch('combat_stats.time.time',return_value=100):
                    ingest(db,box,'game')
            hit(500)
            hit(501)
            self.assertEqual(db.execute('SELECT id FROM native_tk_refunds').fetchall(),[(500,)])
            self.assertEqual(db.execute('SELECT kills FROM team_damage_ledger').fetchall(),[(1,)])
            self.assertIn('Forgave Actor',request(db,'game',1,1,victim,FORGIVE_PREV,'!fp',101))
            self.assertEqual(db.execute('SELECT id FROM native_tk_refunds ORDER BY id').fetchall(),[(500,),(501,)])
            revision=publish(db,box,'game',101,0)
            self.assertEqual(struct.unpack('<III',(box/'tk-credits.cfg').read_bytes()),(revision,501,500))
            self.assertEqual(publish(db,box,'game',101,revision),revision)
            request(db,'game',1,2,victim,AUTO,'!autoforgive off',101)
            hit(502,limit=10)
            self.assertEqual(db.execute('SELECT count(*) FROM native_tk_refunds').fetchone(),(2,))
            request(db,'game',1,3,victim,GRUDGE,'!grudge Actor',101)
            request(db,'game',1,4,victim,AUTO,'!autoforgive on',101)
            hit(503,limit=10,default=0)
            self.assertEqual(db.execute('SELECT kills,grudge FROM team_damage_ledger').fetchone(),(2,1))
            request(db,'game',1,5,victim,FORGIVE_PREV,'!fp',101)
            hit(504,mod=19,mask=1,limit=10)
            self.assertEqual(db.execute('SELECT id FROM native_tk_refunds ORDER BY id').fetchall(),
                             [(500,),(501,),(502,),(503,)])
