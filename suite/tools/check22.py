"""Offline checks for quiet console, compressed consumers and Workshop templates."""
import sys,tempfile,hashlib,json,gzip
from pathlib import Path
from types import SimpleNamespace
ROOT=Path(__file__).resolve().parents[1]
sys.path.insert(0,str(ROOT/'app'))
import workshop22 as ws,quiet22,plusnav,fixrun,replay18
from session20 import defaults,FIXED,effective
known=json.loads((ROOT/'app/catalog.json').read_text())
for name in ws.PRESETS:
 changes=ws.parse(ws.script(name),known)
 if name.startswith('CTF'):
  assert not set(changes)-set(defaults()) and not set(changes)&FIXED
  effective((ROOT/'plus03-r19.cfg').read_text(),changes)
 else:assert 'g_gametype' in changes
for invalid in ['set x_missing 1','set g_plusTactics 3','set g_plusHop 1; quit','set g_plusReplay 012','set g_plusHop 0\nset g_plushop 1','exec test.cfg']:
 try:ws.parse(invalid,known)
 except ValueError:continue
 raise AssertionError(invalid)
assert ws.matches(known,'g_plustact')==['g_plusTactics']
assert ws.parse('seta g_plushop "1" // comment',known)=={'g_plusHop':'1'}
print('PASS 14 templates, autocomplete lookup, managed compatibility and invalid script handling')
for line in ('PLUS03_POS_V1 3 1 0 0 0','PLUS19_WATCH 3','ClientSpawn: 2','Kill: 1 2','^2PLUS03_LINE_V1','12:45 Hit: 2','ClientUserinfoChanged:'):
 k=quiet22.category(line,'Server')
 assert not quiet22.visible('Quiet',k) and quiet22.visible('All',k),line
for line in ['^3Warning: test','PLUS18_RECORD_OPEN_FAIL','error reading server']:
 assert quiet22.visible('Alerts only',quiet22.category(line,'Server')),line
assert not quiet22.visible('Silent','Error')
print('PASS categories and warnings')
with tempfile.TemporaryDirectory() as folder:
 root=Path(folder);run=root/'sessions'/'toy';q=run/'q3ut4';q.mkdir(parents=True)
 log=q/'qconsole.log'
 log.write_text('Server: ut4_casa\nloaded maps/ut4_casa.aas\nPLUS03_MAP_V1_ -385523861 0\nPLUS03_POS_V1 10 1 256 256 1\nPLUS03_POS_V1 20 1 280 276 1\n')
 (run/'recovery19.csv').write_text('header\n')
 pre=fixrun.suggest(root);raw=log.read_bytes()
 assert quiet22.archive(log)
 assert not log.exists() and gzip.decompress(log.with_suffix('.log.gz').read_bytes())==raw
 with quiet22.lines(log) as f:assert plusnav.decode(f.read())==plusnav.decode(raw.decode())
 assert fixrun.suggest(root)==pre
 from tape18 import HEADER,ROW
 (q/'plus18.bin').write_bytes(HEADER.pack(18001818,-385523861,30,1)+ROW.pack(*([0]*23)))
 result=replay18.export(run,root)
 assert result and 'ut4_casa' in result[0].name
 print('PASS verified compression, movement decode, Fix Run reader and replay map naming')
