"""Plan native team changes using the existing per-mode player ratings."""
import json
import os
from pathlib import Path
from tempfile import NamedTemporaryFile

from skill_stats import TEAM_MODES
from staff_roles import principal

BALANCE, SHUFFLE, AUTO, UNSHUFFLE, FREE = range(28, 33)
OPS = {BALANCE:'balance', SHUFFLE:'shuffle', AUTO:'autoshuffle', UNSHUFFLE:'unshuffle', FREE:'force'}
SCHEMA = """
CREATE TABLE IF NOT EXISTS team_control_stage(
 session TEXT, slot INTEGER, team INTEGER, locked INTEGER, PRIMARY KEY(session,slot)
) WITHOUT ROWID;
CREATE TABLE IF NOT EXISTS team_control_roster(
 session TEXT, slot INTEGER, team INTEGER, locked INTEGER, PRIMARY KEY(session,slot)
) WITHOUT ROWID;
CREATE TABLE IF NOT EXISTS team_shuffle_history(
 session TEXT PRIMARY KEY, mode INTEGER NOT NULL, moves TEXT NOT NULL
);
CREATE TABLE IF NOT EXISTS team_control_settings(
 singleton INTEGER PRIMARY KEY CHECK(singleton=1), enabled INTEGER NOT NULL
);
CREATE TABLE IF NOT EXISTS team_control_state(
 session TEXT PRIMARY KEY, segment INTEGER NOT NULL, deadline INTEGER NOT NULL DEFAULT 0
);
"""


def gap(red, blue):
    return abs(sum(p[3] for p in red)/len(red)-sum(p[3] for p in blue)/len(blue))


def choose(players, shuffle):
    # Player rows are slot, connection generation, team, rating, lock.
    red=[p for p in players if p[2]==1]
    blue=[p for p in players if p[2]==2]
    if len(players)<2:
        return []
    if shuffle:
        fixed={team:[p for p in players if p[2]==team and p[4]] for team in (1,2)}
        first=len(players)//2
        size=min(len(players)-len(fixed[2]), max(len(fixed[1]),first))
        desired={1:size,2:len(players)-size}
        assignment={p[0]:p[2] for p in players if p[4]}
        totals={team:sum(p[3] for p in fixed[team]) for team in (1,2)}
        for p in sorted((p for p in players if not p[4]),key=lambda p:(-p[3],p[0])):
            side=min((t for t in (1,2) if len(fixed[t])<desired[t]),
                     key=lambda t:(totals[t],len(fixed[t]),t==p[2]))
            assignment[p[0]]=side
            fixed[side].append(p)
            totals[side]+=p[3]
        return [(p[0],p[1],p[2],assignment[p[0]]) for p in players if assignment[p[0]]!=p[2]]

    original={p[0]:p[2] for p in players}
    if abs(len(red)-len(blue))>=2:
        larger, smaller, side=(red,blue,2) if len(red)>len(blue) else (blue,red,1)
        moves=[]
        while len(larger)-len(smaller)>=2:
            choices=[p for p in larger if not p[4]]
            if not choices:
                break
            p=min(choices,key=lambda p:gap([a for a in larger if a!=p],smaller+[p]))
            larger.remove(p)
            smaller.append(p)
            moves.append((p[0],p[1],original[p[0]],side))
        return moves
    if not red or not blue:
        return []
    before=gap(red,blue)
    candidates=((r,b) for r in red for b in blue if not r[4] and not b[4])
    def swapped(pair):
        r,b=pair
        return gap([p for p in red if p!=r]+[b],[p for p in blue if p!=b]+[r])
    pair=min(candidates,key=swapped,default=None)
    if pair is None or before-swapped(pair)<40:
        return []
    r,b=pair
    return [(r[0],r[1],1,2),(b[0],b[1],2,1)]


def state(db,session):
    return db.execute('SELECT mode,tick,segment FROM skill_state WHERE session=?',(session,)).fetchone()


def roster(db,session,mode):
    return db.execute("""
       SELECT r.slot,r.generation,c.team,COALESCE(s.rating,1500),c.locked
       FROM moderation_roster r JOIN team_control_roster c USING(session,slot)
       LEFT JOIN skill_ratings s ON s.mode=? AND s.identity=r.identity
       WHERE r.session=? ORDER BY r.slot
    """,(mode,session)).fetchall()


def publish_moves(db,mailbox,session,game,moves,label,remember=False,undo=False):
    mode,tick,segment=game
    current=db.execute('SELECT deadline FROM team_control_state WHERE session=?',(session,)).fetchone()
    if current and current[0]>tick:
        return 'A team change is already queued.'
    # Keep the snapshot for a brief period. The VM rechecks the exact connections.
    deadline=tick+5000
    payload=f'{deadline:010d}'+''.join(f'{slot:02d}{gen:010d}{old}{new}' for slot,gen,old,new in moves)
    staged=None
    try:
        with NamedTemporaryFile(dir=mailbox,prefix='team-',suffix='.new',delete=False) as out:
            staged=Path(out.name)
            out.write(payload.encode('ascii'))
        os.replace(staged,mailbox/'team-plan.cfg')
    finally:
        if staged is not None:
            staged.unlink(missing_ok=True)
    db.execute("""
       INSERT INTO team_control_state VALUES (?,?,?)
       ON CONFLICT(session) DO UPDATE SET deadline=excluded.deadline
    """,(session,segment,deadline))
    if remember:
        db.execute('INSERT OR REPLACE INTO team_shuffle_history VALUES (?,?,?)',
                   (session,mode,json.dumps(moves)))
    elif undo:
        db.execute('DELETE FROM team_shuffle_history WHERE session=?',(session,))
    return f'{label} queued for {len(moves)} player(s).'


def publish(db,mailbox,session,game,shuffle):
    mode=game[0]
    if mode not in TEAM_MODES:
        return 'Team controls require a team game.'
    players=[p for p in roster(db,session,mode) if p[2] in (1,2)]
    moves=choose(players,shuffle)
    if not moves:
        return 'No useful team changes with the current roster and locks.'
    return publish_moves(db,mailbox,session,game,moves,'Team changes',remember=shuffle)


def restore(db,mailbox,session,game):
    previous=db.execute('SELECT mode,moves FROM team_shuffle_history WHERE session=?',(session,)).fetchone()
    if not previous or previous[0]!=game[0]:
        return 'There is no shuffle to undo in this game.'
    current={p[0]:p for p in roster(db,session,game[0])}
    inverse=[]
    for slot,generation,old,new in json.loads(previous[1]):
        player=current.get(slot)
        if not player or player[1:3]!=(generation,new) or player[4]:
            return 'The shuffled roster or a team lock changed. Undo canceled.'
        inverse.append((slot,generation,new,old))
    return publish_moves(db,mailbox,session,game,inverse,'Shuffle undo',undo=True)


def unlock(db,mailbox,session,game):
    moves=[(slot,generation,team,0) for slot,generation,team,_,locked in roster(db,session,game[0])
           if locked and 0<=team<=3]
    if not moves:
        return 'No connected players have forced team locks.'
    return publish_moves(db,mailbox,session,game,moves,'Team unlock')


def request(db,mailbox,session,guid,local,account,op,command):
    if not principal(db,guid,local,account)[0]:
        return 'This command requires the superuser or verified staff.'
    game=state(db,session)
    if op!=AUTO:
        if not game:
            return 'Team data is still warming up.'
        if game[0] not in TEAM_MODES:
            return 'Team controls require a team game.'
        if op==UNSHUFFLE:
            return restore(db,mailbox,session,game)
        if op==FREE:
            if command.casefold().split()[1:]!=['all','free']:
                return 'Usage: !force all free'
            return unlock(db,mailbox,session,game)
        return publish(db,mailbox,session,game,op==SHUFFLE)
    parts=command.split()
    if len(parts)>2 or len(parts)==2 and parts[1].casefold() not in ('on','off','1','0'):
        return 'Usage: !autoshuffle [on|off]'
    if len(parts)==2:
        enabled=int(parts[1].casefold() in ('on','1'))
        db.execute('INSERT OR REPLACE INTO team_control_settings VALUES (1,?)',(enabled,))
        if game:
            db.execute("""
              INSERT INTO team_control_state VALUES (?,?,0)
              ON CONFLICT(session) DO UPDATE SET segment=excluded.segment
            """,(session,game[2]))
    row=db.execute('SELECT enabled FROM team_control_settings').fetchone()
    return f"Automatic shuffle is {'on' if row and row[0] else 'off'}."


def auto_tick(db,mailbox,session):
    game=state(db,session)
    if not game or game[0] not in TEAM_MODES:
        return
    enabled=db.execute('SELECT enabled FROM team_control_settings').fetchone()
    if not enabled or not enabled[0]:
        return
    previous=db.execute('SELECT segment,deadline FROM team_control_state WHERE session=?',(session,)).fetchone()
    if not previous:
        db.execute('INSERT INTO team_control_state VALUES (?,?,0)',(session,game[2]))
    elif previous[0]!=game[2] and previous[1]<=game[1]:
        ready=db.execute('SELECT count(*) FROM team_control_roster WHERE session=? AND team IN (1,2)',(session,)).fetchone()[0]
        if ready<2:
            return
        publish(db,mailbox,session,game,True)
        db.execute('UPDATE team_control_state SET segment=? WHERE session=?',(game[2],session))
