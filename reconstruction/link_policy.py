"""Link the separately compiled C penetration policy into a local gameplay QVM."""
import hashlib
import json
from pathlib import Path
from sys import argv
from zipfile import ZIP_DEFLATED, ZipFile

from gameplay import Builder, decode
from patch_accuracy import OPS

local_package, export_file, compiled_file, result = map(Path, argv[1:])
with ZipFile(local_package) as z:
    builder = Builder(z.read('vm/qagame.qvm'))
text = export_file.read_text(encoding='utf-8-sig')
exports = json.loads(text[text.index('{'):])
policy = exports['penetration_hit_scale']
compiled = compiled_file.read_bytes()
header, code = decode(compiled)
assert code[0][0] == 'ENTER'
assert header[6] == 0 and header[7] in (0, 65536)  # Standalone stack reservation.
assert not any(compiled[header[4]:])
assert not any(op == 'CALL' for op, _ in code)

# The compiler emitted a self-contained function. Relocate branch instructions
# and constant jump destinations while keeping stack-local offsets unchanged.
base = len(builder.c)
for i, (op, operand) in enumerate(code):
    if op in OPS[11:27] or (op == 'CONST' and code[i+1:i+2] == [('JUMP', None)]):
        assert 0 <= operand < len(code)
        operand += base
    builder.emit((op, operand))

adapter = builder.export('compiled_penetration_policy_adapter', 24)
builder.local(32)
builder.emit(('ARG', 8))
for slot, setting in [(12, 'g_penetrationSecondPercent'), (16, 'g_penetrationLaterPercent')]:
    builder.emit(('CONST', exports['get_' + setting]), 'CALL', ('ARG', slot))
builder.emit(('CONST', base), 'CALL', ('LEAVE', 24))
assert builder.old[policy] == ('ENTER', 24)
calls = [
    i for i, op in enumerate(builder.old)
    if op == ('CONST', policy) and builder.old[i+1:i+2] == [('CALL', None)]
]
assert len(calls) == 2
for site in calls:
    builder.c[site] = ('CONST', adapter)
rebuilt = builder.finish(calls)
with ZipFile(result, 'x', ZIP_DEFLATED) as z:
    z.writestr('vm/qagame.qvm', rebuilt)
print(f'Compiled C linked at instruction {base}; policy entry {policy}; SHA-256 {hashlib.sha256(rebuilt).hexdigest()}')
