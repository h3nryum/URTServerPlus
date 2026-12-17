"""Local UrT profile worker. The QVM and this process share a bounded mailbox."""
from __future__ import annotations

import argparse
import ctypes
import ipaddress
import os
from pathlib import Path
import re
import sqlite3
import time
from datetime import datetime, timezone
from contextlib import closing

from combat_stats import SCHEMA as STATS_SCHEMA, format_stats, ingest, stream_id
from spree import SCHEMA as SPREE_SCHEMA, format_spree
from skill_stats import SCHEMA as SKILL_SCHEMA, format_balance_advice, format_teams
import team_damage
import moderation
import bans
import staff_roles
import bulk_moderation
import team_controls
import native_tk
from mailbox_retention import prune_archives
from stats_retention import (
    ARCHIVE_DAYS, ARCHIVE_MIB, BATCH_SIZE, DETAIL_MIB, SCHEMA as RETENTION_SCHEMA, compact,
)

CLIENTS = 64
GUID = re.compile(r'[0-9a-fA-F]{32}\Z')
MAX_REQUEST = 640
OPS = {0: 'observe', 1: 'register', 2: 'regtest', 3: 'seen', 4: 'setupadmin', 5: 'stats', 6: 'urtstats', 7: 'spree', 8: 'teams-now', 9: 'teams-all', 10: 'advise-all', **team_damage.OPS, **moderation.OPS, **staff_roles.OPS, **team_controls.OPS}

SCHEMA = """
CREATE TABLE IF NOT EXISTS profiles (
    guid TEXT PRIMARY KEY,
    display_name TEXT NOT NULL,
    search_name TEXT NOT NULL,
    first_seen INTEGER NOT NULL,
    last_seen INTEGER NOT NULL,
    registered_at INTEGER
);
CREATE INDEX IF NOT EXISTS profiles_by_name ON profiles(search_name);
CREATE TABLE IF NOT EXISTS superuser (
    singleton INTEGER PRIMARY KEY CHECK(singleton = 1),
    guid TEXT NOT NULL REFERENCES profiles(guid),
    granted_at INTEGER NOT NULL
);
"""


def clean_text(value: str, limit: int) -> str:
    return ''.join(c for c in value if 32 <= ord(c) <= 126 and c not in '"\\')[:limit]


def search_name(value: str) -> str:
    return re.sub(r'\^[0-9]', '', value).strip().casefold()


def is_loopback(peer: str) -> bool:
    if peer == 'localhost':
        return True
    try:
        address = ipaddress.ip_address(peer)
    except ValueError:
        endpoint = re.fullmatch(r'(?:\[([0-9a-fA-F:]+)\]|([0-9.]+)):(\d{1,5})', peer)
        if endpoint is None or not 0 < int(endpoint[3]) <= 65535:
            return False
        try:
            address = ipaddress.ip_address(endpoint[1] or endpoint[2])
        except ValueError:
            return False
    return address.is_loopback


def open_db(path: Path) -> sqlite3.Connection:
    path.parent.mkdir(parents=True, exist_ok=True)
    db = sqlite3.connect(path, isolation_level=None)
    db.execute('PRAGMA foreign_keys = ON')
    db.execute('PRAGMA journal_mode = WAL')
    db.executescript(SCHEMA + STATS_SCHEMA + RETENTION_SCHEMA + SPREE_SCHEMA + SKILL_SCHEMA + team_damage.SCHEMA + moderation.SCHEMA + bans.SCHEMA + staff_roles.SCHEMA + bulk_moderation.SCHEMA + team_controls.SCHEMA + native_tk.SCHEMA)
    bans.prepare_schema(db)
    return db


def handle(db: sqlite3.Connection, op: int, guid: str, peer: str, name: str,
           command: str, now: int) -> str | None:
    if op not in OPS or not GUID.fullmatch(guid):
        return None if op == 0 else 'A valid local game profile ID is required.'
    guid = guid.lower()
    name = clean_text(name, 40).strip() or 'Unnamed player'
    db.execute('BEGIN IMMEDIATE')
    try:
        result = do_request(db, op, guid, peer, name, command, now)
        db.execute('COMMIT')
        return result
    except BaseException:
        db.execute('ROLLBACK')
        raise


def do_request(db, op, guid, peer, name, command, now):
    local = is_loopback(peer)
    if op == 4:
        if not local:
            return 'Initial setup requires joining from the server computer.'
        if db.execute('SELECT 1 FROM superuser WHERE singleton=1').fetchone():
            return 'Initial setup is closed. A superuser already exists.'
    elif not local:
        local_owner = db.execute('SELECT 1 FROM superuser WHERE guid=?', (guid,)).fetchone()
        if local_owner:
            return None if op == 0 else 'This profile is reserved for the local server owner.'
    db.execute(
        """INSERT INTO profiles VALUES (?, ?, ?, ?, ?, NULL)
        ON CONFLICT(guid) DO UPDATE SET display_name=excluded.display_name,
            search_name=excluded.search_name, last_seen=max(profiles.last_seen, excluded.last_seen)""",
        (guid, name, search_name(name), now, now),
    )
    if op == 0:
        return None
    if op == 1:
        db.execute('UPDATE profiles SET registered_at=COALESCE(registered_at, ?) WHERE guid=?',
                   (now, guid))
        return 'Your local profile is registered.'
    if op == 2:
        row = db.execute(
            """SELECT registered_at, EXISTS(SELECT 1 FROM superuser WHERE guid=profiles.guid)
               FROM profiles WHERE guid=?""", (guid,),
        ).fetchone()
        registered, owns_admin = row
        if owns_admin and local:
            return 'Your local role is superuser.'
        return 'Your role is registered player.' if registered is not None else 'Guest. Use !register.'
    if op == 7:
        return format_spree(db, guid, command, search_name)
    if op in (5, 6):
        return format_stats(db, guid, command, urtstats=op == 6)
    if op == 3:
        terms = command.strip().split(maxsplit=1)
        needle = search_name(terms[1]) if len(terms) > 1 else ''
        if not needle:
            return 'Usage: !seen <name>'
        exact = db.execute(
            'SELECT display_name,last_seen FROM profiles WHERE search_name=? ORDER BY last_seen DESC LIMIT 2',
            (needle,),
        ).fetchall()
        matches = exact or db.execute(
            'SELECT display_name,last_seen FROM profiles WHERE instr(search_name,?)>0 ORDER BY last_seen DESC LIMIT 2',
            (needle,),
        ).fetchall()
        if not matches:
            return 'No matching player in the local database.'
        if len(matches) > 1:
            return 'More than one player matches. Use a more specific name.'
        display, seen = matches[0]
        human = datetime.fromtimestamp(seen, timezone.utc).strftime('%Y-%m-%d %H:%M UTC')
        return f'{display} last seen {human}.'
    db.execute('INSERT INTO superuser VALUES (1, ?, ?)', (guid, now))
    db.execute('UPDATE profiles SET registered_at=COALESCE(registered_at, ?) WHERE guid=?',
               (now, guid))
    return 'You are the local superuser. Setup is now closed.'


def parse(data: bytes) -> tuple[int, int, str, str, str, str, str] | None:
    if len(data) > MAX_REQUEST or not data.endswith(b'\n'):
        return None
    parts = data.decode('ascii', errors='replace').split('\n')
    if len(parts) not in (7, 8) or not parts[0].isdigit() or len(parts[0]) > 10 or not parts[1].isdigit():
        return None
    seq, op = int(parts[0]), int(parts[1])
    if seq <= 0 or op not in OPS:
        return None
    return seq, op, *parts[2:6], (parts[6] if len(parts) == 8 else "")


def serve_once(mailbox: Path, db: sqlite3.Connection, handled: dict[int, bytes],
               pending: dict[int, tuple[int, str]], session: str = "") -> None:
    for slot in range(CLIENTS):
        request = mailbox / f'request{slot:02}.txt'
        try:
            with request.open('rb') as ins:
                data = ins.read(MAX_REQUEST + 1)
        except (FileNotFoundError, PermissionError):
            continue
        if handled.get(slot) != data:
            parsed = parse(data)
            if parsed is None:
                continue
            seq, op, guid, peer, name, command, verified_account = parsed
            if op in team_controls.OPS:
                try:
                    result = team_controls.request(db, mailbox, session, guid, is_loopback(peer),
                                                   verified_account, op, command)
                except PermissionError:
                    continue
            elif op in staff_roles.OPS:
                result = staff_roles.manage(db, session, slot, seq, guid, is_loopback(peer),
                                           op, command, int(time.time()))
            elif op in moderation.OPS:
                result = moderation.request(db, session, slot, seq, guid, is_loopback(peer), op,
                                            command, int(time.time()), verified_account)
                if op in bans.OPS or op in bulk_moderation.PUBLISH_OPS:
                    try:
                        bans.publish(db, mailbox, int(time.time()))
                    except PermissionError:
                        # Retry publication before delivering the already-audited action.
                        continue
            elif op in team_damage.OPS:
                result = team_damage.request(db, session, slot, seq, guid, op, command, int(time.time()))
            elif op == 10:
                result = format_balance_advice(db, session)
            elif op in (8, 9):
                result = format_teams(db, session, op == 9)
            elif op == 2 and verified_account:
                _, role = staff_roles.principal(db, guid, is_loopback(peer), verified_account)
                if role in staff_roles.GRANTED_ROLES:
                    result = f'Your verified role is {role}.'
                else:
                    result = handle(db, op, guid, peer, name, command, int(time.time()))
            else:
                result = handle(db, op, guid, peer, name, command, int(time.time()))
            handled[slot] = data
            pending.pop(slot, None)
            if result is not None:
                pending[slot] = (seq, result)
        if slot not in pending:
            continue
        seq, result = pending[slot]
        tmp = mailbox / f'response{slot:02}.new'
        try:
            tmp.write_text(f'{seq}\n{clean_text(result, 120)}\n', encoding='ascii', newline='\n')
            os.replace(tmp, mailbox / f'response{slot:02}.txt')
        except PermissionError:
            # Retry this reply without replaying the committed database operation.
            continue
        del pending[slot]



def parent_is_alive(pid: int) -> bool:
    if not pid:
        return True
    if os.name!='nt':
        try:os.kill(pid,0)
        except ProcessLookupError:return False
        except PermissionError:pass
        return True
    kernel = ctypes.windll.kernel32
    kernel.OpenProcess.restype = ctypes.c_void_p
    handle = kernel.OpenProcess(0x100000, False, pid)
    if not handle:
        return False
    try:
        return kernel.WaitForSingleObject(ctypes.c_void_p(handle), 0) == 258
    finally:
        kernel.CloseHandle(ctypes.c_void_p(handle))


def retention_limit(value: str) -> int:
    limit = int(value)
    if limit < 0:
        raise argparse.ArgumentTypeError('retention limits must be nonnegative')
    return limit


def main() -> None:
    parser = argparse.ArgumentParser()
    parser.add_argument('mailbox', type=Path)
    parser.add_argument('database', type=Path)
    parser.add_argument('--parent-pid', type=int, default=0)
    parser.add_argument('--prepare-bans', action='store_true')
    parser.add_argument('--detail-mib', type=retention_limit,
                        default=os.environ.get('URT_STATS_DETAIL_MIB', str(DETAIL_MIB)))
    parser.add_argument('--archive-mib', type=retention_limit,
                        default=os.environ.get('URT_STATS_ARCHIVE_MIB', str(ARCHIVE_MIB)))
    parser.add_argument('--archive-days', type=retention_limit,
                        default=os.environ.get('URT_STATS_ARCHIVE_DAYS', str(ARCHIVE_DAYS)))
    args = parser.parse_args()
    args.mailbox.mkdir(parents=True, exist_ok=True)
    handled: dict[int, bytes] = {}
    pending: dict[int, tuple[int, str]] = {}
    session = stream_id(args.mailbox)
    next_compaction = 0.0
    refund_revision = 0
    with closing(open_db(args.database)) as db:
        bans.publish(db, args.mailbox, int(time.time()))
        if args.prepare_bans:
            if args.mailbox.name == 'urt_profiles' and args.mailbox.parent.name == 'q3ut4':
                prune_archives(db, args.mailbox.parent.parent, int(time.time()),
                               days=args.archive_days, mib=args.archive_mib)
            return
        while parent_is_alive(args.parent_pid):
            ingest(db, args.mailbox, session)
            serve_once(args.mailbox, db, handled, pending, session)
            try:
                refund_revision = native_tk.publish(db,args.mailbox,session,int(time.time()),refund_revision)
            except PermissionError:
                pass
            try:
                team_controls.auto_tick(db, args.mailbox, session)
            except PermissionError:
                pass
            tick = time.monotonic()
            if tick >= next_compaction:
                removed = compact(db, int(time.time()), detail_mib=args.detail_mib)
                next_compaction = tick + (1 if removed == BATCH_SIZE else 3600)
            time.sleep(0.1)
        # Drain complete events written between the last poll and server shutdown.
        while ingest(db, args.mailbox, session, progress=True):
            pass


if __name__ == '__main__':
    main()









