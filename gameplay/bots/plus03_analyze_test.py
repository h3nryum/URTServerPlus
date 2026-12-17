from plus03_analyze import parse, summarize
row = "PLUS03_MOTION_V2 1000 0 300 0 1022 0 1 0 127 0 0 0 0 0 8 0 1 2 1 0 400 0 100 0"
text = row+"\nPLUS03_HOLD_COMBAT\nPLUS03_SCAN_V1 2 0\n"
rows, events = parse(text)
assert len(rows)==1 and rows[0]['after_f']==0 and rows[0]['hold']==8
assert events["PLUS03_HOLD_COMBAT"]==1
assert "tactical hold=1" in summarize(text)
assert "No R4/R5 motion samples" in summarize("PLUS03_SCAN_V1 0 0")
assert not parse(row+" 999")[0]
print("PASS R4 motion log parser")
# R5 preserves the V2 wire format and extends decision/reason values.
fields=row.split(); fields[16]='7'; fields[22]='1'; fields[24]='10'
r5=' '.join(fields)+'\nPLUS03_RECOVERY_START_V3\n'
assert 'coordinated sprint turn=1' in summarize(r5)
assert 'coordinated turn=1' in summarize(r5)
assert 'PLUS03_RECOVERY_START_V3: 1' in summarize(r5)
assert 'sprint=1 samples=1 mean_speed=300.0' in summarize(r5)
print('PASS R5 motion log extensions')
