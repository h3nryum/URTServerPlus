"""Link QVM-compiled bullet/model glue while preserving stock collision calls."""
from argparse import ArgumentParser
from pathlib import Path
from zipfile import ZIP_DEFLATED, ZipFile

from gameplay import Builder
from link_combat import list_qvm
from link_events import append_handler


def main():
    p = ArgumentParser(description=__doc__)
    p.add_argument('input', type=Path)
    p.add_argument('output', type=Path)
    args = p.parse_args()
    b = Builder(list_qvm(args.input))
    e = b.emit
    prepare = append_handler(b, 'bullet_prepare.qvm', 3)
    route = append_handler(b, 'bullet_route.qvm', 2)
    finish = append_handler(b, 'bullet_finish.qvm', 2)
    model = append_handler(b, 'model_hit_result.qvm', 0)
    edits = []

    def hook(site, expected):
        assert b.old[site:site+2] == expected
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

    hook(291648, [('LOCAL', 152), ('LOAD4', None)])
    local(8, 152)
    local(12, 176)
    const(16, -32)
    const(20, 144082)
    const(24, 144493)
    call(prepare)
    e('POP')
    jump(291720)

    hook(291898, [('LOCAL', 156), ('LOAD4', None)])
    e(('LOCAL', 116))
    for i, offset in enumerate((152, 156, 160, 164, 172)):
        local(8 + 4*i, offset)
    address(28, 48)
    address(32, 96)
    const(36, 317682)
    const(40, 144766)
    call(route)
    e('STORE4')
    for action, destination in ((1, 292274), (2, 291998), (3, 292009)):
        b.local(116)
        e(('CONST', action), ('EQ', destination))
    jump(292299)

    hook(292504, [('LOCAL', 112), ('LOCAL', 152)])
    local(8, 152)
    local(12, 176)
    const(16, 144413)
    const(20, -31)
    call(finish)
    e('POP')
    b.local(96)
    e(('LEAVE', 144))

    hook(146582, [('LOCAL', 336), ('LOAD4', None)])
    local(8, 324)
    local(12, 336)
    local(16, 212)
    call(model)
    e(('LEAVE', 312))

    result = b.finish(sorted(edits))
    with ZipFile(args.output, 'x', ZIP_DEFLATED) as package:
        package.writestr('vm/qagame.qvm', result)
    assert list_qvm(args.output) == result
    print(f'C entries: prepare={prepare}, route={route}, finish={finish}, model result={model}')
    print(f'Changed instructions: {sorted(edits)}')


if __name__ == '__main__':
    main()

