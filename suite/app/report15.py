"""Summarize completed intervals only. Maxima can occur in different frames."""
def timing(text,run):
    rows=[]
    for line in text.splitlines():
        if not line.startswith('PLUS03_TIME_V1 '):continue
        try:row=list(map(int,line.split()[1:]))
        except ValueError:continue
        if len(row)==9 and min(row[2:])>=0:rows.append(row)
    if not rows:return 'No complete timing windows recorded.\n'
    header='map_ms,engine_ms,intervals,max_gap_ms,max_game_ms,max_bot_ms,gaps_ge_80ms,shared_exits,shared_choices'
    (run/'frame-timing.csv').write_text(header+'\n'+''.join(','.join(map(str,r))+'\n' for r in rows))
    cols=list(zip(*rows));worst=max(rows,key=lambda r:r[3])
    return (f'R19 server timing across {sum(cols[2])} intervals. Gaps >=80 ms: {sum(cols[6])}. '
            f'Longest gap {worst[3]} ms in window ending at map time {worst[0]} ms. '
            f'Peak game callback {max(cols[4])} ms, peak bot callback {max(cols[5])} ms.\n'
            f'Shared exits published {sum(cols[7])}, first choices matching a live hint {sum(cols[8])}.\n')
