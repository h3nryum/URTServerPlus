"""Consume a short-lived team plan through stock SetTeam."""
from skill_telemetry import MAX_CLIENTS, GAMETYPE, ENTITY_BASE, ENTITY_SIZE, CLIENT_POINTER, CONNECTED, TEAM

LOCK = 3152
RECORD = 14
HEADER = 10


def add_team_plan(b,literal):
    e,l=b.emit,b.local
    clock=sum(b.h[5:8])
    applied=clock+4
    b.h[7]+=8

    def call(target):
        e(('CONST',target),'CALL')

    def arg(slot,local):
        l(local)
        e(('ARG',slot))

    def addr(slot,local):
        e(('LOCAL',local),('ARG',slot))

    def const(slot,value):
        e(('CONST',value),('ARG',slot))

    def jump(pc):
        e(('CONST',pc),'JUMP')

    parse=b.export('team_plan_decimal',40)
    # Inputs are pointer and length; reject malformed or overflowing fields.
    e(('LOCAL',24),('CONST',0),'STORE4',('LOCAL',28),('CONST',0),'STORE4')
    scan=len(b.c)
    l(24); l(52); done=b.branch('GEI')
    e(('LOCAL',32)); l(48); l(24)
    e('ADD','LOAD1',('CONST',48),'SUB','STORE4')
    l(32); e(('CONST',9)); invalid=[b.branch('GTU')]
    l(28); e(('CONST',214748364)); invalid.append(b.branch('GTU'))
    e(('LOCAL',28)); l(28); e(('CONST',10),'MULI'); l(32)
    e('ADD','STORE4',('LOCAL',24)); l(24); e(('CONST',1),'ADD','STORE4')
    jump(scan)
    b.fix(done)
    l(28); e(('LEAVE',40))
    for branch in invalid:
        b.fix(branch)
    e(('CONST',-1),('LEAVE',40))

    entry=b.export('apply_team_plan_frame',1040)
    now,handle,length,deadline,offset,phase=range(24,48,4)
    slot,gen,source,dest,entity,client=range(48,72,4)
    name,buffer=72,128
    e(('CONST',GAMETYPE),'LOAD4',('CONST',3))
    exits=[b.branch('LTI')]
    e(('CONST',GAMETYPE),'LOAD4',('CONST',9))
    exits.append(b.branch('EQ'))
    e(('LOCAL',now)); call(-3); e('STORE4')
    l(now); e(('CONST',clock),'LOAD4'); exits.append(b.branch('LTI'))
    e(('CONST',clock)); l(now); e(('CONST',500),'ADD','STORE4')
    literal('urt_profiles/team-plan.cfg',name)
    addr(8,name); addr(12,handle); const(16,0)
    e(('LOCAL',length)); call(-11); e('STORE4')
    l(handle); e(('CONST',0)); exits.append(b.branch('EQ'))
    l(length); e(('CONST',HEADER+RECORD)); bad=[b.branch('LTI')]
    l(length); e(('CONST',HEADER+64*RECORD)); bad.append(b.branch('GTI'))
    l(length); e(('CONST',HEADER),'SUB',('CONST',RECORD),'MODI',('CONST',0))
    bad.append(b.branch('NE'))
    addr(8,buffer); arg(12,length); arg(16,handle); call(-12); e('POP')
    arg(8,handle); call(-14); e('POP')
    e(('LOCAL',deadline)); addr(8,buffer); const(12,HEADER); call(parse); e('STORE4')
    l(deadline); l(now); exits.append(b.branch('LEI'))
    l(deadline); e(('CONST',applied),'LOAD4'); exits.append(b.branch('LEI'))
    e(('CONST',applied));l(deadline);e('STORE4')
    e(('LOCAL',phase),('CONST',0),'STORE4')
    start=len(b.c)
    e(('LOCAL',offset),('CONST',HEADER),'STORE4')
    row=len(b.c)
    l(offset);l(length); end_rows=b.branch('GEI')
    for local,index,width in ((slot,0,2),(gen,2,10),(source,12,1),(dest,13,1)):
        e(('LOCAL',local),('LOCAL',buffer));l(offset)
        e('ADD',('CONST',index),'ADD',('ARG',8))
        const(12,width);call(parse);e('STORE4')
    l(slot);e(('CONST',MAX_CLIENTS),'LOAD4');invalid_row=[b.branch('GEU')]
    l(gen);e(('CONST',0));invalid_row.append(b.branch('LEI'))
    l(dest);e(('CONST',0));release_team=b.branch('EQ')
    for local in (source,dest):
        l(local);e(('CONST',1),'SUB',('CONST',1));invalid_row.append(b.branch('GTU'))
    l(source);l(dest);invalid_row.append(b.branch('EQ'))
    b.fix(release_team)
    l(source);e(('CONST',3));invalid_row.append(b.branch('GTU'))
    e(('LOCAL',entity));l(slot)
    e(('CONST',ENTITY_SIZE),'MULI',('CONST',ENTITY_BASE),'ADD','STORE4',('LOCAL',client))
    l(entity);e(('CONST',CLIENT_POINTER),'ADD','LOAD4','STORE4')
    l(client);e(('CONST',0));invalid_row.append(b.branch('EQ'))
    l(client);e(('CONST',CONNECTED),'ADD','LOAD4',('CONST',2))
    invalid_row.append(b.branch('NE'))
    l(client);e(('CONST',LOCK),'ADD','LOAD4',('CONST',0))
    unlocked=b.branch('EQ')
    l(dest);e(('CONST',0));invalid_row.append(b.branch('NE'))
    lock_ok=len(b.c);e(('CONST',0),'JUMP')
    b.fix(unlocked)
    l(dest);e(('CONST',0));invalid_row.append(b.branch('EQ'))
    b.c[lock_ok]=('CONST',len(b.c))
    l(client);e(('CONST',TEAM),'ADD','LOAD4');l(source)
    invalid_row.append(b.branch('NE'))
    arg(8,slot);const(12,0);call(b.exports['moderation_generation']);l(gen)
    invalid_row.append(b.branch('NE'))
    l(phase);e(('CONST',0));checking=b.branch('EQ')
    l(dest);e(('CONST',0));switch=b.branch('NE')
    l(client);e(('CONST',LOCK),'ADD',('CONST',0),'STORE4')
    released=len(b.c);e(('CONST',0),'JUMP')
    b.fix(switch)
    l(dest);e(('CONST',1));blue=b.branch('NE')
    literal('red',name); have_team=len(b.c);e(('CONST',0),'JUMP')
    b.fix(blue);literal('blue',name);b.c[have_team]=('CONST',len(b.c))
    arg(8,entity);addr(12,name);const(16,0);call(183102);e('POP')
    b.c[released]=('CONST',len(b.c))
    b.fix(checking)
    e(('LOCAL',offset));l(offset);e(('CONST',RECORD),'ADD','STORE4');jump(row)
    b.fix(end_rows)
    l(phase);e(('CONST',1));exits.append(b.branch('EQ'))
    e(('LOCAL',phase),('CONST',1),'STORE4');jump(start)
    for branch in bad:
        b.fix(branch)
    arg(8,handle);call(-14);e('POP','PUSH',('LEAVE',1040))
    for branch in exits+invalid_row:
        b.fix(branch)
    e('PUSH',('LEAVE',1040))
    return entry
