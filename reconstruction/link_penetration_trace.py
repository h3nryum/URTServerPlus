"""Link the C trace and damage-replay functions into the verified QVM entry points."""
import argparse
import json
from pathlib import Path
from zipfile import ZIP_DEFLATED, ZipFile

from gameplay import Builder
from link_combat import list_qvm
from link_events import append_handler


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('input', type=Path)
    parser.add_argument('exports', type=Path)
    parser.add_argument('output', type=Path)
    args = parser.parse_args()
    text = args.exports.read_text(encoding='utf-8-sig')
    exports = json.loads(text[text.index('{'):])
    builder = Builder(list_qvm(args.input))
    trace = exports['penetration_trace_wrapper']
    damage = exports['penetration_final_damage']
    record = exports['penetration_continue_after_player']
    assert builder.old[294042] == ('CONST', trace)
    assert builder.old[294072] == ('CONST', damage)
    assert builder.old[record][0] == 'CONST'
    capture = builder.old[record][1]
    assert builder.old[damage+1] == ('CONST', capture+4)
    assert builder.old[damage+4] == ('CONST', capture+8)
    assert builder.old[damage+5][0] == 'CONST' and builder.old[damage+6][0] == 'CALL'
    scale_policy = builder.old[damage+5][1]
    assert builder.old[scale_policy][0] == 'ENTER'

    bridge = [
        capture, capture+4, capture+8, 291641, 292545, scale_policy,
        exports['get_g_sr8Penetration'], exports['get_g_frf1Penetration'],
        exports['get_g_benelliSlugPenetration'], exports['get_g_benelliExplosive'],
    ]
    for site, name, nargs, calls in (
        (294042, 'penetration_trace', 7, 7),
        (294072, 'penetration_final_damage', 6, 2),
    ):
        entry = append_handler(builder, name + '.qvm', calls)
        bridge_offset = 44
        frame = bridge_offset + 4*len(bridge)
        adapter = builder.export('c_' + name, frame)
        for i, value in enumerate(bridge):
            builder.emit(('LOCAL', bridge_offset + 4*i), ('CONST', value), 'STORE4')
        for i in range(nargs):
            builder.local(frame + 8 + 4*i)
            builder.emit(('ARG', 8 + 4*i))
        builder.emit(('LOCAL', bridge_offset), ('ARG', 8 + 4*nargs),
                     ('CONST', entry), 'CALL', ('LEAVE', frame))
        builder.c[site] = ('CONST', adapter)
        print(f'{name}: C entry {entry}; adapter {adapter}; hook {site}')

    result = builder.finish([294042, 294072])
    with ZipFile(args.output, 'x', ZIP_DEFLATED) as z:
        z.writestr('vm/qagame.qvm', result)
    assert list_qvm(args.output) == result


if __name__ == '__main__':
    main()
