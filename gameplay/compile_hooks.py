"""Compile editable C hooks against a pinned gameplay snapshot."""
import hashlib
import json
from pathlib import Path
import re
from subprocess import run


def compile_hooks(tools, entries):
    registry = json.loads(Path('editable_hooks.json').read_text(encoding='utf-8'))
    if hashlib.sha256(Path('qagame_program.c').read_bytes().replace(b'\r\n', b'\n')).hexdigest() != registry['program_sha256']:
        raise ValueError('Editable hooks are pinned to a different generated gameplay program')
    hooks = registry['hooks']
    generated = Path('editable-build')
    generated.mkdir(exist_ok=True)
    declarations = []
    dispatch = []
    segment_dispatch = []
    segment_entries = []
    function_entries = []
    outputs = []
    seen = set()
    for hook in hooks:
        name, address = hook['name'], hook['entry']
        source, define = hook['source'], hook.get('define')
        parameters, returns = hook['parameters'], hook['return']
        if not re.fullmatch(r'[A-Za-z][A-Za-z0-9_]*', name) or address in seen:
            raise ValueError(f'Invalid or duplicate hook: {name}')
        resume = hook.get('resume')
        if resume is None:
            if entries[address] != ('ENTER', str(hook['frame'])):
                raise ValueError(f'{name} does not match its pinned entry point')
            function_entries.append(address)
        else:
            expected = [tuple(operation) for operation in hook['entry_ops']]
            if not address < resume < len(entries) or entries[address:address+len(expected)] != expected:
                raise ValueError(f'{name} does not match its pinned code range')
            branch = hook.get('on_true')
            expected_return = 'int' if branch is not None else 'void'
            if (returns != expected_return or len(hook['frame_inputs']) != len(parameters)
                    or (branch is not None and not 0 <= branch < len(entries))):
                raise ValueError(f'{name} has an invalid argument or return contract')
            segment_entries.append(address)
        seen.add(address)
        bridge = 'URTP_' + name
        words = ', '.join(f'int a{i}' for i in range(len(parameters))) or 'void'
        declarations.append(f'extern int {bridge}({words});')
        arguments = []
        for i, kind in enumerate(parameters):
            if kind == 'float':
                arguments.append(f'word{i}.f')
            elif kind == 'int':
                arguments.append(f'a{i}')
            else:
                arguments.append(f'({kind})a{i}')
        invoke = f'{bridge}_Body({", ".join(arguments)})'
        wrapper = [f'int {bridge}({words})', '{']
        for i, kind in enumerate(parameters):
            if kind == 'float':
                wrapper.append(f'    UrTPFloatWord word{i};')
        if returns == 'float':
            wrapper.append('    UrTPFloatWord result;')
        for i, kind in enumerate(parameters):
            if kind == 'float':
                wrapper.append(f'    word{i}.i = a{i};')
        if returns == 'void':
            wrapper.extend([f'    {invoke};', '    return 0;'])
        elif returns == 'float':
            wrapper.extend([f'    result.f = {invoke};', '    return result.i;'])
        elif returns == 'pointer':
            wrapper.append(f'    return (int){invoke};')
        else:
            wrapper.append(f'    return {invoke};')
        wrapper.append('}')
        source_lines = [
            f'#define {define}' if define else '',
            f'#define vmMain {bridge}_Body',
            (Path('reconstruction') / source).read_text(encoding='ascii'),
            '#undef vmMain',
            'typedef union { int i; float f; } UrTPFloatWord;',
            *wrapper,
        ]
        generated_source = generated / f'{name}.c'
        assembly = generated / f'{name}.asm'
        generated_source.write_text('\n'.join(source_lines) + '\n', encoding='ascii')
        run([tools / 'q3lcc.exe', '-S', '-DQ3_VM', '-Ireconstruction', '-o', assembly, generated_source], check=True)
        outputs.append(assembly)
        if resume is None:
            args = ', '.join(f'CELL(sp + {8+4*i})' for i in range(len(parameters)))
            dispatch.append(f'    if (entry == {address}) {{ *result = {bridge}({args}); return 1; }}')
        else:
            args = ', '.join(
                f'CELL(sp + {value})' if isinstance(value, int) else (
                    str(value['constant']) if 'constant' in value else f'sp + {value["address"]}'
                )
                for value in hook['frame_inputs']
            )
            if branch is None:
                body = f'{bridge}({args}); return {resume};'
            else:
                body = f'return {bridge}({args}) ? {branch} : {resume};'
            segment_dispatch.append(f'    if (entry == {address}) {{ {body} }}')
    Path('editable_hooks.h').write_text(
        f'#define EDITABLE_HOOK_MIN {min(function_entries)}\n#define EDITABLE_HOOK_MAX {max(function_entries)}\n'
        'static int TryEditableHook(int entry, int sp, int *result);\n'
        'static int RunEditableSegment(int entry, int sp);\n', encoding='ascii')
    Path('editable_hooks.inc').write_text(
        '\n'.join([*declarations, '', 'static int TryEditableHook(int entry, int sp, int *result)',
                   '{', *dispatch, '    return 0;', '}',
                   'static int RunEditableSegment(int entry, int sp)',
                   '{', *segment_dispatch, '    return -1;', '}', '']), encoding='ascii')
    print(f'Compiled {len(hooks)} named gameplay hooks from editable C.')
    return outputs, segment_entries
