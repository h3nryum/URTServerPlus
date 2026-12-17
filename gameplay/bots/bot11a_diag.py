"""Preserve BOT10 and gate only the final attack button."""
from pathlib import Path
import re
from bot10_diag import prepare as prepare10
from bot09_diag import chars, patch

def prepare(repo, output):
    prepare10(repo, output)
    p=output/'group_22.c'
    s=p.read_text(encoding='ascii')
    h=Path(__file__).with_name('fire.h').read_text()
    for token,key in [('FIRE_MODE','g_botFireMode'),('FIRE_MASK','g_botFireWeaponMask'),('FIRE_TAP','g_botFireTapMs'),('FIRE_BURST','g_botFireBurstMs'),('FIRE_REST','g_botFireRestMs')]:
        h=h.replace(token,chars('key',key))
    marker='extern int LiftSegment(int entry, int sp);'
    assert s.count(marker)==1
    s=s.replace(marker,marker+'\n'+h,1)
    s=patch(s,123918,'L124132:', '\n    BF_Update(CELL(sp + 88), CELL(sp + 92));')
    p.write_text(s,encoding='ascii')

    h=Path(__file__).with_name('area.h').read_text().replace('AREA_KEY',chars('key','g_botAreaInfo')).replace('AREA_PREFIX','\n'.join(f'    buf[n++] = {ord(c)};' for c in 'BOTAREA '))
    s=s.replace(marker,marker+'\n'+h,1)
    anchor='int Lift_126257(LiftStack *stack, int callerSp)\n{\n    int sp = callerSp - 168;\n    int v0, v1, v2, v3;'
    assert s.count(anchor)==1
    s=s.replace(anchor,anchor+'\n    BArea_Report();',1)
    p.write_text(s,encoding='ascii')

    # Announce after the stock bot AI has refreshed its current AAS area.
    h=Path(__file__).with_name('debugchat.h').read_text()
    for token,key in [('CHAT_ENABLE','g_botDebugChat'),('CHAT_AREA','g_botDebugArea'),('CHAT_STUCK','g_botDebugStuck'),('CHAT_RECOVERY','g_botDebugRecovery'),('CHAT_COOLDOWN','g_botDebugCooldown')]:
        h=h.replace(token,chars('key',key))
    for token,msg in [('CHAT_ENTER','Entered debug area '),('CHAT_BLOCK','Recovery started in area '),('CHAT_END','Recovery ended in area ')]:
        h=h.replace(token,' '.join(f'buf[n++]={ord(c)};' for c in msg))
    # Place after BArea_Num definition (area helper precedes lifted functions).
    s=s.replace('static void BArea_Report(void)',h+'\nstatic void BArea_Report(void)',1)
    s=patch(s,124329,'    v0 = Lift_322239(stack, sp);','\n    BC_Update(CELL(sp + 24));')
    p.write_text(s,encoding='ascii')

    # Limit player visibility before the native angle and obstruction checks.
    # Copy the requested angle locally so the caller's slot stays untouched.
    p=output/'group_18.c'
    s=p.read_text(encoding='ascii')
    start=s.index('int Lift_95644(LiftStack *stack, int callerSp)')
    end=s.index('int Lift_96219(',start)
    part=s[start:end]
    anchor='    v1 = Lift_95507(stack, sp);'
    assert part.count(anchor)==1
    part=part.replace(anchor,"""    if ((unsigned)CELL(sp + 420) < 64u && *(float *)(sp + 12) > 110.0f)
        *(float *)(sp + 12) = 110.0f;
""" + anchor)
    p.write_text(s[:start]+part+s[end:],encoding='ascii')

    # Record only after the existing combat visibility decision.
    p=output/'group_18.c'
    s=p.read_text(encoding='ascii')
    marker='extern int LiftSegment(int entry, int sp);'
    assert s.count(marker)==1
    s=s.replace(marker,marker+'\n'+Path(__file__).with_name('motion_interp.h').read_text()+'\n'+Path(__file__).with_name('motion_predict.h').read_text()+'\n'+Path(__file__).with_name('motion_latency.h').read_text()+'\n'+Path(__file__).with_name('motion_slide.h').read_text()+'\n'+Path(__file__).with_name('motion_history.h').read_text()+'\n'+ 'static int BH_FrameRate(void) { char key[16]; typedef int (*Read)(const char *); Read cv=(Read)-7; '+chars('key','sv_fps')+' return cv(key); }',1)
    anchor='    if (((*(int *)((sp + 884)))) == (0)) goto L99087;'
    assert s.count(anchor)==1
    s=s.replace(anchor,'    BH_Record(CELL(sp + 1148), *(float *)(sp + 1004), CELL(35142032));\n'+anchor,1)
    helper=Path(__file__).with_name('combat.h').read_text()
    for token,key in [('PRED_SLOT','g_plusTraceSlot'),('PREDICT_KEY','g_botMotionPredict'),('LOG_KEY','g_botPredictLog'),('LAG_KEY','g_botMotionLagMs')]:
        helper=helper.replace(token,chars('key',key))
    helper=helper.replace('LOG_PREFIX',' '.join(f'buf[n++]={ord(c)};' for c in 'BOTPRED '))
    s=s.replace('int Lift_97601(LiftStack *stack, int callerSp)',helper+'\nint Lift_97601(LiftStack *stack, int callerSp)',1)
    s=patch(s,97601,'L98794:', '\n    if (*(float *)(sp + 344) == 0.0f) BH_Aim(CELL(sp + 1148), CELL(35142032), (float *)(sp + 772));')
    p.write_text(s,encoding='ascii')

    # Scale only the six explicit stock aim-error additions; retain RNG calls,
    # skill-dependent decisions, angle normalization and weapon physics.
    s=p.read_text(encoding='ascii')
    helper='''static float BR_Scale(void) {
    char key[32]; int percent;
    typedef int (*Read)(const char *); Read cv=(Read)-7;
'''+chars('key','g_botAimRandomness')+'''
    percent=cv(key);
    if(percent<=0) return 0.0f;
    if(percent>=100) return 1.0f;
    return (float)percent * 0.01f;
}
'''
    anchor='int Lift_97601(LiftStack *stack, int callerSp)'
    assert s.count(anchor)==1
    start=s.index(anchor); end=s.index('int Lift_99606(',start)
    body=s[start:end]
    lines=body.splitlines(keepends=True)
    count=0
    for i,line in enumerate(lines):
        if ' = ' in line and 'LiftFloat(939524352)' in line and 'sp + 768' in line:
            # Multiply the complete error addend, not the original aim value.
            left,right=line.rstrip('\n').split(' = ',1)
            depth=0
            for j,ch in enumerate(right):
                if ch=='(': depth+=1
                elif ch==')': depth-=1
                elif ch=='+' and depth==1:
                    base=right[:j].rstrip(); err=right[j+1:].lstrip(); break
            else: raise AssertionError('No outer aim addition')
            assert err.endswith(');')
            lines[i]=left+' = '+base+' + (BR_Scale() * ('+err[:-2]+')));\n'
            count+=1
    assert count==6, count
    s=s[:start]+helper+''.join(lines)+s[end:]
    p.write_text(s,encoding='ascii')

    # Local obstacle correction after stock navigation, before route failure handling.
    for name,entry,arg in [('group_14.c',80749,220),('group_15.c',81458,240)]:
        p=output/name
        s=p.read_text(encoding='ascii')
        h=Path(__file__).with_name('progress.h').read_text()+Path(__file__).with_name('obstacle.h').read_text()+Path(__file__).with_name('obstacle_hook.h').read_text().replace('OB_KEY',chars('key','g_botBrainObstacle'))
        # Compile the obstacle implementation once; both navigation groups call it.
        if name == 'group_14.c':
            s=s.replace(marker,marker+'\n'+h.replace('static void BO_Update(', 'void BO_Update('),1)
        else:
            s=s.replace(marker,marker+'\nextern void BO_Update(int bs,int result,int goal);',1)
        s=patch(s,entry,'    v0 = LiftCall(stack, sp, -550);',f'\n    BO_Update(CELL(sp + {arg}), sp + 28, sp + 80);')
        p.write_text(s,encoding='ascii')

    # PLUS00: one implementation in the final bot input translation unit.
    p=output/'group_22.c'
    s=p.read_text(encoding='ascii')
    h=Path(__file__).with_name('plus_control.h').read_text()+Path(__file__).with_name('plus_hook.h').read_text()
    for token,key in [('PX_MODE','g_plusMode'),('PX_SLOT','g_plusSlot'),('PX_ATTACK','g_plusAttack'),('PX_FORWARD','g_plusForward'),('PX_RIGHT','g_plusRight'),('PX_UP','g_plusUp')]:
        h=h.replace(token,chars('key',key))
    assert s.count(marker)==1
    s=s.replace(marker,marker+'\n'+h,1)
    anchor='    BF_Update(CELL(sp + 88), CELL(sp + 92));'
    assert s.count(anchor)==1
    s=s.replace(anchor,anchor+'\n    PX_Update(CELL(sp + 88));',1)
    p.write_text(s,encoding='ascii')

    # PLUS02: selected-slot speech policy, preserving all non-speech commands.
    p=output/'group_22.c'
    s=p.read_text(encoding='ascii')
    rules=Path(__file__).with_name('plus_rules.h').read_text()
    rules+='''
static int PX_RuleSlot(int slot) {
    char key[32]; typedef int (*Read)(const char *); Read cv=(Read)-7;
    '''+chars('key','g_plusSlot')+'''
    return S14Selected(slot,cv(key));
}
int PX_AllowSpeech(int slot,int kind) {
    char key[32]; typedef int (*Read)(const char *); Read cv=(Read)-7;
    if(!PX_RuleSlot(slot))return 1;
    if(kind==1) { '''+chars('key','g_plusChat')+''' return cv(key)!=0; }
    if(kind==2) { '''+chars('key','g_plusRadio')+''' return cv(key)!=0; }
    return 1;
}
int PX_AllowCommand(int slot,const char *cmd) { return PX_AllowSpeech(slot,PX_IsSpeech(cmd)); }
'''
    s=s.replace(marker,marker+'\n'+rules,1)
    # Manual mode may skip autonomous decisions, but preserve playerstate refresh,
    # EA reset, weapon selection, respawn and final input processing.
    # Keep stock AI running until independent respawn/view control is available.
    p.write_text(s,encoding='ascii')
    counts={401:0,402:0,403:0}
    import re
    for p in sorted(output.glob('group_*.c')):
        s=p.read_text(encoding='ascii')
        def gate(m):
            dest,num=m.group(1),int(m.group(2)); counts[num]+=1
            cond='PX_AllowCommand(CELL(sp + 8),(const char *)CELL(sp + 12))' if num==403 else 'PX_AllowSpeech(CELL(sp + 8),1)'
            return f'{dest} = {cond} ? LiftCall(stack, sp, -{num}) : 0;'
        s2=re.sub(r'(v[0-9]+) = LiftCall\(stack, sp, -(401|402|403)\);',gate,s)
        if s2!=s:
            s2=s2.replace(marker,marker+'\nextern int PX_AllowSpeech(int slot,int kind);\nextern int PX_AllowCommand(int slot,const char *cmd);',1)
            p.write_text(s2,encoding='ascii')
    assert counts[403]>0 and counts[401]>0,counts

    # Scoreboard investigation: log the exact serialized commands, without
    # changing their contents, sorting, recipient, or stock send path.
    p=output/'group_31.c'
    s=p.read_text(encoding='ascii')
    helper='''static void PX_ScoreTrace(int command) {
    char key[32], prefix[32], newline[2];
    typedef int (*Read)(const char *); Read cv=(Read)-7;
    typedef void (*Print)(const char *); Print print=(Print)-1;
    '''+chars('key','g_plusScoreTrace')+'''
    if(!cv(key)) return;
    '''+chars('prefix','PLUS_SCORE_WIRE ')+'''
    newline[0]=10; newline[1]=0;
    print(prefix); print((const char *)command); print(newline);
}
'''
    s=s.replace(marker,marker+'\n'+helper,1)
    for entry,next_entry in [(179363,179736),(179736,180087),(180087,180742),(180742,180796)]:
        # Locate by function boundary, not global syscall replacement.
        start=s.find('int Lift_%d(LiftStack *stack, int callerSp)'%entry)
        if start<0: continue
        end=s.index('\nint Lift_',start+1)
        body=s[start:end]
        anchor='    v0 = LiftCall(stack, sp, -18);'
        assert body.count(anchor)==1,(entry,body.count(anchor))
        body=body.replace(anchor,'    PX_ScoreTrace(CELL(sp + 12));\n'+anchor)
        s=s[:start]+body+s[end:]
    p.write_text(s,encoding='ascii')

    # Full scoreboard records are variable length. Lift_36185 aligns word
    # stores down, corrupting preceding records when the destination is odd.
    s=p.read_text(encoding='ascii')
    helper=Path(__file__).with_name('score_append.h').read_text(encoding='ascii')
    s=s.replace(marker,marker+'\n'+helper,1)
    start=s.index('int Lift_179363(LiftStack *stack, int callerSp)')
    end=s.index('\nint Lift_',start+1)
    body=s[start:end]
    old='    v0 = Lift_36185(stack, sp);'
    assert body.count(old)==1
    body=body.replace(old,'    if (!PX_ScoreAppend((char *)CELL(sp + 8), (const char *)CELL(sp + 12), CELL(sp + 1108), 1024-CELL(sp + 1104))) goto L179704;')
    # Reserve space for NUL in the existing 1024-byte accumulation buffer.
    old='<= (1024)) goto L179676;'
    assert body.count(old)==1
    body=body.replace(old,'<= (1023)) goto L179676;')
    p.write_text(s[:start]+body+s[end:],encoding='ascii')

    # Audit the record at each boundary; keep the stock formatter and wire protocol.
    s=p.read_text(encoding='ascii')
    helper='''static void PX_ScoreStage(int stage, const char *value) {
    char key[32], prefix[32], newline[2];
    typedef int (*Read)(const char *); Read cv=(Read)-7;
    typedef void (*Print)(const char *); Print print=(Print)-1;
    '''+chars('key','g_plusScoreTrace')+'''
    if(!cv(key)) return;
    '''+chars('prefix','PLUS_SCORE_V2 ')+'''
    prefix[14]=48+stage; prefix[15]=32; prefix[16]=0;
    newline[0]=10; newline[1]=0;
    print(prefix); print(value); print(newline);
}
'''
    s=s.replace(marker,marker+'\n'+helper,1)
    start=s.index('int Lift_179363(LiftStack *stack, int callerSp)')
    end=s.index('\nint Lift_',start+1)
    body=s[start:end]
    for anchor,extra in [
        ('    v0 = Lift_70386(stack, sp);','    PX_ScoreStage(1,(const char *)(sp + 80));'),
        ('    if (!PX_ScoreAppend((char *)CELL(sp + 8), (const char *)CELL(sp + 12), CELL(sp + 1108), 1024-CELL(sp + 1104))) goto L179704;','    PX_ScoreStage(2,(const char *)(sp + 1144));'),
        ('L179704:','    PX_ScoreStage(3,(const char *)(sp + 1144));')]:
        assert body.count(anchor)==1
        body=body.replace(anchor,anchor+'\n'+extra,1)
    p.write_text(s[:start]+body+s[end:],encoding='ascii')

    # Validate and relocate custom persistent memory before compilation.
    from memory_layout import apply
    apply(repo, output)

    # Independently validate row length and accumulator before pointer arithmetic.
    p=output/'group_31.c'
    s=p.read_text(encoding='ascii')
    start=s.index('int Lift_179363(LiftStack *stack, int callerSp)')
    end=s.index('\nint Lift_',start+1)
    body=s[start:end]
    old='    v1 = Lift_36038(stack, sp);'
    assert body.count(old)==2
    pos=body.index(old,body.index('PX_ScoreStage(1,'))
    body=body[:pos]+body[pos:].replace(old,'    v1 = PX_ScoreLength((const char *)(sp + 80),1024);',1)
    anchor='    *(int *)((sp + 1108)) = (*(int *)((sp + 2576)));'
    assert body.count(anchor)==1
    body=body.replace(anchor,anchor+'\n    if (CELL(sp + 1108)<0 || CELL(sp + 1104)<0 || CELL(sp + 1104)>1023) goto L179704;\n    if (PX_ScoreLength((const char *)(sp + 1144),1024)!=CELL(sp + 1104)) goto L179704;',1)
    p.write_text(s[:start]+body+s[end:],encoding='ascii')

    # PLUS03 observation-only adapter, after the existing final input gate.
    p=output/'group_22.c'
    s=p.read_text(encoding='ascii')
    h=Path(__file__).with_name('perception.h').read_text(encoding='ascii')+'\n'+Path(__file__).with_name('assist.h').read_text(encoding='ascii')+'\n'+Path(__file__).with_name('nav9.h').read_text(encoding='ascii')+'\n'+Path(__file__).with_name('perception_recovery.h').read_text(encoding='ascii')+'\n'+Path(__file__).with_name('hold.h').read_text(encoding='ascii')+'\n'+Path(__file__).with_name('travel.h').read_text(encoding='ascii')+'\n'+Path(__file__).with_name('momentum.h').read_text(encoding='ascii')+'\n'+Path(__file__).with_name('perception_hook.h').read_text(encoding='ascii')
    h=h.replace('/* NAV9_VM */',Path(__file__).with_name('nav9_vm.h').read_text(encoding='ascii'))
    h=h.replace('/* LIVE15 */',Path(__file__).with_name('live15.h').read_text()+'\n'+Path(__file__).with_name('timing15.h').read_text())
    h=h.replace('int Clock15(void){','/* POOL16 */\nint Clock15(void){').replace('/* POOL16 */',Path(__file__).with_name('r16.h').read_text()).replace('/* STEER16 */',Path(__file__).with_name('steer16.h').read_text())
    h=h.replace('/* RUN17 */',Path(__file__).with_name('run17_vm.h').read_text().replace('/* PORTABLE17 */',Path(__file__).with_name('run17.h').read_text()+'\n'+Path(__file__).with_name('motion24.h').read_text()))
    h=h.replace('/* RECORD18 */',Path(__file__).with_name('record18.h').read_text().replace('P3_TAPEPATH',chars('path','plus18.bin')))
    # Expand whole identifiers only: P3_RECOVER must not match P3_RECOVERY_MESSAGE.
    tokens = {token: chars('key', key) for token,key in [('P3_ADAPT','g_plusMoveIQ'),('P3_WALL','g_plusWallProbe'),('P3_TAPE','g_plusReplay'),('P3_CLIENTS','sv_maxclients'),('P3_HOPS','g_plusHop'),('P3_SMOOTH','g_plusSmooth'),('P3_TICKS','sv_catchupTicks'),('P3_STAM','g_stamina'),('P3_SHARE','g_plusShare'),('P3_TIMING','g_plusTiming'),('P3_RECORD','g_plusRecord'),('P3_ENABLE','g_plusPerception'),('P3_SLOT','g_plusSlot'),('P3_TRACE','g_plusPerceptionTrace'),('P3_ASSIST','g_plusPerceptionAssist'),('P3_MODE','g_plusMode'),('P3_RECOVER','g_plusRecovery'),('P3_MOMENTUM','g_plusMomentum'),('P3_HOLD','g_plusHold'),('P3_TURN','g_plusSprintTurn'),('P3_SPRINT','g_plusSprint')]}
    h=h.replace('/* FIX_TYPES */',Path(__file__).with_name('fix19.h').read_text()).replace('/* FIX_GUIDE */',Path(__file__).with_name('flags19.h').read_text().replace('FLAG_READY',chars('msg','PLUS19_FLAGS_READY' + chr(10)))+Path(__file__).with_name('guide19.h').read_text())
    for token,value in [('FIX_EVENT','PLUS19_GUIDE'),('FIX_DONE','cp "^2Run complete. Use quit on server to review."'),('FIX_START','cp "^3START - ENEMY FLAG ^7|'),('FIX_BLOCK','cp "^1REC | TWIN FLAGS ^7|'),('FIX_GOAL','cp "^2REC | OWN FLAG ^7|')]:
        h=h.replace(token,chars('msg',value))
    for token,value in [('FIX_LEFT',' Left'),('FIX_RIGHT',' Right'),('FIX_FORWARD',' Ahead'),('FIX_BACK',' Behind'),('FIX_Z',' Z')]:
        h=h.replace(token,' '.join(f'msg[n++]={ord(c)};' for c in value))
    tokens.update({token: chars('msg', message) for token,message in [('P3_TAPEFAIL','PLUS18_RECORD_OPEN_FAILED\n'),('P3_TAPEOK','PLUS18_RECORD_ON\n'),('P3_LINE','PLUS03_LINE_V1'),('P3_JUMPMSG','PLUS03_JUMP_V1'),('P3_DETAIL','PLUS03_PERF_V1'),('P3_METRIC','PLUS03_TIME_V1'),('P3_MESSAGE','PLUS03_SCAN_V1 0 0\n'),('P3_RECOVERY_MESSAGE','PLUS03_RECOVERY_V1\n'),('P3_STEER_MESSAGE','PLUS03_STEER_V1\n'),('P3_SUCCESS_MESSAGE','PLUS03_ESCAPE_OK_V2\n'),('P3_HOLD_MESSAGE','PLUS03_HOLD_COMBAT\n'),('P3_READY_MESSAGE','PLUS03D_R19_READY R19E_FIX\n'),('P3_LANE_MESSAGE','PLUS03_LANE_V1'),('P3_REPEAT_MESSAGE','PLUS03_REPEAT_V1\n'),('P3_START_MESSAGE','PLUS03_RECOVERY_START_V3\n'),('P3_MOTION_MESSAGE','PLUS03_MOTION_V2')]})
    # Register with flags 0 and conservative defaults; only config/console opts in.
    tokens.update({'P3_FREEMSG':chars('msg','PLUS03_VIEW_V1'),'P3_CHECKSUM':chars('key','sv_mapChecksum'),'P3_NAV_PATH':chars('name','plusnav/'),'P3_NAV_HEADER':chars('msg','PLUS03_MAP_V1_'),'P3_POINT':chars('msg','PLUS03_POS_V1'),'P3_HINT':chars('msg','PLUS03_HINT_V1')})
    defaults = [('g_plusMoveIQ','0'),('g_plusWallProbe','0'),('g_plusTactics','0'),('g_plusReplay','0'),('g_plusHop','0'),('g_plusSmooth','1'),('g_plusTiming','0'),('g_plusShare','0'),('g_plusRoutes','0'),('g_plusReleaseLostTarget','0'),('g_plusFreeLook','0'),('g_plusSlot','-2'),('g_plusTraceSlot','0'),('g_plusRecord','0'),('g_plusLearned','0'),('g_plusWest','0'),('g_plusEast','0'),('g_plusMode','0'),('g_plusAttack','0'),('g_plusForward','0'),('g_plusRight','0'),('g_plusUp','0'),('g_plusChat','0'),('g_plusRadio','0'),('g_plusScoreTrace','0'),('g_plusPerception','0'),('g_plusPerceptionAssist','0'),('g_plusPerceptionTrace','0'),('g_plusRecovery','0'),('g_plusMomentum','0'),('g_plusHold','0'),('g_plusSprintTurn','0'),('g_plusSprint','0')]
    tokens['P3_INIT_REGS'] = '\n'.join(chars('key',key)+' '+chars('value',value)+' reg(0,key,value,0);' for key,value in defaults)
    h = re.sub(r'\bP3_[A-Z_]+\b', lambda m: tokens[m.group(0)], h)
    assert not re.search(r'\b(?:P3_[A-Z_]+|Y_MESSAGE)\b', h), 'Unexpanded PLUS03 token'
    assert s.count(marker)==1
    s=s.replace(marker,marker+'\n'+h,1)
    anchor='    PX_Update(CELL(sp + 88));'
    assert s.count(anchor)==1
    # Capture stock attack request before our tap/burst filter. The final
    # buttons remain unmodified by movement. Add a real local, not VM storage.
    start=s.index('int Lift_123918(LiftStack *stack, int callerSp)')
    end=s.index('\nint Lift_',start+1)
    body=s[start:end]
    decl='    int v0, v1, v2, v3, v4, v5;'
    assert body.count(decl)==1
    body=body.replace(decl,decl+'\n    int p3Attack;',1)
    fire='    BF_Update(CELL(sp + 88), CELL(sp + 92));'
    assert body.count(fire)==1
    body=body.replace(fire,'    p3Attack=(*(int *)((CELL(sp + 88)+504)&DATA_MASK))&1;\n'+fire,1)
    body=body.replace(anchor,anchor+'\n    R11Button(CELL(sp + 88));\n    P3Live(CELL(sp + 88), sp + 28, CELL(sp + 92), CELL(sp + 96));\n    P3Run(CELL(sp + 88), CELL(sp + 92), p3Attack,sp + 28);',1)
    p.write_text(s[:start]+body+s[end:],encoding='ascii')

    # Pinned GAME_INIT branch. Register after stock initialization and reset
    # separate slot storage each map/restart. Do not modify vmMain dispatch.
    p=output/'group_00.c'
    s=p.read_text(encoding='ascii')
    assert s.count(marker)==1
    s=s.replace(marker,marker+'\nextern void P3Init(void);',1)
    start=s.index('int Lift_0(LiftStack *stack, int callerSp)')
    end=s.index('\nint Lift_',start+1)
    body=s[start:end]
    anchor='    v0 = Lift_334145(stack, sp);'
    assert body.count(anchor)==1 and 'L21:' in body
    body=body.replace(anchor,anchor+'\n    P3Init();',1)
    p.write_text(s[:start]+body+s[end:],encoding='ascii')

    # R11: retain only completed target-solver results. Early returns never seed view state.
    free=Path(__file__).with_name('free10.h').read_text(encoding='ascii')
    def once(s,old,new):
        assert s.count(old)==1,(old,s.count(old))
        return s.replace(old,new,1)
    p=output/'group_18.c'
    s=p.read_text(encoding='ascii')
    capture="""
static void F10Capture(int bs,int now){
    int slot=*(int *)(bs+8);
    if((unsigned)slot>=64u)return;
    F10Save((F10State *)(PX_MEM_FREELOOK+slot*PX_STRIDE_FREELOOK),bs,
      *(int *)(bs+6540),now,*(float *)(bs+6576),*(float *)(bs+6580));
}
"""
    a='int Lift_97601(LiftStack *stack, int callerSp)'
    record=free[:free.index('static void F10Reset')]+free[free.index('static void F10Save'):free.index('static int F10Use')]
    free=free[:free.index('static void F10Save')]+free[free.index('static int F10Use'):]
    s=once(s,a,record+capture+'\n'+a)
    start=s.index(a);end=s.index('\nint Lift_',start+1)
    body=s[start:end]
    for anchor in ['    goto L99604;\nL97716:', '    if (((*(int *)(35137832))) == (0)) goto L99604;']:
        body=once(body,anchor,'    F10Capture(CELL(sp + 1148),CELL(35142032));\n'+anchor)
    p.write_text(s[:start]+body+s[end:],encoding='ascii')

    p=output/'group_22.c'
    s=p.read_text(encoding='ascii')
    helper=Path(__file__).with_name('slots14.h').read_text().replace('@DETAIL@',chars('key','g_plusTraceSlot'))+Path(__file__).with_name('release11.h').read_text(encoding='ascii')+"""
static int R11Check(int bs){
    char key[40];int slot=*(int *)(bs+8),enemy=*(int *)(bs+6540),ps,ent,target,valid;
    typedef int (*Read)(const char *);Read cv=(Read)-7;
    if((unsigned)slot>=64u||(unsigned)enemy>=64u||slot==enemy)return 0;
    @RELEASE@
    if(!cv(key))return 0;
    @SLOT@
    if(!S14Selected(slot,cv(key)))return 0;
    @MODE@
    if(cv(key)!=0)return 0;
    ps=*(int *)(34091368+slot*880+520);
    if(ps<=0||ps>DATA_MASK-8||*(int *)(ps+4)!=0)return 0;
    ent=34091368+enemy*880;target=*(int *)(ent+520);
    valid=target>0&&target<=DATA_MASK-8;
    return R11Stale(slot,enemy,1,*(int *)(ent+532),valid,valid?*(int *)(target+4):-1);
}
static void R11Button(int bs){
    char msg[32],key[32];
    typedef void (*Print)(const char *);Print print=(Print)-1;
    typedef int (*Read)(const char *);Read cv=(Read)-7;
    if(!(*(int *)(bs+504)&1))return;
    if(R11Release(R11Check(bs),(int *)(bs+504))){
        @TRACE@
        if(cv(key)&&S14Detail(*(int *)(bs+8))){@EVENT@ print(msg);}
    }
}
static int F10Enabled(int slot){
    char key[32];typedef int (*Read)(const char *);Read cv=(Read)-7;
    if((unsigned)slot>=64u)return 0;
    @KEY@
    if(!cv(key))return 0;
    @SLOT@
    if(!S14Selected(slot,cv(key)))return 0;
    @MODE@
    return cv(key)==0;
}
static void F10Decision(int bs,int now){
    int slot=*(int *)(bs+8),enemy=*(int *)(bs+6540);
    F10State *s;
    if((unsigned)slot>=64u)return;
    s=(F10State *)(PX_MEM_FREELOOK+slot*PX_STRIDE_FREELOOK);
    if(!F10Enabled(slot)||R11Check(bs)){F10Reset(s);return;}
    F10Use(s,bs,enemy,now,(float *)(bs+6576),(float *)(bs+6580));
}
""".replace('@RELEASE@',chars('key','g_plusReleaseLostTarget')).replace('@TRACE@',chars('key','g_plusPerceptionTrace')).replace('@EVENT@',chars('msg','PLUS03_RELEASE_V1\n')).replace('@KEY@',chars('key','g_plusFreeLook')).replace('@SLOT@',chars('key','g_plusSlot')).replace('@MODE@',chars('key','g_plusMode'))
    marker='extern int LiftSegment(int entry, int sp);'
    s=once(s,marker,marker+'\n'+free+helper)
    a='    BA_Sample(CELL(sp + 24), *(float *)(sp + 1120));'
    s=once(s,a,'    F10Decision(CELL(sp + 24),CELL(35142032));\n'+a)
    a='    P3Reset((P3Recovery *)(PX_MEM_P3RECOVERY+i*PX_STRIDE_P3RECOVERY));'
    s=once(s,a,a+'\n        F10Reset((F10State *)(PX_MEM_FREELOOK+i*PX_STRIDE_FREELOOK));')
    a='static void BA_Reset(int slot) {'
    i=s.index(a);j=s.index('state=(float *)',i)
    s=s[:j]+'F10Reset((F10State *)(PX_MEM_FREELOOK+slot*PX_STRIDE_FREELOOK));\n    '+s[j:]
    # During a non-combat recovery retain the current world yaw while steering.
    a='    vp=state[1];vy=state[2];'
    s=once(s,a,a+"""
    if(F10Enabled(slot)){
        F10State *look=(F10State *)(PX_MEM_FREELOOK+slot*PX_STRIDE_FREELOOK);
        P3Recovery *rec=(P3Recovery *)(PX_MEM_P3RECOVERY+slot*PX_STRIDE_P3RECOVERY);
        int enemy=*(int *)(bs+6540);
        look->brake=0;
        if(enemy<0&&rec->active){
            y=BA_Wrap(BA_F(bs,6568));ty=0;vy=0;look->brake=1;
        }else if(look->mode&&look->enemy==enemy&&look->owner==bs&&CELL(35142032)>=look->stamp&&CELL(35142032)-look->stamp<=150){
            p=BA_Wrap(look->pitch);y=BA_Wrap(look->yaw);
            if(look->mode==2){tp=0;ty=0;}
        }
    }""")
    p.write_text(s,encoding='ascii')

    # R16: swap only the argument for native move-to-goal, then restore
    # it before route feedback. Leave combat movement (94470) untouched.
    lanes=Path(__file__).with_name('routes12.h').read_text(encoding='ascii')
    lanes+='\n'+Path(__file__).with_name('tactics22.h').read_text().replace('TACTIC_KEY',chars('key','g_plusTactics'))
    vm=Path(__file__).with_name('routes12_vm.h').read_text(encoding='ascii')
    vm+='\n'+Path(__file__).with_name('watch19.h').read_text().replace('W19_PREFIX',chars('msg','PLUS19_WATCH'))
    vm+='\n'+Path(__file__).with_name('clearance19.h').read_text()+'\n'+Path(__file__).with_name('use19.h').read_text().replace('HEIGHT_PREFIX',chars('msg','PLUS19_HEIGHT'))
    vm+='\n'+Path(__file__).with_name('follow19.h').read_text().replace('FIX_BOT',chars('msg','PLUS19_APPLY'))
    for token,key in [('ROUTE_SLOT','g_plusSlot'),('ROUTE_BIAS','g_plusLearned'),('WEST_KEY','g_plusWest'),('EAST_KEY','g_plusEast'),('ROUTE_TRACE','g_plusPerceptionTrace'),('ROUTE_MODE','g_plusRoutes'),('ROUTE_MAP','sv_mapChecksum'),('ROUTE_GAME','g_gametype')]:
        vm=vm.replace(token,chars('key',key))
    vm=vm.replace('ROUTE_PREFIX',chars('msg','PLUS03_ROUTE_V1'))
    s=once(s,'void P3Init(void){',lanes+'\n'+vm+'\nvoid P3Init(void){')
    a='        F10Reset((F10State *)(PX_MEM_FREELOOK+i*PX_STRIDE_FREELOOK));'
    s=once(s,a,a+'\n        LaneReset((LaneState *)(PX_MEM_ROUTES+i*PX_STRIDE_ROUTES));')
    p.write_text(s,encoding='ascii')
    for group,hooks in [(14,[(79582,400),(80749,220)]),(15,[(81458,240),(83149,232),(83881,392),(84723,380)]),(51,[(318790,760)])]:
        p=output/f'group_{group:02d}.c'
        s=p.read_text(encoding='ascii')
        s='extern void Capture17(int,int,int,int);\nextern int LanePrepare(int,int,int);\nextern void LaneResult(int,int,int);\n'+s
        for entry,arg in hooks:
            i=s.index('int Lift_%d(LiftStack *stack, int callerSp)'%entry)
            j=s.index('\nint Lift_',i+1)
            body=s[i:j]
            a='    int v0, v1, v2, v3, v4;'
            body=once(body,a,a+'\n    int originalGoal,routeGoal,routeResult;')
            a='    v0 = LiftCall(stack, sp, -550);'
            body=once(body,a,f'''    originalGoal=CELL(sp + 16);
    routeResult=CELL(sp + 8);
    routeGoal=LanePrepare(CELL(sp + {arg}),originalGoal,CELL(sp + 20));
    CELL(sp + 16)=routeGoal;
{a}
    Capture17(CELL(sp + {arg}),routeGoal,CELL(sp + 20),routeResult);
    CELL(sp + 16)=originalGoal;
    if(routeGoal!=originalGoal)LaneResult(CELL(sp + {arg}),routeGoal,routeResult);''')
            s=s[:i]+body+s[j:]
        p.write_text(s,encoding='ascii')

    p=output/'group_22.c'
    s=p.read_text(encoding='ascii')
    a='static void BA_Reset(int slot)'
    s=once(s,a,'''static void S14NewSlot(int i){
        N9Local *m;int j;
        if((unsigned)i>=64u)return;
        Reset17(RUN17(i));W19(i)->last=0;FixReset(i);
        m=(N9Local *)(PX_MEM_NAVLOCAL+i*PX_STRIDE_NAVLOCAL);
        m->cursor=0;
        for(j=0;j<128;j++)m->rows[j].weight=0;
        P3Reset((P3Recovery *)(PX_MEM_P3RECOVERY+i*PX_STRIDE_P3RECOVERY));
        F10Reset((F10State *)(PX_MEM_FREELOOK+i*PX_STRIDE_FREELOOK));
        LaneReset((LaneState *)(PX_MEM_ROUTES+i*PX_STRIDE_ROUTES));
        P3TravelReset((P3Travel *)(PX_MEM_P3TRAVEL+i*PX_STRIDE_P3TRAVEL));
    }
'''+a)
    for offset in [540,44]:
        a=f'    BA_Reset(CELL(sp + {offset}));'
        s=once(s,a,a+'\n'+a.replace('BA_Reset','S14NewSlot'))
    p.write_text(s,encoding='ascii')

    p=output/'group_00.c'
    s=p.read_text(encoding='ascii')
    s=once(s,'extern void P3Init(void);','extern void P3Init(void);\nextern int Clock15(void);\nextern void Sample15(int,int,int);')
    s=once(s,'    int sp = callerSp - 36;\n    int v0, v1, v2;\n    int destination;\n    *(int *)((sp + 20)) = (*(int *)((sp + 44)));','    int stamp15;\n    int sp = callerSp - 36;\n    int v0, v1, v2;\n    int destination;\n    *(int *)((sp + 20)) = (*(int *)((sp + 44)));')
    for bot,anchor in enumerate(['    v0 = Lift_347289(stack, sp);','    v1 = Lift_126257(stack, sp);']):
        s=once(s,anchor,'    stamp15=Clock15();\n'+anchor+f'\n    Sample15({bot},stamp15,CELL(sp+48));')
    p.write_text(s,encoding='ascii')

    # Both stock stamina guards already allow 3. Accept exactly 2 as well.
    for label,dest in [(329157,2866),(329165,3420)]:
        a=f'L{label}:\n    if (((*(int *)(34065924))) == (3)) goto L{dest};'
        s=once(s,a,a.replace('== (3)','== (2)')+'\n'+a.split('\n')[1])
    p.write_text(s,encoding='ascii')
    p=output/'group_22.c'
    s=p.read_text(encoding='ascii')
    a='int Lift_126257(LiftStack *stack, int callerSp)\n{'
    s=once(s,a,a+'\n    int timer16;')
    for sub,field in [(124329,'think'),(123918,'move')]:
        a=f'    v0 = Lift_{sub}(stack, sp);'
        s=once(s,a,'    timer16=Clock15();\n'+a+'\n    Peak16(&S16->'+field+',timer16);')
    p.write_text(s,encoding='ascii')

    p=output/'group_00.c'
    s=p.read_text(encoding='ascii')
    s='extern void Frame18(int,void *,int);\nextern void Command18(int);\nextern void Leave18(int);\nextern void Close18(void);\n'+s
    for target,cmd in [(155718,'Command18(CELL(sp+48));'),(333614,'Leave18(CELL(sp+48));'),(345358,'Close18();')]:
        a=f'    v0 = Lift_{target}(stack, sp);'
        s=once(s,a,'    '+cmd+'\n'+a)
    a='    Sample15(0,stamp15,CELL(sp+48));'
    s=once(s,a,'    Frame18(CELL(sp+48),stack,sp);\n'+a)
    p.write_text(s,encoding='ascii')

    p=output/'group_34.c'
    s=p.read_text(encoding='ascii')
    hook='L207774:'
    a=s.index(hook)
    b=s.index('    v0 = Lift_7259(stack, sp);',a)
    assert 'CELL(sp + 16)' in s[a:b] and 'CELL(sp + 12)' in s[a:b]
    s='extern void Death22(int,int);\n'+s[:b]+'    Death22(CELL(sp+16),CELL(sp+12));\n'+s[b:]
    p.write_text(s,encoding='ascii')
    p=output/'group_22.c'
    s=p.read_text(encoding='ascii')
    s=once(s,'BOOK->count=0;N9Init();Init18();','BOOK->count=0;N9Init();Init18();for(i=0;i<sizeof(Team22)/4;i++)((int *)PX_MEM_TEAM22)[i]=0;')
    p.write_text(s,encoding='ascii')
