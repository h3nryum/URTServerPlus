"""Win/loss streaks from completed FFA scoreboards."""
SCHEMA = """
CREATE TABLE IF NOT EXISTS spree_pending(
    session TEXT, round_no INTEGER, identity TEXT, name TEXT, score INTEGER,
    PRIMARY KEY(session, round_no, identity)
);
CREATE TABLE IF NOT EXISTS spree_totals(
    identity TEXT PRIMARY KEY, name TEXT NOT NULL, search_name TEXT NOT NULL,
    streak INTEGER NOT NULL
);
"""

def finish_spree(db, session, round_no, search_key):
    rows=db.execute('SELECT identity,name,score FROM spree_pending WHERE session=? AND round_no=?',
                    (session,round_no)).fetchall()
    if len(rows)>=2:
        winning=max(row[2] for row in rows)
        tied=sum(row[2]==winning for row in rows)>1
        for key,name,score in rows:
            outcome=0 if tied and score==winning else (1 if score==winning else -1)
            db.execute("""INSERT INTO spree_totals VALUES (?,?,?,?)
                ON CONFLICT(identity) DO UPDATE SET name=excluded.name,search_name=excluded.search_name,
                streak=CASE WHEN excluded.streak=0 THEN 0
                    WHEN streak*excluded.streak>0 THEN streak+excluded.streak ELSE excluded.streak END""",
                (key,name,search_key(name),outcome))
    db.execute('DELETE FROM spree_pending WHERE session=? AND round_no=?',(session,round_no))

def format_spree(db, guid, command, search_key):
    parts=command.split(maxsplit=1)
    if len(parts)==1:
        rows=db.execute('SELECT name,streak FROM spree_totals WHERE identity=?',(guid,)).fetchall()
    else:
        needle=search_key(parts[1])
        if not needle:
            return 'Usage: !spree [player name]'
        query='SELECT name,streak FROM spree_totals WHERE '
        rows=db.execute(query+'search_name=? LIMIT 2',(needle,)).fetchall()
        if not rows:
            rows=db.execute(query+'instr(search_name,?)>0 LIMIT 2',(needle,)).fetchall()
    if not rows:
        return 'No completed FFA result for that player yet.'
    if len(rows)>1:
        return 'More than one player matches. Use a more specific name.'
    name,streak=rows[0]
    if not streak:
        return f'{name}: no active streak after a draw.'
    return f'{name}: {abs(streak)}-match {"win" if streak>0 else "loss"} streak.'

