"""Preserve BOT09 and replace only the stock view adjustment when enabled."""
from pathlib import Path
from bot09_diag import prepare as prepare09, chars

def prepare(repo, output):
    prepare09(repo, output)
    p=output/'group_22.c'
    s=p.read_text(encoding='ascii')
    h=Path(__file__).with_name('aim.h').read_text()
    h=h.replace('BW_KERNEL',Path(__file__).with_name('bw_axis.h').read_text())
    h=h.replace('AIM_SKILL_INDEX','6')
    for token,key in [('AIM_ENABLE','g_botAimSmooth'),('AIM_ACCEL_MIN','bot_view_actual_accel_min'),('AIM_ACCEL_MAX','bot_view_actual_accel_max')]:
        h=h.replace(token,chars('key',key))
    marker='extern int LiftSegment(int entry, int sp);'
    assert s.count(marker)==1
    s=s.replace(marker,marker+'\n'+h,1)
    anchor='int Lift_122514(LiftStack *stack, int callerSp)\n{\n    int sp = callerSp - 104;\n    int v0, v1, v2, v3, v4, v5;'
    assert s.count(anchor)==1
    s=s.replace(anchor,anchor+'\n    if (BA_Update(CELL(sp + 112), *(float *)(sp + 116))) goto L123112;',1)
    decision='    v0 = Lift_322239(stack, sp);'
    assert s.count(decision)==1
    s=s.replace(decision,decision+'\n    BA_Sample(CELL(sp + 24), *(float *)(sp + 1120));',1)
    # Reset the external controller on setup, shutdown and stock state reset.
    for entry,frame,arg in [(125185,532,'CELL(sp + 540)'),(125750,36,'CELL(sp + 44)'),(125908,816,'CELL((CELL(sp + 824) + 8) & DATA_MASK)')]:
        anchor=f'int Lift_{entry}(LiftStack *stack, int callerSp)\n{{\n    int sp = callerSp - {frame};\n    int v0, v1, v2, v3;'
        assert s.count(anchor)==1
        s=s.replace(anchor,anchor+f'\n    BA_Reset({arg});',1)
    p.write_text(s,encoding='ascii')
