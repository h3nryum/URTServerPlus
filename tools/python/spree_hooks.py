"""Emit the stock FFA scoreboard when a match finishes."""
from stats_hooks import ENTITY_BASE, ENTITY_SIZE, FORMAT, CLIENT_POINTER

def add_spree_snapshot(b, literal, append, identity):
    e,l=b.emit,b.local
    entry=b.export('spree_snapshot',192)
    # Only FFA uses this scoreboard comparison. Team modes need winner data.
    e(('CONST',34090788),'LOAD4',('CONST',0))
    skip=b.branch('NE')
    literal('S\t%i\t%s\t%s\n',120)
    e(('LOCAL',24),('CONST',0),'STORE4')
    start=len(b.c)
    l(24); e(('CONST',34992524),'LOAD4')
    finished=b.branch('GEI')
    e(('LOCAL',28)); l(24); e(('CONST',ENTITY_SIZE),'MULI',('CONST',ENTITY_BASE),'ADD','STORE4')
    e(('LOCAL',32)); l(28); e(('CONST',CLIENT_POINTER),'ADD','LOAD4','STORE4')
    l(32); e(('CONST',0))
    next_slot=[b.branch('EQ')]
    l(32); e(('CONST',468),'ADD','LOAD4',('CONST',2))
    next_slot.append(b.branch('NE'))
    l(32); e(('CONST',3096),'ADD','LOAD4',('CONST',0))
    next_slot.append(b.branch('NE'))
    l(28); e(('ARG',8),('LOCAL',40),('ARG',12),('LOCAL',80),('ARG',16),
             ('CONST',identity),'CALL','POP')
    e(('LOCAL',80),'LOAD1',('CONST',0))
    next_slot.append(b.branch('EQ'))
    e(('LOCAL',120),('ARG',8))
    l(32); e(('CONST',248),'ADD','LOAD4',('ARG',12),
             ('LOCAL',40),('ARG',16),('LOCAL',80),('ARG',20),
             ('CONST',FORMAT),'CALL',('ARG',8),('CONST',append),'CALL','POP')
    for j in next_slot:b.fix(j)
    e(('LOCAL',24)); l(24); e(('CONST',1),'ADD','STORE4',('CONST',start),'JUMP')
    b.fix(finished); b.fix(skip)
    e('PUSH',('LEAVE',192))
    return entry

