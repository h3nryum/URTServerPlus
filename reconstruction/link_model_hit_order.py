"""Link compiled C skeletal hit ordering into the local gameplay QVM."""
from pathlib import Path
from zipfile import ZIP_DEFLATED, ZipFile

from gameplay import Builder
from link_combat import list_qvm
from link_events import append_handler

builder = Builder(list_qvm(Path('c-model-breakables-linked.pk3')))
stock = 25835
assert builder.old[stock] == ('ENTER', 48)
entry = append_handler(builder, 'stock_model_hit_order.qvm', 0)
edits = [i for i, op in enumerate(builder.old)
         if op == ('CONST', stock) and builder.old[i+1:i+2] == [('CALL', None)]]
assert edits
for site in edits:
    builder.c[site] = ('CONST', entry)
# The C intersection adapter passes this handler as a callback.
shim = builder.old[146551][1]
callback = [i for i in range(shim, shim+40)
            if builder.old[i:i+2] == [('CONST', stock), ('ARG', 36)]]
assert len(callback) == 1
for site in callback:
    builder.c[site] = ('CONST', entry)
result = builder.finish(sorted(edits+callback))
with ZipFile('c-model-hit-order-linked.pk3', 'x', ZIP_DEFLATED) as package:
    package.writestr('vm/qagame.qvm', result)
assert list_qvm(Path('c-model-hit-order-linked.pk3')) == result
print(entry, edits, callback)
