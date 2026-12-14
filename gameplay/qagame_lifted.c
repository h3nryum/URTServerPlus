/* Entry and engine ABI for the generated server C functions. */
#include "layout.h"
#include "editable_hooks.h"

typedef struct { int words[1024]; int top; int failed; } LiftStack;
typedef union { int i; float f; } FloatWord;
typedef int (*EngineCall)(int,int,int,int,int,int,int,int,int,int,int,int,int,int,int);
#define CELL(address) (*(int *)(address))

static int LiftDispatch(LiftStack *stack, int sp, int entry);

int vmMain(int a0, int a1, int a2, int a3, int a4, int a5, int a6,
           int a7, int a8, int a9, int a10, int a11, int a12)
{
    LiftStack stack;
    int depth = CELL(ENTRY_DEPTH);
    int result, sp;
    if ((unsigned)depth >= 8) return -1;
    CELL(ENTRY_DEPTH) = depth + 1;
    sp = VIRTUAL_STACK_CEILING - depth * VIRTUAL_STACK_BYTES - 60;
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
    stack.words[0] = stack.words[1] = 0;
    stack.top = 1;
    stack.failed = 0;
    result = LiftDispatch(&stack, sp, 0);
    CELL(ENTRY_DEPTH) = depth;
    return result;
}

int LiftCall(LiftStack *stack, int sp, int entry)
{
    int result;
    EngineCall engine;
    if (entry >= 0) {
        if (TryEditableHook(entry, sp, &result)) return result;
        return LiftDispatch(stack, sp, entry);
    }
    CELL(sp + 4) = -1 - entry;
    engine = (EngineCall)entry;
    return engine(CELL(sp+8),CELL(sp+12),CELL(sp+16),CELL(sp+20),CELL(sp+24),
                  CELL(sp+28),CELL(sp+32),CELL(sp+36),CELL(sp+40),CELL(sp+44),
                  CELL(sp+48),CELL(sp+52),CELL(sp+56),CELL(sp+60),CELL(sp+64));
}

int LiftSegment(int entry, int sp)
{
    return RunEditableSegment(entry, sp);
}

float LiftFloat(int bits)
{
    FloatWord word;
    word.i = bits;
    return word.f;
}

int LiftWord(float value)
{
    FloatWord word;
    word.f = value;
    return word.i;
}

void LiftCopy(int target, int source, int bytes)
{
    target &= DATA_MASK;
    source &= DATA_MASK;
    while (bytes >= 4) {
        CELL(target) = CELL(source);
        target += 4;
        source += 4;
        bytes -= 4;
    }
}

#include "lifted/dispatch.h"
#include "editable_hooks.inc"
