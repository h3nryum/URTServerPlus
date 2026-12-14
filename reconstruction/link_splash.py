"""Link self-contained C splash functions to the existing gameplay call sites."""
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
        ('scale_explosion_percent', 'explosion_percent.qvm', 4),
        ('radial_channel', 'radial_channel.qvm', 1),
    ]:
        target = exports[name]
        entry = append_function(builder, Path(filename))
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

