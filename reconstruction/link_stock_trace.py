"""Replace the verified stock trace lifecycle paths with compiled C."""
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
    bounds = append_handler(b, 'trace_bounds.qvm', 0)
    skip = append_handler(b, 'trace_skip.qvm', 1)
    relink = append_handler(b, 'trace_relink.qvm', 1)
    edits = []

    def hook(site, expected):
        assert b.old[site:site+2] == expected
        b.c[site:site+2] = [('CONST', len(b.c)), ('JUMP', None)]
        edits.extend(site+i for i in range(2) if b.c[site+i] != b.old[site+i])

    def arg(offset, slot):
        b.local(offset)
        e(('ARG', slot))

    def const(value, slot):
        e(('CONST', value), ('ARG', slot))

    def call(address):
        e(('CONST', address), 'CALL')

    def jump(address):
        e(('CONST', address), 'JUMP')

    hook(291720, [('LOCAL', 44), ('CONST', 0)])
    arg(152, 8)
    const(1, 12)
    call(bounds)
    e('POP')
    jump(291898)

    hook(292274, [('LOCAL', 48), ('LOAD4', None)])
    arg(48, 8)
    e(('LOCAL', 56), ('ARG', 12), ('LOCAL', 52), ('ARG', 16))
    const(-32, 20)
    call(skip)
    e(('CONST', 0), ('NE', 291898))
    jump(292299)

    hook(292299, [('LOCAL', 44), ('CONST', 0)])
    e(('LOCAL', 56), ('ARG', 8))
    arg(52, 12)
    const(-31, 16)
    call(relink)
    e('POP')
    arg(152, 8)
    const(0, 12)
    call(bounds)
    e('POP')
    jump(292504)
    result = b.finish(sorted(edits))
    with ZipFile(args.output, 'x', ZIP_DEFLATED) as z:
        z.writestr('vm/qagame.qvm', result)
    assert list_qvm(args.output) == result
    print(f'C entries: bounds={bounds}; skip={skip}; relink={relink}; changed hooks={edits}')


if __name__ == '__main__':
    main()
