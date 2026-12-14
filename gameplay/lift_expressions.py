"""Lower VM operand stacks into C expressions with explicit branch joins."""
from collections import deque
from dataclasses import dataclass


class StackShapeError(ValueError):
    pass


@dataclass
class Value:
    text: str
    kind: str = 'int'
    address: str = ''

    def word(self):
        if self.kind == 'float':
            return f'LiftWord({self.text})'
        if self.kind == 'int':
            return f'((int)({self.text}))'
        return self.text

    def real(self):
        if self.kind == 'float':
            return self.text
        if self.kind == 'load4':
            return f'(*(float *)({self.address}))'
        return f'LiftFloat({self.text})'


def infer_depths(entries, entry, successors, effects):
    depths = {entry: 0}
    pending = deque([entry])
    while pending:
        pc = pending.popleft()
        takes, gives = effects(pc, entries[pc][0])
        depth = depths[pc]
        if takes > depth:
            raise StackShapeError(f'Operand stack underflow at {pc}')
        for target in successors(pc):
            after = depth - takes + gives
            if target in depths:
                if depths[target] != after:
                    raise StackShapeError(f'Conflicting stack depths at {target}')
            else:
                depths[target] = after
                pending.append(target)
    return depths


def lower(entries, start, successors, labels, segments, static, dynamic,
          comparisons, integers, floats, function_entries, editable):
    unary = {
        'SEX8': '(signed char)({value})', 'SEX16': '(short)({value})',
        'NEGI': '0u - (unsigned)({value})', 'BCOM': '~({value})',
        'NEGF': '({value}) ^ (int)0x80000000u',
    }
    def effects(pc, op):
        if pc in segments or op in ('BREAK', 'ENTER'):
            return 0, 0
        if op in ('PUSH', 'CONST', 'LOCAL'):
            return 0, 1
        if op in comparisons or op in ('STORE1', 'STORE2', 'STORE4', 'BLOCK_COPY'):
            return 2, 0
        if op in integers or op in floats:
            return 2, 1
        if op in ('POP', 'JUMP', 'ARG', 'LEAVE'):
            return 1, 0
        return 1, 1

    depths = infer_depths(entries, start + 1, successors, effects)
    body = []
    values = []
    slots = 0
    def flush():
        for i, value in enumerate(values):
            if value.kind != 'slot':
                body.append(f'    v{i} = {value.word()};')
                values[i] = Value(f'v{i}', 'slot')

    def pair():
        right = values.pop()
        left = values.pop()
        return left, right

    def expr(template, left, right, real=False):
        convert = Value.real if real else Value.word
        return template.replace('LEFT', f'({convert(left)})').replace('RIGHT', f'({convert(right)})')

    terminated = False
    for pc in sorted(depths):
        op, operand = entries[pc]
        slots = max(slots, depths[pc] + 1)
        if pc in labels:
            if not terminated:
                flush()
            body.append(f'L{pc}:')
            values = [Value(f'v{i}', 'slot') for i in range(depths[pc])]
        terminated = False
        code = ''
        if pc in segments:
            flush()
            resume, branch = segments[pc]
            if branch is None:
                code = f'LiftSegment({pc}, sp); goto L{resume};'
            else:
                code = f'if (LiftSegment({pc}, sp) == {branch}) goto L{branch}; goto L{resume};'
            terminated = True
        elif op in ('CONST', 'LOCAL', 'PUSH'):
            if op == 'LOCAL':
                values.append(Value(f'(sp + {operand})', 'address'))
            else:
                word = 0 if op == 'PUSH' else operand
                text = '(-2147483647 - 1)' if word == -2147483648 else str(word)
                values.append(Value(text, 'const'))
        elif op == 'POP':
            values.pop()
        elif op.startswith('LOAD'):
            pointer = values.pop()
            address = pointer.word()
            if pointer.kind not in ('address', 'const'):
                address = f'({address}) & DATA_MASK'
            kind = {'LOAD1': 'unsigned char', 'LOAD2': 'unsigned short', 'LOAD4': 'int'}[op]
            values.append(Value(f'(*({kind} *)({address}))', op.lower(), address))
        elif op in ('STORE1', 'STORE2', 'STORE4'):
            pointer, value = pair()
            flush()
            address = pointer.word()
            if pointer.kind not in ('address', 'const'):
                mask = {'STORE1': 'DATA_MASK', 'STORE2': '(DATA_MASK & ~1)',
                        'STORE4': '(DATA_MASK & ~3)'}[op]
                address = f'({address}) & {mask}'
            kind = {'STORE1': 'unsigned char', 'STORE2': 'short', 'STORE4': 'int'}[op]
            if op == 'STORE4' and value.kind == 'float':
                kind = 'float'
                code = f'*({kind} *)({address}) = {value.real()};'
            else:
                code = f'*({kind} *)({address}) = {value.word()};'
        elif op == 'ARG':
            value = values.pop()
            flush()
            if value.kind == 'float':
                code = f'*(float *)(sp + {operand}) = {value.real()};'
            else:
                code = f'CELL(sp + {operand}) = {value.word()};'
        elif op == 'BLOCK_COPY':
            left, right = pair()
            flush()
            code = f'LiftCopy({left.word()}, {right.word()}, {operand});'
        elif op in unary:
            value = values.pop()
            values.append(Value(f'({unary[op].format(value=value.word())})'))
        elif op == 'CVIF':
            value = values.pop()
            values.append(Value(f'((float)({value.word()}))', 'float'))
        elif op == 'CVFI':
            value = values.pop()
            values.append(Value(f'((int)({value.real()}))'))
        elif op in integers or op in floats:
            left, right = pair()
            if op in floats:
                values.append(Value(f'({left.real()} {floats[op]} {right.real()})', 'float'))
            else:
                values.append(Value(f'({expr(integers[op], left, right)})'))
        elif op in comparisons:
            left, right = pair()
            flush()
            template = comparisons[op]
            real = op.endswith('F')
            if real:
                template = template.replace('LiftFloat(LEFT)', 'LEFT').replace('LiftFloat(RIGHT)', 'RIGHT')
            code = f'if ({expr(template, left, right, real)}) goto L{operand};'
        elif op == 'CALL':
            target = values.pop()
            flush()
            callee = int(target.text) if target.kind == 'const' else None
            if callee in function_entries and callee not in editable:
                call = f'Lift_{callee}(stack, sp)'
            else:
                call = f'LiftCall(stack, sp, {target.word()})'
            slot = f'v{len(values)}'
            code = f'{slot} = {call};'
            values.append(Value(slot, 'slot'))
        elif pc in static:
            values.pop()
            flush()
            code = f'goto L{static[pc]};'
            terminated = True
        elif pc in dynamic:
            destination = values.pop()
            flush()
            code = f'destination = {destination.word()}; goto jump_{pc};'
            terminated = True
        elif op == 'LEAVE':
            code = f'return {values.pop().word()};'
            terminated = True
        elif op == 'ENTER':
            code = 'goto invalid_jump;'
            terminated = True
        elif op != 'BREAK':
            raise ValueError(f'Unhandled {op} at {pc}')
        if code:
            body.append('    ' + code)
    if not terminated:
        body.append('    goto invalid_jump;')
    for pc, destinations in sorted(dynamic.items()):
        body.extend([f'jump_{pc}:',
                     *(f'    if (destination == {target}) goto L{target};'
                       for target in destinations),
                     '    goto invalid_jump;'])
    declarations = [f'    int {", ".join(f"v{i}" for i in range(slots))};'] if slots else []
    if dynamic:
        declarations.append('    int destination;')
    return [*declarations, *body]
