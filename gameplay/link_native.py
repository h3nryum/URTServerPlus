"""Link editable C directly into a stock-format QVM, without the C interpreter."""
import json
from pathlib import Path
import struct
from subprocess import run

from compile_hooks import compile_hooks
from patch_accuracy import OPS, decode, width


def assemble_native(tools, entries, layout, data, baseline):
    code = [(op, int(operand) if width(OPS.index(op)) else None) for op, operand in entries]
    if not baseline:
        assembly, _ = compile_hooks(tools, entries)
        run([tools / 'q3asm.exe', '-m', '-vq3', '-o', 'native_hooks', *assembly], check=True)
        raw = Path('native_hooks.qvm').read_bytes()
        header, compiled = decode(raw)
        if header[7] != 65536 or any(raw[header[4]:]):
            raise ValueError('Native hooks must not use global storage')
        if not compiled:
            raise ValueError('Compiler produced no editable functions')

        offset = len(code)
        for i, (op, operand) in enumerate(compiled):
            following = compiled[i + 1:i + 2]
            if op in OPS[11:27] or (op == 'CONST' and following == [('JUMP', None)]) or (
                    op == 'CONST' and operand >= 0 and following == [('CALL', None)]):
                if not 0 <= operand < len(compiled):
                    raise ValueError(f'Invalid compiled branch at {i}')
                operand += offset
            code.append((op, operand))

        symbols = {}
        for line in Path('native_hooks.map').read_text(encoding='ascii').splitlines():
            section, address, name = line.split()
            if section == '0':
                symbols[name] = offset + int(address, 16)

        hooks = json.loads(Path('editable_hooks.json').read_text(encoding='utf-8'))['hooks']
        for hook in hooks:
            entry = hook['entry']
            native_target = symbols['URTP_' + hook['name']]
            assert code[native_target][0] == 'ENTER'
            stub = len(code)
            if 'resume' in hook:
                code[entry:entry + 2] = [('CONST', stub), ('JUMP', None)]
                for i, source in enumerate(hook['frame_inputs']):
                    if isinstance(source, int):
                        code.extend([('LOCAL', source), ('LOAD4', None)])
                    elif 'constant' in source:
                        code.append(('CONST', source['constant']))
                    else:
                        code.append(('LOCAL', source['address']))
                    code.append(('ARG', 8 + 4 * i))
                code.extend([('CONST', native_target), ('CALL', None)])
                if 'on_true' in hook:
                    code.extend([('CONST', 0), ('NE', hook['on_true'])])
                else:
                    code.append(('POP', None))
                code.extend([('CONST', hook['resume']), ('JUMP', None)])
            else:
                nargs = len(hook['parameters'])
                # Preserve the ENTER required by direct and indirect guest callers.
                # The forwarded args live above this reserved outgoing call area.
                frame = max(hook['frame'], 8 + 4 * nargs)
                code[entry:entry + 3] = [('ENTER', frame), ('CONST', stub), ('JUMP', None)]
                for i in range(nargs):
                    code.extend([('LOCAL', frame + 8 + 4 * i), ('LOAD4', None), ('ARG', 8 + 4 * i)])
                code.extend([('CONST', native_target), ('CALL', None), ('LEAVE', frame)])
        print(f'Linked {len(hooks)} editable C hooks directly into the game VM.')

    compiled_bytes = bytearray()
    for op, operand in code:
        opcode = OPS.index(op)
        size = width(opcode)
        compiled_bytes.append(opcode)
        if size:
            compiled_bytes.extend(operand.to_bytes(size, 'little', signed=size == 4))
    compiled_bytes.extend(bytes(-len(compiled_bytes) % 4))
    header = [0x12721444, len(code), 32, len(compiled_bytes), 32 + len(compiled_bytes),
              layout['data'], layout['literals'], layout['bss']]
    result = struct.pack('<8I', *header) + bytes(compiled_bytes) + data
    assert decode(result)[1] == code
    print(f'Engine-compiled game VM: {len(code)} instructions, original gameplay data layout')
    return result
