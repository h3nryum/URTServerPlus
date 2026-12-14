"""Link C breakable impact and skeletal hit staging into the stock trace."""
from argparse import ArgumentParser
from pathlib import Path
from zipfile import ZIP_DEFLATED, ZipFile

from gameplay import Builder
from link_combat import list_qvm
from link_events import append_handler


def main():
    parser = ArgumentParser(description=__doc__)
    parser.add_argument('input', type=Path)
    parser.add_argument('output', type=Path)
    args = parser.parse_args()
    b = Builder(list_qvm(args.input))
    e = b.emit
    breakable = append_handler(b, 'breakable_impact.qvm', 3)
    ray = append_handler(b, 'model_ray.qvm', 1)
    scratch = append_handler(b, 'model_scratch.qvm', 4)
    intersect = append_handler(b, 'model_intersection.qvm', 3)
    edits = []

    def hook(site, expected):
        assert b.old[site:site+2] == expected, (site, b.old[site:site+2])
        b.c[site:site+2] = [('CONST', len(b.c)), ('JUMP', None)]
        edits.extend(site+i for i in range(2) if b.c[site+i] != b.old[site+i])

    def local(slot, offset):
        b.local(offset)
        e(('ARG', slot))

    def address(slot, offset):
        e(('LOCAL', offset), ('ARG', slot))

    def const(slot, value):
        e(('CONST', value), ('ARG', slot))

    def call(target):
        e(('CONST', target), 'CALL')

    def jump(target):
        e(('CONST', target), 'JUMP')

    hook(292009, [('LOCAL', 168), ('LOAD4', None)])
    for i, offset in enumerate((48, 152, 156, 160, 168)):
        local(8 + i*4, offset)
    for i, target in enumerate((211239, 277695, 60317)):
        const(28 + i*4, target)
    call(breakable)
    e(('CONST', 0), ('NE', 292274))
    jump(292299)

    hook(144773, [('LOCAL', 212), ('LOCAL', 324)])
    e(('LOCAL', 212))
    local(8, 324)
    local(12, 328)
    local(16, 332)
    address(20, 200)
    const(24, -107)
    call(ray)
    e('STORE4')
    jump(144888)

    hook(144985, [('LOCAL', 196), ('LOAD4', None)])
    local(8, 196)
    local(12, 212)
    const(16, -101)
    call(scratch)
    e('POP')
    jump(145059)

    publish_shim = b.old[146582][1]
    assert b.old[146582][0] == 'CONST' and b.old[146583] == ('JUMP', None)
    assert b.old[publish_shim+9][0] == 'CONST' and b.old[publish_shim+10][0] == 'CALL'
    publish = b.old[publish_shim+9][1]

    hook(146551, [('LOCAL', 336), ('LOAD4', None)])
    for i, offset in enumerate((324, 336, 212, 196, 328)):
        local(8 + i*4, offset)
    address(28, 200)
    for i, target in enumerate((25341, 25835, publish)):
        const(32 + i*4, target)
    call(intersect)
    e(('LEAVE', 312))

    result = b.finish(sorted(edits))
    with ZipFile(args.output, 'x', ZIP_DEFLATED) as package:
        package.writestr('vm/qagame.qvm', result)
    assert list_qvm(args.output) == result
    print(f'C entries: breakable={breakable}, ray={ray}, scratch={scratch}, intersection={intersect}')
    print(f'Changed instructions: {sorted(edits)}')


if __name__ == '__main__':
    main()
