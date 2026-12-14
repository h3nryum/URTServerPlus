"""Link the stock-model triangle kernel and hit recording compiled from C."""
from pathlib import Path
from zipfile import ZIP_DEFLATED, ZipFile

from gameplay import Builder
from link_combat import list_qvm
from link_events import append_handler

b = Builder(list_qvm(Path('c-model-pose-linked.pk3')))
e = b.emit
triangle = append_handler(b, 'node_triangle.qvm', 0)
save_hit = append_handler(b, 'node_hit_record.qvm', 0)

edits = []

def hook(site, *expected):
    assert b.old[site:site+2] == list(expected)
    b.c[site:site+2] = [('CONST', len(b.c)), ('JUMP', None)]
    edits.extend(i for i in (site, site+1) if b.c[i] != b.old[i])

hook(24515, ('LOCAL', 276), ('LOCAL', 224))
e(('LOCAL', 212), ('ARG', 8))
b.local(444)
e(('ARG', 12))
b.local(448)
e(('ARG', 16), ('LOCAL', 256), ('ARG', 20), ('CONST', triangle), 'CALL',
  ('CONST', 0), ('EQ', 25281), ('CONST', 24822), 'JUMP')

hook(25223, ('LOCAL', 164), ('LOAD4', None))
b.local(452)
e(('ARG', 8))
b.local(164)
e(('ARG', 12), ('LOCAL', 400), ('ARG', 16))
b.local(268)
e(('ARG', 20), ('CONST', save_hit), 'CALL', 'POP', ('CONST', 25281), 'JUMP')

result = b.finish(sorted(edits))
output = Path('c-node-collision-linked.pk3')
with ZipFile(output, 'x', ZIP_DEFLATED) as package:
    package.writestr('vm/qagame.qvm', result)
assert result == list_qvm(output)
print(f'C triangle kernel {triangle}; C hit recorder {save_hit}; hooks {edits}')
