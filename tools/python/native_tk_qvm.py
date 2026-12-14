"""Bridge victim forgiveness to stock teamkill penalties."""
from skill_telemetry import ENTITY_BASE, ENTITY_SIZE, CLIENT_POINTER, CONNECTED, MAX_CLIENTS

COUNT, LIMIT, SIZE = 764, 34075396, 1024
STOCK_SITES = (
    (207039,168,164,172,207084,207118),
    (208791,208,200,216,208836,209488),
)


def add_native_tk(b, literal, append, identity):
    e,l=b.emit,b.local
    base=sum(b.h[5:8])
    ring=base+64*12
    serial, poll_at, revision=(ring+SIZE*12+n*4 for n in range(3))
    b.h[7]+=64*12+SIZE*12+12
    mask,limit,default,overrides,grace=(
        b.getter(key,value) for key,value in (
            ('sv_tkAutoMask',0),('sv_tkAutoLimit',0),('sv_tkAutoDefault',1),
            ('sv_tkPlayerAuto',1),('sv_tkForgiveGrace',20)))
    generation=b.exports['moderation_generation']

    def call(pc):
        e(('CONST',pc),'CALL')

    def arg(slot,local):
        l(local);e(('ARG',slot))

    def addr(slot,local):
        e(('LOCAL',local),('ARG',slot))

    def const(slot,value):
        e(('CONST',value),('ARG',slot))

    def get(dest,fn):
        e(('LOCAL',dest));call(fn);e('STORE4')

    def getgen(dest,slot):
        e(('LOCAL',dest));arg(8,slot);const(12,0);call(generation);e('STORE4')

    def field(local,offset):
        l(local);e(('CONST',offset),'ADD','LOAD4')

    def store(local,value):
        e(('LOCAL',local),('CONST',value),'STORE4')

    def jump(pc):
        e(('CONST',pc),'JUMP')

    def done(frame):
        e('PUSH',('LEAVE',frame))

    def entity(slot):
        l(slot);e(('CONST',ENTITY_SIZE),'MULI',('CONST',ENTITY_BASE),'ADD')

    def address_for_slot(slot):
        l(slot);e(('CONST',12),'MULI',('CONST',base),'ADD')

    def address_for_event(event):
        l(event);e(('CONST',SIZE),'MODU',('CONST',12),'MULI',('CONST',ring),'ADD')

    frame=328
    record=b.export('record_stock_teamkill',frame)
    attacker,victim,means=336,340,344
    slot,vslot,state,token,tick,event,entry,result=range(56,88,4)
    values=range(88,104,4)
    attack_guid,attack_name,victim_guid,victim_name,text=104,144,180,220,260
    invalid=[]
    for ent,local in ((attacker,slot),(victim,vslot)):
        e(('LOCAL',local));l(ent)
        e(('CONST',ENTITY_BASE),'SUB',('CONST',ENTITY_SIZE),'DIVU','STORE4')
        l(local);e(('CONST',64));invalid.append(b.branch('GEU'))
    e(('LOCAL',state));address_for_slot(slot);e('STORE4')
    getgen(token,slot)
    get(tick,-3)
    e(('LOCAL',event));l(tick);e(('CONST',1),'ADD','STORE4')
    l(event);e(('CONST',serial),'LOAD4')
    fresh=b.branch('GTI')
    e(('LOCAL',event),('CONST',serial),'LOAD4',('CONST',1),'ADD','STORE4')
    b.fix(fresh)
    e(('CONST',serial));l(event);e('STORE4')
    field(attacker,COUNT);e(('CONST',1));restart=[b.branch('EQ')]
    field(state,4);l(token);restart.append(b.branch('NE'))
    same=len(b.c);e(('CONST',0),'JUMP')
    for j in restart:b.fix(j)
    l(state);e(('CONST',0),'STORE4')
    l(state);e(('CONST',4),'ADD');l(token);e('STORE4')
    l(state);e(('CONST',8),'ADD');l(event);e('STORE4')
    b.c[same]=('CONST',len(b.c))
    e(('LOCAL',entry));address_for_event(event);e('STORE4')
    l(entry);l(event);e('STORE4')
    l(entry);e(('CONST',4),'ADD');l(slot);e('STORE4')
    l(entry);e(('CONST',8),'ADD');field(state,8);e('STORE4')
    for local,fn in zip(values,(mask,limit,default,overrides)):get(local,fn)
    for ent,guid,name in ((attacker,attack_guid,attack_name),(victim,victim_guid,victim_name)):
        arg(8,ent);addr(12,guid);addr(16,name);call(identity);e('POP')
    literal('N\t%i\t%i\t%i\t%i\t%i\t%i\t%s\t%s\t%s\t%s\n',text)
    addr(8,text);arg(12,event);arg(16,means)
    for out,local in zip(range(20,36,4),values):arg(out,local)
    for out,local in zip(range(36,52,4),(attack_guid,attack_name,victim_guid,victim_name)):addr(out,local)
    call(70458);e(('ARG',8));call(append);e('POP')
    field(attacker,COUNT);e(('CONST',LIMIT),'LOAD4')
    below=b.branch('LTI')
    l(state);e('LOAD4',('CONST',0));scheduled=b.branch('NE')
    get(result,grace)
    l(result);e(('CONST',1));min_ok=b.branch('GEI')
    store(result,1);b.fix(min_ok)
    l(result);e(('CONST',120));max_ok=b.branch('LEI')
    store(result,120);b.fix(max_ok)
    l(state);l(tick);l(result);e(('CONST',1000),'MULI','ADD','STORE4')
    b.fix(scheduled)
    e(('CONST',1),('LEAVE',frame))
    b.fix(below)
    for j in invalid:b.fix(j)
    e(('CONST',0),('LEAVE',frame))

    changes=[]
    for site,actor,target,cause,warning,tail in STOCK_SITES:
        assert b.old[site:site+2]==[('LOCAL',actor),('LOAD4',None)]
        b.c[site:site+2]=[('CONST',len(b.c)),('JUMP',None)]
        arg(8,actor);arg(12,target);arg(16,cause);call(record)
        e(('CONST',0),('EQ',warning))
        jump(tail)
        changes.extend((site,site+1))

    refund=b.export('refund_stock_teamkill',64)
    event,entry,slot,state,gen,ent=72,32,36,40,44,48
    l(event);e(('CONST',0));skip=[b.branch('LEI')]
    e(('LOCAL',entry));address_for_event(event);e('STORE4')
    l(entry);e('LOAD4');l(event);skip.append(b.branch('NE'))
    l(entry);e(('CONST',0),'STORE4')
    e(('LOCAL',slot));field(entry,4);e('STORE4')
    l(slot);e(('CONST',MAX_CLIENTS),'LOAD4');skip.append(b.branch('GEU'))
    e(('LOCAL',state));address_for_slot(slot);e('STORE4')
    field(entry,8);field(state,8);skip.append(b.branch('NE'))
    getgen(gen,slot)
    l(gen);field(state,4);skip.append(b.branch('NE'))
    e(('LOCAL',ent));entity(slot);e('STORE4')
    field(ent,COUNT);e(('CONST',0));skip.append(b.branch('LEI'))
    l(ent);e(('CONST',COUNT),'ADD');field(ent,COUNT);e(('CONST',1),'SUB','STORE4')
    field(ent,COUNT);e(('CONST',LIMIT),'LOAD4')
    still_high=b.branch('GEI')
    l(state);e(('CONST',0),'STORE4')
    b.fix(still_high)
    for j in skip:b.fix(j)
    done(64)

    poll=b.export('stock_refund_poll',4240)
    now,handle,size,offset=24,28,32,36
    filename,buffer=48,128
    get(now,-3)
    l(now);e(('CONST',poll_at),'LOAD4')
    exits=[b.branch('LTI')]
    e(('CONST',poll_at));l(now);e(('CONST',250),'ADD','STORE4')
    literal('urt_profiles/tk-credits.cfg',filename)
    addr(8,filename);addr(12,handle);const(16,0)
    e(('LOCAL',size));call(-11);e('STORE4')
    l(handle);e(('CONST',0));exits.append(b.branch('EQ'))
    l(size);e(('CONST',4));bad=[b.branch('LTI')]
    l(size);e(('CONST',4+SIZE*4));bad.append(b.branch('GTI'))
    l(size);e(('CONST',3),'BAND',('CONST',0));bad.append(b.branch('NE'))
    addr(8,buffer);arg(12,size);arg(16,handle);call(-12);e('POP')
    arg(8,handle);call(-14);e('POP')
    l(buffer);e(('CONST',revision),'LOAD4');exits.append(b.branch('LEU'))
    e(('CONST',revision));l(buffer);e('STORE4')
    store(offset,4)
    scan=len(b.c)
    l(offset);l(size);exits.append(b.branch('GEI'))
    e(('LOCAL',buffer));l(offset);e('ADD','LOAD4',('ARG',8))
    call(refund);e('POP',('LOCAL',offset));l(offset)
    e(('CONST',4),'ADD','STORE4');jump(scan)
    for j in bad:b.fix(j)
    arg(8,handle);call(-14);e('POP')
    for j in exits:b.fix(j)
    done(4240)

    enforcement=b.export('stock_teamkill_enforcement_frame',132)
    now,slot,state,gen,ent,client=32,36,40,44,48,52
    call(poll);e('POP')
    get(now,-3)
    store(slot,0)
    loop=len(b.c)
    l(slot);e(('CONST',MAX_CLIENTS),'LOAD4');finished=b.branch('GEI')
    e(('LOCAL',state));address_for_slot(slot);e('STORE4')
    l(state);e('LOAD4',('CONST',0));skip=[b.branch('EQ')]
    l(state);e('LOAD4');l(now);skip.append(b.branch('GTI'))
    l(state);e(('CONST',0),'STORE4')
    getgen(gen,slot)
    l(gen);field(state,4);skip.append(b.branch('NE'))
    e(('LOCAL',ent));entity(slot);e('STORE4')
    e(('LOCAL',client));field(ent,CLIENT_POINTER);e('STORE4')
    l(client);e(('CONST',0));skip.append(b.branch('EQ'))
    field(client,CONNECTED);e(('CONST',2));skip.append(b.branch('NE'))
    field(ent,COUNT);e(('CONST',LIMIT),'LOAD4');skip.append(b.branch('LTI'))
    field(ent,COUNT);e(('CONST',0));skip.append(b.branch('LEI'))
    arg(8,slot);const(12,80021);call(-17);e('POP')
    for j in skip:b.fix(j)
    e(('LOCAL',slot));l(slot);e(('CONST',1),'ADD','STORE4');jump(loop)
    b.fix(finished);done(132)

    previous=b.c[118]
    assert previous==('CONST',b.exports['skill_batched_run_frame'])
    wrapper=b.export('stock_teamkill_run_frame',24)
    call(enforcement);e('POP')
    arg(8,32);call(previous[1]);e(('LEAVE',24))
    b.c[118]=('CONST',wrapper)
    return changes
