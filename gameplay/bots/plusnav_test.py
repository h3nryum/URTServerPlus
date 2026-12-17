from plusnav import *
from plus03_analyze import route_report
import tempfile
def run(t):
    return f"""PLUS03_MAP_V1_ 123 0
PLUS03_POS_V1 {t} 0 1 2 3
PLUS03_LANE_V1 1 {t} 0 4548 1016 -1263 32 1 3 4
PLUS03_LANE_V1 2 {t+450} 0 4548 995 -1227 32 1 3 4
PLUS03_LANE_V1 3 {t+800} 0 5242 948 -1244 32 1 3 4
"""
with tempfile.TemporaryDirectory() as d:
    home=Path(d)
    merge(home,run(1));merge(home,run(1))
    assert not table(load(home/'123.json'))
    merge(home,run(3000))
    assert len(table(load(home/'123.json')))==1
    merge(home,run(1).replace('123 0','124 0'))
    assert not table(load(home/'124.json'))
    prepare(home,home)
    assert struct.unpack_from('<2i',(home/'plusnav/123.dat').read_bytes())==(123,1)
    assert 'forward continuations 1' in route_report(run(1))
    assert not decode(run(1).replace('123 0','0 0'))
    print('PASS persistence, deduplication, map isolation, record layout, parser')
