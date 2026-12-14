"""Translate the pinned QVM into C functions with direct C control flow."""
from struct import unpack_from

from lift_expressions import StackShapeError, lower

OPERATIONS = {
    'BREAK': '',
    'PUSH': 'PUSH(0);',
    'POP': '--top;',
    'CONST': 'PUSH({value});',
    'LOCAL': 'PUSH(sp + {value});',
    'LOAD1': 'RIGHT = *(unsigned char *)(RIGHT & DATA_MASK);',
    'LOAD2': 'RIGHT = *(unsigned short *)(RIGHT & DATA_MASK);',
    'LOAD4': 'RIGHT = CELL(RIGHT & DATA_MASK);',
    'STORE1': '*(unsigned char *)(LEFT & DATA_MASK) = RIGHT; top -= 2;',
    'STORE2': '*(short *)(LEFT & (DATA_MASK & ~1)) = RIGHT; top -= 2;',
    'STORE4': 'CELL(LEFT & (DATA_MASK & ~3)) = RIGHT; top -= 2;',
    'ARG': 'CELL(sp + {value}) = RIGHT; --top;',
    'BLOCK_COPY': 'LiftCopy(LEFT, RIGHT, {value}); top -= 2;',
    'SEX8': 'RIGHT = (signed char)RIGHT;',
    'SEX16': 'RIGHT = (short)RIGHT;',
    'NEGI': 'RIGHT = 0u - (unsigned)RIGHT;',
    'BCOM': 'RIGHT = ~RIGHT;',
    'NEGF': 'RIGHT ^= (int)0x80000000u;',
    'CVIF': 'RIGHT = LiftWord((float)RIGHT);',
    'CVFI': 'RIGHT = (int)LiftFloat(RIGHT);',
}
INTEGER = {
    'ADD': '(unsigned)LEFT + (unsigned)RIGHT',
    'SUB': '(unsigned)LEFT - (unsigned)RIGHT',
    'DIVI': 'LEFT / RIGHT', 'DIVU': '(unsigned)LEFT / (unsigned)RIGHT',
    'MODI': 'LEFT % RIGHT', 'MODU': '(unsigned)LEFT % (unsigned)RIGHT',
    'MULI': '(unsigned)LEFT * (unsigned)RIGHT', 'MULU': '(unsigned)LEFT * (unsigned)RIGHT',
    'BAND': 'LEFT & RIGHT', 'BOR': 'LEFT | RIGHT', 'BXOR': 'LEFT ^ RIGHT',
    'LSH': '(unsigned)LEFT << (RIGHT & 31)',
    'RSHI': 'LEFT >> (RIGHT & 31)', 'RSHU': '(unsigned)LEFT >> (RIGHT & 31)',
}
FLOAT = dict(ADDF='+', SUBF='-', DIVF='/', MULF='*')
COMPARISONS = {
    'EQ': 'LEFT == RIGHT', 'NE': 'LEFT != RIGHT',
    **{f'{name}I': f'LEFT {sign} RIGHT'
       for name, sign in [('LT', '<'), ('LE', '<='), ('GT', '>'), ('GE', '>=')]},
    **{f'{name}U': f'(unsigned)LEFT {sign} (unsigned)RIGHT'
       for name, sign in [('LT', '<'), ('LE', '<='), ('GT', '>'), ('GE', '>=')]},
    **{f'{name}F': f'LiftFloat(LEFT) {sign} LiftFloat(RIGHT)'
       for name, sign in [('EQ', '=='), ('NE', '!='), ('LT', '<'), ('LE', '<='), ('GT', '>'), ('GE', '>=')]},
}

HEADER = """typedef struct { int words[1024]; int top; int failed; } LiftStack;
#define CELL(address) (*(int *)(address))
#define LEFT words[top - 1]
#define RIGHT words[top]
#define PUSH(value) do { ++top; RIGHT = (value); } while (0)
extern int LiftCall(LiftStack *stack, int sp, int entry);
extern float LiftFloat(int bits);
extern int LiftWord(float value);
extern void LiftCopy(int target, int source, int bytes);
"""


def switch_targets(entries, data):
    tables = {}
    pattern = ('CONST', 'LTI', 'LOCAL', 'LOAD4', 'CONST', 'GTI', 'LOCAL',
               'LOAD4', 'CONST', 'LSH', 'CONST', 'ADD', 'LOAD4')
    for pc, (op, _) in enumerate(entries):
        if op != 'JUMP' or entries[pc - 1][0] == 'CONST':
            continue
        sequence = tuple(op for op, _ in entries[pc - len(pattern):pc])
        patched_pattern = (*pattern[:6], 'CONST', 'JUMP', *pattern[8:])
        if sequence not in (pattern, patched_pattern):
            raise ValueError(f'Unrecognized computed jump at {pc}')
        minimum, maximum, address = (entries[pc - distance][1] for distance in (13, 9, 3))
        first, last = address + minimum * 4, address + maximum * 4
        if not 0 <= first <= last <= len(data) - 4 or entries[pc - 5][1] != 2:
            raise ValueError(f'Invalid jump table bounds at {pc}')
        tables[pc] = tuple(sorted({unpack_from('<I', data, i)[0]
                                   for i in range(first, last + 1, 4)}))
    return tables


def lift_function(entries, start, segments, tables, function_entries, editable):
    targets = set()
    dynamic = {}
    static = {}
    reachable = set()
    pending = [start + 1]
    while pending:
        pc = pending.pop()
        if pc in reachable:
            continue
        reachable.add(pc)
        op, operand = entries[pc]
        if pc in segments:
            destinations = [value for value in segments[pc] if value is not None]
            targets.update(destinations)
            pending.extend(destinations)
            continue
        if op in COMPARISONS:
            targets.add(operand)
            pending.append(operand)
        if op == 'JUMP':
            previous, target = entries[pc - 1]
            if previous == 'CONST':
                static[pc] = target
                targets.add(target)
                pending.append(target)
            else:
                destinations = tables[pc]
                dynamic[pc] = destinations
                targets.update(destinations)
                pending.extend(destinations)
        elif op == 'ENTER':
            # An aligned data word may resemble an instruction address.
            # Keep an explicit trap if it points outside this routine's body.
            continue
        elif op != 'LEAVE':
            pending.append(pc + 1)
    def successors(pc):
        if pc in segments:
            return [value for value in segments[pc] if value is not None]
        op, value = entries[pc]
        if op in COMPARISONS:
            return (pc + 1, value)
        if pc in static:
            return (static[pc],)
        if pc in dynamic:
            return dynamic[pc]
        return () if op in ('ENTER', 'LEAVE') else (pc + 1,)

    result = [f'int Lift_{start}(LiftStack *stack, int callerSp)', '{',
              f'    int sp = callerSp - {entries[start][1]};']
    try:
        compact = lower(entries, start, successors, targets, segments, static,
                        dynamic, COMPARISONS, INTEGER, FLOAT, function_entries, editable)
    except StackShapeError:
        pass
    else:
        result.extend(compact)
        result.extend(['invalid_jump:', '    stack->failed = 1;', '    return -1;', '}', ''])
        return result, bool(dynamic), True
    result.extend(['    int *words = stack->words;', '    int top = stack->top;',
                   '    int destination, answer;'])
    for pc in sorted(reachable):
        op, value = entries[pc]
        if pc in targets:
            result.append(f'L{pc}:')
        if pc in segments:
            resume, branch = segments[pc]
            code = f'LiftSegment({pc}, sp); goto L{resume};'
            if branch is not None:
                code = f'if (LiftSegment({pc}, sp) == {branch}) goto L{branch}; goto L{resume};'
        elif op in OPERATIONS:
            code = OPERATIONS[op].format(value=value) or '(void)0;'
        elif op in COMPARISONS:
            code = f'destination = {COMPARISONS[op]}; top -= 2; if (destination) goto L{value};'
        elif op in INTEGER:
            code = f'LEFT = {INTEGER[op]}; --top;'
        elif op in FLOAT:
            code = f'LEFT = LiftWord(LiftFloat(LEFT) {FLOAT[op]} LiftFloat(RIGHT)); --top;'
        elif op == 'CALL':
            code = ('destination = RIGHT; stack->top = top - 1; '
                    'answer = LiftCall(stack, sp, destination); '
                    'top = stack->top; PUSH(answer); if (stack->failed) return -1;')
        elif pc in static:
            code = f'--top; goto L{static[pc]};'
        elif pc in dynamic:
            code = f'destination = RIGHT; --top; goto jump_{pc};'
        elif op == 'LEAVE':
            code = 'stack->top = top - 1; return RIGHT;'
        elif op == 'ENTER':
            code = 'goto invalid_jump;'
        else:
            raise ValueError(f'Unhandled {op} at {pc}')
        result.append('    ' + code)
    result.append('    goto invalid_jump;')
    for pc, destinations in sorted(dynamic.items()):
        result.extend([f'jump_{pc}:',
                       *(f'    if (destination == {target}) goto L{target};'
                         for target in destinations),
                       '    goto invalid_jump;'])
    result.extend(['invalid_jump:', '    stack->failed = 1;', '    return -1;', '}', ''])
    return result, bool(dynamic), False


def generate(entries, directory, hooks, data, data_mask):
    directory.mkdir(exist_ok=True)
    segments = {hook['entry']: (hook['resume'], hook.get('on_true'))
                for hook in hooks if 'resume' in hook}
    starts = [pc for pc, (op, _) in enumerate(entries) if op == 'ENTER']
    tables = switch_targets(entries, data)
    editable = {hook['entry'] for hook in hooks if 'resume' not in hook}
    function_entries = set(starts)
    declarations = '\n'.join(f'extern int Lift_{start}(LiftStack *, int);' for start in starts)
    paths = []
    dynamic_count = 0
    compact_count = 0
    for group, offset in enumerate(range(0, len(starts), 24)):
        batch = starts[offset:offset + 24]
        body = [f'#define DATA_MASK {data_mask}', HEADER,
                'extern int LiftSegment(int entry, int sp);', declarations]
        for start in batch:
            function, dynamic, compact = lift_function(entries, start, segments, tables,
                                                        function_entries, editable)
            body.extend(function)
            dynamic_count += dynamic
            compact_count += compact
        body.extend([f'int LiftGroup{group}(LiftStack *stack, int sp, int entry)', '{',
                     *(f'    if (entry == {start}) return Lift_{start}(stack, sp);' for start in batch),
                     '    stack->failed = 1;', '    return -1;', '}'])
        path = directory / f'group_{group:02}.c'
        path.write_text('\n'.join(body) + '\n', encoding='ascii')
        paths.append(path)
    dispatch = [*(f'extern int LiftGroup{i}(LiftStack *, int, int);' for i in range(len(paths))),
                'static int LiftDispatch(LiftStack *stack, int sp, int entry)', '{',
                *(f'    if (entry <= {starts[min((i+1)*24, len(starts))-1]}) '
                  f'return LiftGroup{i}(stack, sp, entry);' for i in range(len(paths))),
                '    stack->failed = 1;', '    return -1;', '}', '']
    (directory / 'dispatch.h').write_text('\n'.join(dispatch), encoding='ascii')
    print(f'Generated {len(starts)} C functions in {len(paths)} files '
          f'({compact_count} with folded operands, {dynamic_count} with computed jumps).')
    return paths
