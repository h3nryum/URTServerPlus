"""Transactional retention for completed combat rounds."""

DETAIL_DAYS = 90
MIN_DETAIL_DAYS = 7
DETAIL_MIB = 128
ARCHIVE_DAYS = 30
ARCHIVE_MIB = 256
BATCH_SIZE = 5000
SCHEMA = """
CREATE INDEX IF NOT EXISTS stats_events_age ON stats_events(recorded_at);
CREATE TABLE IF NOT EXISTS stats_quarterly (
    quarter TEXT NOT NULL, identity TEXT NOT NULL,
    dealt INTEGER NOT NULL, taken INTEGER NOT NULL,
    hits_dealt INTEGER NOT NULL, hits_taken INTEGER NOT NULL,
    kills INTEGER NOT NULL, deaths INTEGER NOT NULL,
    PRIMARY KEY(quarter, identity)
) WITHOUT ROWID;
"""

CREATE_BATCH = """
CREATE TEMP TABLE IF NOT EXISTS stats_compaction_batch(
    session TEXT NOT NULL, offset INTEGER NOT NULL, PRIMARY KEY(session, offset)
) WITHOUT ROWID
"""

ROLL_UP = """
WITH detail AS (
    SELECT e.*, printf('%s-Q%d', strftime('%Y', recorded_at, 'unixepoch'),
        (CAST(strftime('%m', recorded_at, 'unixepoch') AS INT)-1)/3+1) AS quarter
    FROM stats_compaction_batch b JOIN stats_events e USING(session, offset)
), entries AS (
    SELECT quarter, target AS identity, 0 AS dealt, amount AS taken,
        0 AS hits_dealt, kind='D' AS hits_taken, 0 AS kills, kind='K' AS deaths
    FROM detail WHERE target IS NOT NULL
    UNION ALL
    SELECT quarter, actor, amount, 0, kind='D', 0, kind='K', 0
    FROM detail WHERE actor IS NOT NULL AND actor<>target
)
INSERT INTO stats_quarterly
SELECT quarter, identity, sum(dealt), sum(taken), sum(hits_dealt), sum(hits_taken), sum(kills), sum(deaths)
FROM entries GROUP BY quarter, identity
ON CONFLICT(quarter, identity) DO UPDATE SET
    dealt=dealt+excluded.dealt, taken=taken+excluded.taken,
    hits_dealt=hits_dealt+excluded.hits_dealt, hits_taken=hits_taken+excluded.hits_taken,
    kills=kills+excluded.kills, deaths=deaths+excluded.deaths
"""


def compact(db, now: int, *, batch_size: int = BATCH_SIZE, detail_mib: int = DETAIL_MIB) -> int:
    # page_count includes reusable pages. Use occupied pages for the pressure signal.
    page_count = db.execute('PRAGMA page_count').fetchone()[0]
    free_pages = db.execute('PRAGMA freelist_count').fetchone()[0]
    page_size = db.execute('PRAGMA page_size').fetchone()[0]
    over_budget = detail_mib and (page_count - free_pages) * page_size > detail_mib * 1024**2
    cutoff = now - (MIN_DETAIL_DAYS if over_budget else DETAIL_DAYS) * 86400
    db.execute(CREATE_BATCH)
    db.execute('BEGIN IMMEDIATE')
    try:
        db.execute('DELETE FROM stats_compaction_batch')
        count = db.execute(
            """INSERT INTO stats_compaction_batch
            SELECT e.session,e.offset FROM stats_events e
            JOIN stats_rounds r USING(session,round_no)
            WHERE e.recorded_at < ? AND r.finished_at < ?
            ORDER BY e.recorded_at,e.session,e.offset LIMIT ?""",
            (cutoff, cutoff, batch_size),
        ).rowcount
        if count:
            db.execute(ROLL_UP)
            db.execute(
                'DELETE FROM stats_events WHERE (session, offset) IN '
                '(SELECT session, offset FROM stats_compaction_batch)'
            )
        db.execute('COMMIT')
    except BaseException:
        db.execute('ROLLBACK')
        raise
    return count

