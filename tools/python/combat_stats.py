"""Authoritative combat events and durable SQLite totals for the local worker."""
from __future__ import annotations

from pathlib import Path
import re
import sqlite3
import time
from uuid import uuid4
from spree import finish_spree
import skill_stats
import team_damage
import native_tk
import moderation

GUID = re.compile(r'[0-9a-f]{32}\Z')
SCHEMA = """
CREATE TABLE IF NOT EXISTS stats_streams (
    session TEXT PRIMARY KEY, offset INTEGER NOT NULL, round_no INTEGER NOT NULL
);
CREATE TABLE IF NOT EXISTS stats_events (
    session TEXT NOT NULL, offset INTEGER NOT NULL, round_no INTEGER NOT NULL,
    recorded_at INTEGER NOT NULL, kind TEXT NOT NULL,
    actor TEXT, target TEXT, amount INTEGER NOT NULL, means INTEGER,
    PRIMARY KEY(session, offset)
) WITHOUT ROWID;
CREATE TABLE IF NOT EXISTS stats_totals (
    identity TEXT PRIMARY KEY, display_name TEXT NOT NULL, search_name TEXT NOT NULL,
    dealt INTEGER NOT NULL DEFAULT 0, taken INTEGER NOT NULL DEFAULT 0,
    kills INTEGER NOT NULL DEFAULT 0, deaths INTEGER NOT NULL DEFAULT 0
);
CREATE INDEX IF NOT EXISTS stats_totals_search ON stats_totals(search_name);
CREATE TABLE IF NOT EXISTS stats_rounds (
    session TEXT NOT NULL, round_no INTEGER NOT NULL, finished_at INTEGER NOT NULL,
    damage INTEGER NOT NULL, kills INTEGER NOT NULL, deaths INTEGER NOT NULL,
    PRIMARY KEY(session, round_no)
);
"""


def search_key(name: str) -> str:
    return re.sub(r'\^[0-9]', '', name).strip().casefold()


def identity(guid: str, name: str, session: str) -> tuple[str, str] | None:
    # Human GUIDs follow the profile service. Empty IDs with a printable name
    # are bots and are scoped to this local session.
    name = ''.join(c for c in name if 32 <= ord(c) <= 126 and c not in '"\\')[:32].strip()
    guid = guid.lower()
    if GUID.fullmatch(guid):
        return guid, name or 'Unnamed player'
    if not guid and name:
        return f'bot:{session}:{search_key(name)}', name
    return None


def add_total(db, person, dealt=0, taken=0, kills=0, deaths=0):
    key, name = person
    db.execute(
        """INSERT INTO stats_totals VALUES (?,?,?,?,?,?,?)
        ON CONFLICT(identity) DO UPDATE SET
          display_name=excluded.display_name,search_name=excluded.search_name,
          dealt=dealt+excluded.dealt,taken=taken+excluded.taken,
          kills=kills+excluded.kills,deaths=deaths+excluded.deaths""",
        (key, name, search_key(name), dealt, taken, kills, deaths),
    )


def ingest(db: sqlite3.Connection, mailbox: Path, session: str, *, progress=False) -> int:
    stream = mailbox / 'stats-events.tsv'
    row = db.execute('SELECT offset,round_no FROM stats_streams WHERE session=?', (session,)).fetchone()
    offset, round_no = row or (0, 1)
    try:
        with stream.open('rb') as source:
            source.seek(offset)
            payload = source.read(65536)
    except (FileNotFoundError, PermissionError):
        return 0
    end = payload.rfind(b'\n')
    if end < 0:
        return 0
    data = payload[:end + 1]
    now = int(time.time())
    count = 0
    db.execute('BEGIN IMMEDIATE')
    try:
        for record in data.splitlines(keepends=True):
            event_offset = offset
            offset += len(record)
            if len(record) > 256:
                continue
            fields = record.rstrip(b'\r\n').decode('ascii', errors='replace').split('\t')
            kind = fields[0]
            if kind == 'S' and len(fields) == 4:
                person = identity(fields[2], fields[3], session)
                try:
                    score = int(fields[1])
                except ValueError:
                    continue
                if person and -2147483648 <= score <= 2147483647:
                    db.execute('INSERT OR REPLACE INTO spree_pending VALUES (?,?,?,?,?)',
                               (session, round_no, *person, score))
                continue
            if kind in ('R', 'M') and len(fields) == 1:
                if kind == 'R':
                    finish_spree(db, session, round_no, search_key)
                    db.execute(
                        """INSERT OR IGNORE INTO stats_rounds
                        SELECT ?,?,?,COALESCE(sum(CASE WHEN actor IS NOT NULL AND actor<>target THEN amount ELSE 0 END),0),
                               COALESCE(sum(kind='K' AND actor IS NOT NULL AND actor<>target),0),
                               COALESCE(sum(kind='K'),0)
                        FROM stats_events WHERE session=? AND round_no=? AND kind IN ('D','K')""",
                        (session, round_no, now, session, round_no),
                    )
                if kind == 'M':
                    skill_stats.reset(db, session, drop_roster=True)
                round_no += 1
                continue
            if kind == 'B' and len(fields)==1:
                db.execute('INSERT OR IGNORE INTO native_tk_sessions VALUES (?)',(session,))
                continue
            if kind == 'N':
                players=native_tk.ingest_record(db,session,fields,identity,now)
                if players:
                    actor,target=players
                    team_damage.record(db,session,actor,target,'K',0,['0','1','1'],event_offset,now)
                continue
            if kind == 'A':
                moderation.status_record(db, session, fields)
                continue
            if skill_stats.handle_record(db, session, fields, identity):
                continue
            if kind not in ('D', 'K') or len(fields) not in (7, 10):
                continue
            try:
                amount, means = int(fields[1]), int(fields[2])
            except ValueError:
                continue
            if not 0 <= means <= 255 or not 0 <= amount <= 10000:
                continue
            if (kind == 'D' and amount == 0) or (kind == 'K' and amount != 0):
                continue
            actor = identity(fields[3], fields[4], session)
            target = identity(fields[5], fields[6], session)
            if target is None:
                continue
            actor_id = actor[0] if actor else None
            target_id = target[0]
            inserted = db.execute(
                'INSERT OR IGNORE INTO stats_events VALUES (?,?,?,?,?,?,?,?,?)',
                (session, event_offset, round_no, now, kind, actor_id, target_id, amount, means),
            ).rowcount
            if not inserted:
                continue
            skill_stats.combat(db, session, kind, actor_id, target_id, amount, fields[7:])
            if kind=='D' or not db.execute('SELECT 1 FROM native_tk_sessions WHERE session=?',(session,)).fetchone():
                team_damage.record(db, session, actor, target, kind, amount, fields[7:], event_offset, now)
            add_total(db, target, taken=amount, deaths=int(kind == 'K'))
            if actor and actor_id != target_id:
                add_total(db, actor, dealt=amount, kills=int(kind == 'K'))
            count += 1
        db.execute(
            'INSERT INTO stats_streams VALUES (?,?,?) ON CONFLICT(session) DO UPDATE SET offset=excluded.offset,round_no=excluded.round_no',
            (session, offset, round_no),
        )
        db.execute('COMMIT')
    except BaseException:
        db.execute('ROLLBACK')
        raise
    return len(data) if progress else count


def format_stats(db: sqlite3.Connection, guid: str, command: str, *, urtstats: bool = False) -> str:
    players = 'SELECT identity,display_name,search_name,dealt,taken,kills,deaths FROM stats_totals'
    if not urtstats:
        # A player can contribute an objective before their first combat event.
        players += """
            UNION ALL
            SELECT p.guid,p.display_name,p.search_name,0,0,0,0 FROM profiles p
            WHERE NOT EXISTS (SELECT 1 FROM stats_totals t WHERE t.identity=p.guid)
              AND EXISTS (SELECT 1 FROM skill_objectives o WHERE o.identity=p.guid AND o.kind IN (3,4))
        """
    select = f'SELECT identity,display_name,dealt,taken,kills,deaths FROM ({players}) WHERE '
    parts = command.strip().split(maxsplit=1)
    if len(parts) == 1:
        rows = db.execute(select + 'identity=?', (guid,)).fetchall()
    else:
        needle = search_key(parts[1])
        if not needle:
            return 'Usage: !stats [player name]'
        rows = db.execute(select + 'search_name=? LIMIT 2', (needle,)).fetchall()
        if not rows:
            rows = db.execute(select + 'instr(search_name,?)>0 LIMIT 2', (needle,)).fetchall()
    if len(rows) > 1:
        return 'More than one player matches. Use a more specific name.'
    if not rows:
        return 'No combat stats recorded for that player yet.'
    player, name, dealt, taken, kills, deaths = rows[0]
    if urtstats:
        ratio = f'{kills / deaths:.2f}' if deaths else ('no deaths' if kills else '0.00')
        return f'{name[:12]}: {kills}K/{deaths}D ({ratio}) | HP +{dealt}/-{taken}'
    plants, defuses = db.execute("""
        SELECT coalesce(sum(CASE WHEN kind=3 THEN count END),0),
               coalesce(sum(CASE WHEN kind=4 THEN count END),0)
        FROM skill_objectives WHERE identity=? AND kind IN (3,4)
    """, (player,)).fetchone()
    return f'{name[:12]}: {kills}K/{deaths}D HP +{dealt}/-{taken} | Plants {plants} Defuses {defuses}'


def stream_id(mailbox: Path) -> str:
    key = mailbox / 'stats-session.txt'
    try:
        with key.open('x', encoding='ascii') as file:
            file.write(uuid4().hex)
    except FileExistsError:
        pass
    return key.read_text(encoding='ascii').strip()




