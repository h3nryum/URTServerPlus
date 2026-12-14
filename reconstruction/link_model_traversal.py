"""Link the C skeletal traversal while keeping the stock pose and leaf routines."""
from pathlib import Path
from zipfile import ZIP_DEFLATED, ZipFile

from gameplay import Builder, decode
from link_combat import list_qvm
from patch_accuracy import OPS

old_package = Path('c-model-hit-order-linked.pk3')
new_package = Path('c-model-traversal-linked.pk3')
b = Builder(list_qvm(old_package))
header, instructions = decode(Path('stock_model_traversal.qvm').read_bytes())
assert header[6:8] == [0, 65536]
assert instructions[0][0] == 'ENTER'
entry = len(b.c)
recursive_calls = 0
for index, (op, operand) in enumerate(instructions):
    following = instructions[index+1:index+2]
    is_recursion = op == 'CONST' and following == [('CALL', None)]
    if is_recursion:
        assert operand == 0
        recursive_calls += 1
    if is_recursion or op in OPS[11:27] or (op == 'CONST' and following == [('JUMP', None)]):
        assert 0 <= operand < len(instructions)
        operand += entry
    b.emit((op, operand))
assert recursive_calls == 1
adapter = b.export('c_model_traversal', 36)
for i in range(4):
    b.local(44 + 4*i)
    b.emit(('ARG', 8 + 4*i))
b.emit(('CONST', 22009), ('ARG', 24), ('CONST', 23092), ('ARG', 28),
       ('CONST', entry), 'CALL', ('LEAVE', 36))

# Use a direct call for old bytecode callers and replace the imported callback.
sites = [i for i, ins in enumerate(b.old)
         if ins == ('CONST', 25341) and b.old[i+1:i+2] == [('CALL', None)]]
shim = b.old[146551][1]
imports = [i for i in range(shim, shim+45)
           if b.old[i:i+2] == [('CONST', 25341), ('ARG', 32)]]
assert len(imports) == 1 and 25772 in sites
for site in sites + imports:
    b.c[site] = ('CONST', adapter)
result = b.finish(sorted(sites + imports))
with ZipFile(new_package, 'x', ZIP_DEFLATED) as z:
    z.writestr('vm/qagame.qvm', result)
assert list_qvm(new_package) == result
print(f'C traversal {entry}; adapter {adapter}; updated calls {sites + imports}')
