"""Link C event handlers into their original gameplay paths."""
import argparse
import json
from pathlib import Path
from zipfile import ZIP_DEFLATED, ZipFile

from gameplay import Builder, decode
from link_combat import list_qvm
from patch_accuracy import OPS


def append_handler(builder, filename, dynamic_calls):
    raw = Path(filename).read_bytes()
    header, code = decode(raw)
    assert header[6:8] == [0, 65536] and not any(raw[header[4]:])
    assert code[0][0] == 'ENTER'
    assert sum(op == 'CALL' for op, _ in code) == dynamic_calls
    start = len(builder.c)
    for pc, (op, operand) in enumerate(code):
        if op == 'CALL':
            assert code[pc-1][0] == 'LOAD4'
        if op in OPS[11:27] or (op == 'CONST' and code[pc+1:pc+2] == [('JUMP', None)]):
            assert 0 <= operand < len(code)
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
    x = json.loads(text[text.index('{'):])
    b = Builder(list_qvm(args.input))
    e = b.emit
    impact = append_handler(b, 'benelli_impact.qvm', 4)
    landing = append_handler(b, 'blast_events.qvm', 1)
    capture = append_handler(b, 'penetration_capture.qvm', 0)

    def call(target):
        e(('CONST', target), 'CALL')

    def arg(local, slot):
        b.local(local)
        e(('ARG', slot))

    def const(value, slot):
        e(('CONST', value), ('ARG', slot))

    def adapt(name, original, entry, extra):
        sites = [i for i, ins in enumerate(b.old)
                 if ins == ('CONST', original) and b.old[i+1:i+2] == [('CALL', None)]]
        assert len(sites) == 1, (name, sites)
        address = b.export(name, 36)
        arg(44, 8)
        arg(48, 12)
        for i, value in enumerate(extra):
            const(value, 16 + 4*i)
        call(entry)
        e(('LEAVE', 36))
        b.c[sites[0]] = ('CONST', address)
        return sites[0]

    slot = x['blast_client_slot']
    state_op, state_base = b.old[slot+17]
    assert state_op == 'CONST' and b.old[slot+18][0] == 'ADD'
    edits = [
        adapt('c_benelli_impact', x['benelli_impact'], impact,
              [277695, 60317, x['benelli_explosion_radius'], x['apply_radius_damage']]),
        adapt('c_blast_events', x['observe_blast_landing'], landing, [state_base, 151254]),
    ]

    # Continue the original trace only if the C routine saved this hit.
    original = x['penetration_continue_after_player']
    assert b.old[291998:292000] == [('CONST', original), ('JUMP', None)]
    assert b.old[original][0] == 'CONST' and b.old[original+1] == ('LOAD4', None)
    context = b.old[original][1]
    b.c[291998] = ('CONST', len(b.c))
    e(('CONST', context), 'LOAD4', ('CONST', 4), 'SUB', ('ARG', 8))
    # A zero context is stored as zero, not the base of a live capture frame.
    e(('CONST', context), 'LOAD4', ('CONST', 0))
    inactive = b.branch('EQ')
    arg(52, 12)
    arg(156, 16)
    arg(172, 20)
    call(capture)
    e(('CONST', 0), ('NE', 292274))
    b.fix(inactive)
    e(('CONST', 292299), 'JUMP')
    edits.append(291998)
    result = b.finish(sorted(edits))
    with ZipFile(args.output, 'x', ZIP_DEFLATED) as package:
        package.writestr('vm/qagame.qvm', result)
    assert list_qvm(args.output) == result
    print(f'C entries: impact={impact}, blast events={landing}, hit capture={capture}; hooks={sorted(edits)}')


if __name__ == '__main__':
    main()
