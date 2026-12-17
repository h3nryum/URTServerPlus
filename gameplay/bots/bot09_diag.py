#!/usr/bin/env python3
"""BOT01: prepare a separate lifted source tree; never edit the source repo."""
import argparse
import pathlib
import shutil
import re
import tempfile


def chars(name, value):
    # Explicit stack writes: no C string literals or static data in the QVM.
    return '\n'.join(f'    {name}[{i}] = {ord(c)};' for i,c in enumerate(value+'\0'))


def helper():
    fields = [('t','(int)(*(float *)35728236 * 1000.0f)'),('slot','BD_I(bs,8)'),('node','BD_I(bs,4900)'),('area','BD_I(bs,4948)'),('role','BD_I(bs,6600)'),('enemy','BD_I(bs,6540)'),('x','(int)BD_F(bs,4908)'),('y','(int)BD_F(bs,4912)'),('z','(int)BD_F(bs,4916)'),('goal','goal ? BD_I(goal,12) : -1'),('failed','result ? BD_I(result,0) : -1'),('blocked','result ? BD_I(result,8) : -1'),('travel','result ? BD_I(result,16) : -1'),('flags','result ? BD_I(result,20) : -1')]
    out = '''
/* BOT01: BOT08 walking recovery and compatible BOT01 telemetry. */
#define BD_I(p,o) (*(int *)(((p)+(o)) & DATA_MASK))
#define BD_F(p,o) (*(float *)(((p)+(o)) & DATA_MASK))
'''+pathlib.Path(__file__).with_name('recovery.h').read_text()+pathlib.Path(__file__).with_name('inject').read_text().replace('KEY',chars('key','g_botRecover'))+pathlib.Path(__file__).with_name('crouch.h').read_text().replace('KEY3',chars('key','g_botCrouchRecover'))+'''
static int BD_Enabled(int bs) {
    char key[16];
    int mode;
    typedef int (*BD_Cvar)(const char *);
    BD_Cvar cv = (BD_Cvar)-7;
'''+chars('key','g_botDiag')+'''
    mode = cv(key);
    if (mode <= 0) return 0;
'''+chars('key','g_botDiagSlot')+'''
    mode = cv(key);
    return mode == 0 || mode == BD_I(bs,8)+1;
}
/* Append a signed integer without library calls or static strings. */
static int BD_Num(char *buf, int n, int v) {
    unsigned int u;
    char digits[12];
    int k = 0;
    if (v < 0) { buf[n++] = 45; u = 0u - (unsigned int)v; }
    else u = (unsigned int)v;
    do { digits[k++] = (char)(48 + u % 10u); u /= 10u; } while (u);
    while (k) buf[n++] = digits[--k];
    return n;
}
/* Print a bounded sample; goal/result are zero for think samples. */
static void BD_Log(int bs, int goal, int result) {
    char buf[512];
    int n = 0;
    typedef int (*BD_Print)(const char *);
    BD_Print print = (BD_Print)-1;
    int recovery = BD_Recover(bs,result);
    if (!BD_Enabled(bs)) return;
'''
    def emit(s): return '\n'.join(f'    buf[n++] = {ord(c)};' for c in s)+'\n'
    out += emit('BOT01')
    for key,expr in fields+[('recover','recovery'),('crouch','(unsigned)BD_I(bs,8)<64u ? BD_I(37004096+16*BD_I(bs,8),0) : 0'),('avoid','(unsigned)BD_I(bs,8)<64u ? BD_I(37000000+64*BD_I(bs,8),56) : 0'),('prevF','(int)*(signed char *)((bs+509)&DATA_MASK)'),('prevR','(int)*(signed char *)((bs+510)&DATA_MASK)')]:
        out += emit(' '+key+'=')+f'    n = BD_Num(buf,n,{expr});\n'
    out += '''    buf[n++] = 10;
    buf[n] = 0;
    print(buf);
}
#undef BD_I
#undef BD_F
'''
    return out


def patch(s, id, anchor, insertion):
    start=s.index(f'int Lift_{id}(LiftStack *stack, int callerSp)')
    end=s.find('\nint Lift_',start+1)
    if end<0: end=len(s)
    body=s[start:end]
    if body.count(anchor)!=1: raise ValueError(f'Lift_{id}: expected exactly one patch anchor')
    return s[:start]+body.replace(anchor,anchor+insertion,1)+s[end:]


def prepare(repo, output):
    # Accept the extraction folder, release root, GitHub folder or build script.
    if repo.is_file(): repo=repo.parent
    roots=[repo,repo/'GitHub',*repo.glob('URTServerPlus-*/GitHub')]
    matches=[r for r in roots if (r/'gameplay/lifted/dispatch.h').is_file() and (r/'gameplay/input_layout.json').is_file()]
    if len(matches)!=1: raise ValueError(f'Expected one gameplay source folder under {repo}, found {len(matches)}')
    repo=matches[0]
    src=repo/'gameplay'/'lifted'
    if not (repo/'gameplay/input_layout.json').is_file() or not (src/'dispatch.h').is_file(): raise ValueError('Not a supported URTServerPlus source tree')
    if output.exists(): raise ValueError('Output must not exist')
    if output.is_relative_to(repo): raise ValueError('Output must be outside the original source tree')
    specs=[('group_14.c',80749,'    v0 = LiftCall(stack, sp, -550);','\n    BD_Log(CELL(sp + 220), sp + 80, sp + 28);'),('group_15.c',81458,'    v0 = LiftCall(stack, sp, -550);','\n    BD_Log(CELL(sp + 240), sp + 80, sp + 28);'),('group_22.c',124329,'    v0 = Lift_322239(stack, sp);','\n    BD_Log(CELL(sp + 24), 0, 0);')]
    edits={}
    for name,id,anchor,ins in specs:
        s=(src/name).read_text(encoding='ascii')
        if 'BD_Log' in s: raise ValueError('Already patched')
        # Validate the exact frame layout before writing anything.
        frame={80749:212,81458:232,124329:1108}[id]
        if f'int Lift_{id}(LiftStack *stack, int callerSp)\n{{\n    int sp = callerSp - {frame};' not in s: raise ValueError(f'Frame mismatch: {id}')
        s=patch(s,id,anchor,ins)
        marker='extern int LiftSegment(int entry, int sp);'
        if s.count(marker)!=1: raise ValueError('Unexpected lifted header')
        if id==124329:
            s=patch(s,123918,'    v0 = Lift_320537(stack, sp);','\n    if (!BD_Crouch(CELL(sp + 88), sp + 28, CELL(sp + 92))) BD_Final(CELL(sp + 88));')
        edits[name]=s.replace(marker,marker+'\n'+helper(),1).replace("BD_",f"BD{id}_")
    name='group_19.c'
    s=(src/name).read_text(encoding='ascii')
    block=pathlib.Path(__file__).with_name('avoid.h').read_text().replace('KEY1',chars('key','g_botRecover')).replace('KEY2',chars('key','g_botAvoidStall'))
    anchor='    CELL(sp + 20) = 0;\n    v0 = LiftCall(stack, sp, -575);'
    s=patch(s,107791,anchor,'\n    B6_Avoid(CELL(sp + 248));')
    assert s.count(marker)==1
    edits[name]=s.replace(marker,marker+'\n#define BD_I(p,o) (*(int *)(((p)+(o)) & DATA_MASK))\n'+block+'\n#undef BD_I\n')
    output.parent.mkdir(parents=True,exist_ok=True)
    with tempfile.TemporaryDirectory(dir=output.parent) as tmp:
        stage=pathlib.Path(tmp)/'lifted'
        shutil.copytree(src,stage)
        for name,s in edits.items(): (stage/name).write_text(s,encoding='ascii')
        stage.rename(output)
    print('Prepared:',output)

if __name__=='__main__':
    p=argparse.ArgumentParser(description=__doc__)
    p.add_argument('repo',type=pathlib.Path);p.add_argument('output',type=pathlib.Path)
    a=p.parse_args();prepare(a.repo.resolve(),a.output.resolve())
