"""Adjudicate stock teamkill credits and publish idempotent refunds."""
import os
import struct
from pathlib import Path
from tempfile import NamedTemporaryFile

AUTO = 34
SCHEMA = """
CREATE TABLE IF NOT EXISTS native_tk_sessions(session TEXT PRIMARY KEY);
CREATE TABLE IF NOT EXISTS native_tk_events(
 session TEXT,id INTEGER,actor TEXT,victim TEXT,kind INTEGER,occurred INTEGER,
 PRIMARY KEY(session,id)
) WITHOUT ROWID;
CREATE INDEX IF NOT EXISTS native_tk_pair ON native_tk_events(session,actor,victim,kind,occurred);
CREATE TABLE IF NOT EXISTS native_tk_refunds(
 revision INTEGER PRIMARY KEY,session TEXT,id INTEGER,approved INTEGER,UNIQUE(session,id)
);
CREATE TABLE IF NOT EXISTS native_tk_preferences(identity TEXT PRIMARY KEY,enabled INTEGER NOT NULL);
"""


def refund(db,session,victim,now,actor=None):
    sql = """INSERT OR IGNORE INTO native_tk_refunds(session,id,approved)
             SELECT session,id,? FROM native_tk_events WHERE session=? AND victim=?"""
    args=(now,session,victim)
    if actor is not None:
        sql+=' AND actor=?'
        args+= (actor,)
    db.execute(sql,args)


def preference(db,identity,command):
    parts=command.strip().split()
    if len(parts)>2 or len(parts)==2 and parts[1].lower() not in ('on','off','default'):
        return 'Usage: !autoforgive [on|off|default]'
    if len(parts)==2:
        setting=parts[1].lower()
        if setting=='default':
            db.execute('DELETE FROM native_tk_preferences WHERE identity=?',(identity,))
        else:
            db.execute('INSERT OR REPLACE INTO native_tk_preferences VALUES (?,?)',(identity,int(setting=='on')))
    row=db.execute('SELECT enabled FROM native_tk_preferences WHERE identity=?',(identity,)).fetchone()
    value=('on' if row[0] else 'off') if row else 'server default'
    return f'Your teamkill auto-forgive preference: {value}.'


def cause_group(means):
    if means in (22,25,29,31,34,35):
        return 1
    if means in (*range(14,22),28,30,36,38,39,40,41,42,44,45,46):
        return 2
    if means in (12,13,24,48):
        return 4
    return 8


def ingest_record(db,session,fields,identity,now):
    if len(fields)!=11:
        return None
    try:
        event,means,mask,limit,default,overrides=map(int,fields[1:7])
    except ValueError:
        return None
    actor=identity(fields[7],fields[8],session)
    victim=identity(fields[9],fields[10],session)
    if not actor or not victim or actor[0]==victim[0] or not 0<event<2**31:
        return None
    category=cause_group(means)
    n=db.execute('INSERT OR IGNORE INTO native_tk_events VALUES (?,?,?,?,?,?)',
                 (session,event,actor[0],victim[0],category,now)).rowcount
    if not n:
        return None
    enabled=bool(default)
    if overrides:
        saved=db.execute('SELECT enabled FROM native_tk_preferences WHERE identity=?',(victim[0],)).fetchone()
        if saved:
            enabled=bool(saved[0])
    if enabled and limit>0 and mask & category:
        grudge=db.execute('SELECT grudge FROM team_damage_ledger WHERE session=? AND victim=? AND actor=?',
                          (session,victim[0],actor[0])).fetchone()
        recent=db.execute("""SELECT count(*) FROM native_tk_events
                          WHERE session=? AND actor=? AND victim=? AND kind=? AND occurred>?""",
                          (session,actor[0],victim[0],category,now-600)).fetchone()[0]
        if not (grudge and grudge[0]) and recent<=limit:
            db.execute('INSERT INTO native_tk_refunds(session,id,approved) VALUES (?,?,?)',(session,event,now))
            return None
    return actor,victim


def publish(db,mailbox:Path,session,now,last_revision):
    revision=db.execute('SELECT coalesce(max(revision),0) FROM native_tk_refunds WHERE session=?',
                        (session,)).fetchone()[0]
    if revision==last_revision:
        return revision
    ids=[i for i, in db.execute("""SELECT id FROM native_tk_refunds WHERE session=? AND approved>=?
                                   ORDER BY revision DESC LIMIT 1024""",(session,now-120))]
    data=struct.pack('<'+'I'*(1+len(ids)),revision,*ids)
    staged=None
    try:
        with NamedTemporaryFile(dir=mailbox,prefix='tk-',suffix='.new',delete=False) as out:
            staged=Path(out.name)
            out.write(data)
        os.replace(staged,mailbox/'tk-credits.cfg')
    finally:
        if staged is not None:
            staged.unlink(missing_ok=True)
    return revision
