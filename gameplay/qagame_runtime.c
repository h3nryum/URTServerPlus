/* C execution backend for the generated qagame program.
 * Game addresses, VM stack semantics and the engine ABI remain intact.
 */
#include "layout.h"
#include "editable_hooks.h"
typedef struct { int op, operand; } Instruction;
typedef union { int i; float f; } FloatWord;
typedef int (*EngineCall)(int,int,int,int,int,int,int,int,int,int,int,int,int,int,int);

#define CELL(address) (*(int *)(address))
#define READ(address) CELL((address) & DATA_MASK)
#define PUSH(v) do { ++top; stack[top] = (v); } while (0)
#define BRANCH(condition) do { top -= 2; if (condition) pc = operand; } while (0)

static float asFloat(int bits);
static int asWord(float value);

int vmMain(int a0, int a1, int a2, int a3, int a4, int a5, int a6,
           int a7, int a8, int a9, int a10, int a11, int a12)
{
    const Instruction *program = (const Instruction *)PROGRAM_BASE;
    int stack[1024], returns[1024];
    int returnCount = 0;
    int depth = CELL(ENTRY_DEPTH);
    int stack_ceiling, stack_floor, sp, pc, top;
    int op, operand, lhs, rhs, answer, source, target, count;
    EngineCall engine;
    if ((unsigned)depth >= 8) return -1;
    CELL(ENTRY_DEPTH) = depth + 1;
    stack_ceiling = VIRTUAL_STACK_CEILING - depth * VIRTUAL_STACK_BYTES;
    stack_floor = stack_ceiling - VIRTUAL_STACK_BYTES;
    sp = stack_ceiling - 60;
    CELL(sp) = -1;
    CELL(sp + 4) = 0;
    CELL(sp + 8) = a0;
    CELL(sp + 12) = a1;
    CELL(sp + 16) = a2;
    CELL(sp + 20) = a3;
    CELL(sp + 24) = a4;
    CELL(sp + 28) = a5;
    CELL(sp + 32) = a6;
    CELL(sp + 36) = a7;
    CELL(sp + 40) = a8;
    CELL(sp + 44) = a9;
    CELL(sp + 48) = a10;
    CELL(sp + 52) = a11;
    CELL(sp + 56) = a12;
    stack[0] = stack[1] = 0;
    top = 1;
    pc = 0;
    answer = -1;
    while ((unsigned)pc < PROGRAM_COUNT && top >= 1 && top < 1022 && sp >= stack_floor) {
        op = program[pc].op;
        operand = program[pc].operand;
        ++pc;
        rhs = stack[top];
        lhs = stack[top - 1];

        if (op == 60) { pc = RunEditableSegment(operand, sp); continue; }
        if (op == 2) continue;                                  /* BREAK */
        if (op == 3) { sp -= operand; continue; }               /* ENTER */
        if (op == 4) {                                          /* LEAVE */
            sp += operand;
            if (returnCount == 0) { answer = rhs; break; }
            pc = returns[--returnCount];
            continue;
        }
        if (op == 5) {                                          /* CALL */
            if (rhs >= 0) {
                if (rhs >= EDITABLE_HOOK_MIN && rhs <= EDITABLE_HOOK_MAX &&
                    TryEditableHook(rhs, sp, &stack[top])) {
                    continue;
                }
                if (returnCount == 1024) break;
                returns[returnCount++] = pc;
                --top;
                pc = rhs;
                continue;
            }
            CELL(sp + 4) = -1 - rhs;
            engine = (EngineCall)rhs;
            stack[top] = engine(CELL(sp+8),CELL(sp+12),CELL(sp+16),
                CELL(sp+20),CELL(sp+24),CELL(sp+28),CELL(sp+32),
                CELL(sp+36),CELL(sp+40),CELL(sp+44),CELL(sp+48),
                CELL(sp+52),CELL(sp+56),CELL(sp+60),CELL(sp+64));
            continue;
        }
        if (op == 6) { PUSH(0); continue; }                     /* PUSH */
        if (op == 7) { --top; continue; }                       /* POP */
        if (op == 8) { PUSH(operand); continue; }               /* CONST */
        if (op == 9) { PUSH(sp + operand); continue; }          /* LOCAL */
        if (op == 10) { pc = rhs; --top; continue; }             /* JUMP */
        if (op == 11) { BRANCH(lhs == rhs); continue; }
        if (op == 12) { BRANCH(lhs != rhs); continue; }
        if (op == 13) { BRANCH(lhs < rhs); continue; }
        if (op == 14) { BRANCH(lhs <= rhs); continue; }
        if (op == 15) { BRANCH(lhs > rhs); continue; }
        if (op == 16) { BRANCH(lhs >= rhs); continue; }
        if (op == 17) { BRANCH((unsigned)lhs < (unsigned)rhs); continue; }
        if (op == 18) { BRANCH((unsigned)lhs <= (unsigned)rhs); continue; }
        if (op == 19) { BRANCH((unsigned)lhs > (unsigned)rhs); continue; }
        if (op == 20) { BRANCH((unsigned)lhs >= (unsigned)rhs); continue; }
        if (op == 21) { BRANCH(asFloat(lhs) == asFloat(rhs)); continue; }
        if (op == 22) { BRANCH(asFloat(lhs) != asFloat(rhs)); continue; }
        if (op == 23) { BRANCH(asFloat(lhs) < asFloat(rhs)); continue; }
        if (op == 24) { BRANCH(asFloat(lhs) <= asFloat(rhs)); continue; }
        if (op == 25) { BRANCH(asFloat(lhs) > asFloat(rhs)); continue; }
        if (op == 26) { BRANCH(asFloat(lhs) >= asFloat(rhs)); continue; }
        if (op == 27) { stack[top] = *(unsigned char *)(rhs & DATA_MASK); continue; }
        if (op == 28) { stack[top] = *(unsigned short *)(rhs & DATA_MASK); continue; }
        if (op == 29) { stack[top] = READ(rhs); continue; }
        if (op == 30) { *(unsigned char *)(lhs & DATA_MASK) = rhs; top-=2; continue; }
        if (op == 31) { *(short *)(lhs & (DATA_MASK & ~1)) = rhs; top-=2; continue; }
        if (op == 32) { CELL(lhs & (DATA_MASK & ~3)) = rhs; top-=2; continue; }
        if (op == 33) { CELL(sp+operand) = rhs; --top; continue; }
        if (op == 34) {
            source = rhs & DATA_MASK;
            target = lhs & DATA_MASK;
            count = operand >> 2;
            while (count > 0) {
                CELL(target) = CELL(source);
                target += 4;
                source += 4;
                --count;
            }
            top -= 2;
            continue;
        }
        if (op == 35) { stack[top] = (signed char)rhs; continue; }
        if (op == 36) { stack[top] = (short)rhs; continue; }
        if (op == 37) { stack[top] = 0u - (unsigned)rhs; continue; }
        if (op == 49) { stack[top] = ~rhs; continue; }
        if (op == 53) { stack[top] = rhs ^ (int)0x80000000u; continue; }
        if (op == 58) { stack[top] = asWord((float)rhs); continue; }
        if (op == 59) { stack[top] = (int)asFloat(rhs); continue; }

        --top;
        if (op == 38) stack[top] = (unsigned)lhs + (unsigned)rhs;
        else if (op == 39) stack[top] = (unsigned)lhs - (unsigned)rhs;
        else if (op == 40) stack[top] = lhs / rhs;
        else if (op == 41) stack[top] = (unsigned)lhs / (unsigned)rhs;
        else if (op == 42) stack[top] = lhs % rhs;
        else if (op == 43) stack[top] = (unsigned)lhs % (unsigned)rhs;
        else if (op == 44 || op == 45) stack[top] = (unsigned)lhs * (unsigned)rhs;
        else if (op == 46) stack[top] = lhs & rhs;
        else if (op == 47) stack[top] = lhs | rhs;
        else if (op == 48) stack[top] = lhs ^ rhs;
        else if (op == 50) stack[top] = (unsigned)lhs << (rhs & 31);
        else if (op == 51) stack[top] = lhs >> (rhs & 31);
        else if (op == 52) stack[top] = (unsigned)lhs >> (rhs & 31);
        else if (op == 54) stack[top] = asWord(asFloat(lhs) + asFloat(rhs));
        else if (op == 55) stack[top] = asWord(asFloat(lhs) - asFloat(rhs));
        else if (op == 56) stack[top] = asWord(asFloat(lhs) / asFloat(rhs));
        else if (op == 57) stack[top] = asWord(asFloat(lhs) * asFloat(rhs));
        else break;
    }
    CELL(ENTRY_DEPTH) = depth;
    return answer;
}

static float asFloat(int bits)
{
    FloatWord word;
    word.i = bits;
    return word.f;
}

static int asWord(float value)
{
    FloatWord word;
    word.f = value;
    return word.i;
}

#include "editable_hooks.inc"
