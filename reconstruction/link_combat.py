"""Link compiled combat policies to the verified gameplay ABI."""
import argparse
import json
from pathlib import Path
from zipfile import ZIP_DEFLATED, ZipFile

from gameplay import Builder, decode
from patch_accuracy import OPS


def list_qvm(path):
    with ZipFile(path) as package:
        return package.read('vm/qagame.qvm')


def append_function(builder, source):
    raw = source.read_bytes()
    header, code = decode(raw)
    if (header[6] != 0 or header[7] != 65536 or any(raw[header[4]:])
            or code[0][0] != 'ENTER' or any(op == 'CALL' for op, _ in code)):
        raise ValueError(f'{source} is not a self-contained leaf function')
    start = len(builder.c)
    for pc, (op, operand) in enumerate(code):
        if op in OPS[11:27] or (op == 'CONST' and code[pc+1:pc+2] == [('JUMP', None)]):
            if not 0 <= operand < len(code):
                raise ValueError(f'{source} has a branch outside the compiled function')
            operand += start
        builder.emit((op, operand))
    return start


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('input', type=Path)
    parser.add_argument('exports', type=Path)
    parser.add_argument('output', type=Path)
    args = parser.parse_args()
    text = args.exports.read_text(encoding='utf-8-sig')
    exports = json.loads(text[text.index('{'):])
    builder = Builder(list_qvm(args.input))
    edits = []
    for name, filename, expected in [
        ('armor_interpolate', 'armor_interpolate.qvm', 1),
        ('resolve_explosion_knockback', 'explosion_knockback.qvm', 1),
        ('benelli_scale_health', 'benelli_health.qvm', 1),
        ('record_blast_launch', 'blast_launch.qvm', 3),
    ]:
        target = exports[name]
        entry = append_function(builder, Path(filename))
        if name == 'record_blast_launch':
            slot = exports['blast_client_slot']
            kind, state_base = builder.old[slot + 17]
            assert kind == 'CONST' and builder.old[slot + 18][0] == 'ADD'
            adapter = builder.export('compiled_blast_launch_adapter', 36)
            for index in range(5):
                builder.local(44 + 4*index)
                builder.emit(('ARG', 8 + 4*index))
            builder.emit(('CONST', state_base), ('ARG', 28),
                         ('CONST', entry), 'CALL', ('LEAVE', 36))
            entry = adapter
        calls = [i for i, op in enumerate(builder.old)
                 if op == ('CONST', target) and builder.old[i+1:i+2] == [('CALL', None)]]
        if len(calls) != expected:
            raise ValueError(f'{name}: expected {expected} callers, found {len(calls)}')
        for call in calls:
            builder.c[call] = ('CONST', entry)
        edits.extend(calls)
        print(f'{name}: C entry {entry}, original calls {calls}')
    qvm = builder.finish(sorted(edits))
    with ZipFile(args.output, 'x', ZIP_DEFLATED) as package:
        package.writestr('vm/qagame.qvm', qvm)
    assert list_qvm(args.output) == qvm


if __name__ == '__main__':
    main()

