"""Build the generated offline C snapshot without the input gameplay package."""
import argparse
import json
from pathlib import Path
import re
from shutil import copytree
import struct
from subprocess import run
from zipfile import ZIP_DEFLATED, ZipFile

from patch_accuracy import OPS, decode
from compile_hooks import compile_hooks
from link_native import assemble_native
from lift_qagame import generate


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('tools', type=Path)
    parser.add_argument('output', type=Path)
    parser.add_argument('--baseline', action='store_true', help='Use the generated program without editable replacements')
    backend = parser.add_mutually_exclusive_group()
    backend.add_argument('--native', action='store_true', help='Link directly into a stock-format QVM')
    backend.add_argument('--lifted', action='store_true', help='Build the generated C functions without a bytecode interpreter')
    parser.add_argument('--lifted-source', type=Path, help='Reuse an edited lifted source directory')
    args = parser.parse_args()
    if args.lifted_source and not args.lifted:
        parser.error('--lifted-source requires --lifted')
    layout = json.loads(Path('input_layout.json').read_text())
    code = Path('qagame_program.c').read_text(encoding='ascii')
    pattern = re.compile(r'^\s*\{QVM_([A-Z0-9_]+), (-?\d+)\},$', re.M)
    entries = pattern.findall(code)
    if len(entries) != layout['instructions']:
        raise ValueError('Wrong number of program initializers')
    source_data = Path('qagame_data.c').read_text(encoding='ascii').split('{', 1)[1]
    data = bytes(int(word, 16) for word in re.findall(r'0x[0-9a-f]{2}', source_data))
    if len(data) != layout['data'] + layout['literals']:
        raise ValueError('Wrong number of gameplay data initializers')
    if not args.baseline:
        old = b'^3WARNING: sv_fps must be 20\n\0'
        new = b'^3WARNING: sv_fps: use 20/40\n\0'
        if len(old) != len(new) or data.count(old) != 1:
            raise ValueError('Expected one pinned sv_fps warning of the same length')
        data = data.replace(old, new)
    if args.native:
        qvm = assemble_native(args.tools, entries, layout, data, args.baseline)
        with ZipFile(args.output, 'x', ZIP_DEFLATED) as package:
            from zipfile import ZipInfo
        package.writestr(ZipInfo('vm/qagame.qvm'), qvm, compress_type=ZIP_DEFLATED)
        return
    if args.baseline:
        Path('editable_hooks.h').write_text(
            '#define EDITABLE_HOOK_MIN 1\n#define EDITABLE_HOOK_MAX 0\n#define TryEditableHook(a,b,c) 0\n#define RunEditableSegment(a,b) (-1)\n', encoding='ascii')
        Path('editable_hooks.inc').write_text('', encoding='ascii')
        hook_assembly, segments = [], []
    else:
        hook_assembly, segments = compile_hooks(args.tools, entries)
    memory_size = len(data) + layout['bss']
    address_space = 1 << (memory_size - 1).bit_length()
    program_start = (memory_size + 3) & ~3
    stack_top = address_space - 1024 * 1024
    if args.lifted:
        initialized = data
        depth_offset = program_start
        start = 'qagame_lifted'
        hooks = [] if args.baseline else json.loads(Path('editable_hooks.json').read_text())['hooks']
        directory = Path('lifted')
        if args.lifted_source:
            copytree(args.lifted_source, directory, ignore=lambda _, names: [
                name for name in names if Path(name).suffix not in ('.c', '.h')
            ])
            lifted = sorted(directory.glob('group_*.c'))
            if not lifted or not (directory / 'dispatch.h').is_file():
                raise ValueError('Expected generated group sources and dispatch.h')
        else:
            lifted = generate([(op, int(value)) for op, value in entries], directory,
                              hooks, data[:layout['data']], address_space - 1)
    else:
        image = bytearray(b''.join(struct.pack('<ii', OPS.index(op), int(value)) for op, value in entries))
        for site in segments:
            struct.pack_into('<ii', image, site * 8, 60, site)
        initialized = data + bytes(program_start - len(data)) + image + bytes(4)
        depth_offset = len(initialized) - 4
        start = 'qagame_runtime'
        lifted = []
    if depth_offset + 4 > stack_top - 8 * 128 * 1024:
        raise ValueError('Program and virtual stacks overlap')
    Path('layout.h').write_text(f'#define PROGRAM_BASE {program_start}\n'
        f'#define PROGRAM_COUNT {len(entries)}\n'
        f'#define ENTRY_DEPTH {depth_offset}\n'
        f'#define DATA_MASK {address_space-1}\n'
        '#define VIRTUAL_STACK_BYTES 131072\n'
        f'#define VIRTUAL_STACK_CEILING {stack_top}\n', encoding='ascii')
    assembly = []
    for source in [Path(f'{start}.c'), *lifted]:
        output = source.with_suffix('.asm')
        run([args.tools / 'q3lcc.exe', '-S', '-DQ3_VM', '-I.', '-o', output, source.as_posix()], check=True)
        assembly.append(output)
    if not next(row for row in assembly[0].read_text().splitlines()
                if row.startswith('proc ')).startswith('proc vmMain '):
        raise ValueError('vmMain must be first in the QVM')
    run([args.tools / 'q3asm.exe','-vq3','-o',start, *assembly, *hook_assembly], check=True)
    runtime = Path(f'{start}.qvm').read_bytes()
    h, instructions = decode(runtime)
    if h[7] != 65536 or any(runtime[h[4]:]):
        raise ValueError('Runtime or editable hooks use global storage that overlaps gameplay addresses')
    header = h[:5] + [layout['data'], len(initialized)-layout['data'], stack_top-len(initialized)]
    qvm = struct.pack('<8I', *header) + runtime[32:h[4]] + initialized
    assert decode(qvm)[1] == instructions
    with ZipFile(args.output, 'x', ZIP_DEFLATED) as package:
        from zipfile import ZipInfo
        package.writestr(ZipInfo('vm/qagame.qvm'), qvm, compress_type=ZIP_DEFLATED)
    print(f'Server build: {len(instructions)} compiled operations, {len(data)} initialized gameplay bytes')


if __name__ == '__main__':
    main()
