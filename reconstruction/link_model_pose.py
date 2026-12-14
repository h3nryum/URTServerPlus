"""Link the C pose application routine into the local gameplay QVM."""
from pathlib import Path
from zipfile import ZIP_DEFLATED, ZipFile

from gameplay import Builder
from link_combat import list_qvm
from link_events import append_handler

prior = Path('c-model-traversal-linked.pk3')
target = Path('c-model-pose-linked.pk3')
builder = Builder(list_qvm(prior))
stock = 22009
assert builder.old[stock] == ('ENTER', 220)
entry = append_handler(builder, 'stock_model_pose.qvm', 0)
direct = [i for i, ins in enumerate(builder.old)
          if ins == ('CONST', stock) and builder.old[i+1:i+2] == [('CALL', None)]]
adapter = builder.old[146573][1]
imports = [i for i in range(adapter, adapter+30)
           if builder.old[i:i+2] == [('CONST', stock), ('ARG', 24)]]
assert len(imports) == 1 and 25732 in direct
for site in direct+imports:
    builder.c[site] = ('CONST', entry)
raw = builder.finish(sorted(direct+imports))
with ZipFile(target, 'x', ZIP_DEFLATED) as package:
    package.writestr('vm/qagame.qvm', raw)
assert list_qvm(target) == raw
print(f'C pose entry {entry}; direct callers {direct}; traversal import {imports}')
