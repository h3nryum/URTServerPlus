"""Generate local GP15D Stage 2 test PK3 from verified GP15B input."""
import argparse,zipfile,json
from pathlib import Path
from gameplay import build
p=argparse.ArgumentParser(description=__doc__); p.add_argument('input',type=Path); p.add_argument('output',type=Path); a=p.parse_args()
with zipfile.ZipFile(a.input) as z: raw=z.read('vm/qagame.qvm')
out,api=build(raw)
with zipfile.ZipFile(a.output,'x',zipfile.ZIP_DEFLATED) as z: z.writestr('vm/qagame.qvm',out)
with zipfile.ZipFile(a.output) as z: assert z.testzip() is None and z.read('vm/qagame.qvm')==out
print(json.dumps(api,indent=2))

