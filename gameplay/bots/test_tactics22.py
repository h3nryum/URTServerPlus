"""Run the actual decision and death functions against local fake game state."""
from pathlib import Path
import tempfile,subprocess
root=Path(__file__).resolve().parent
logic=(root/'tactics22.h').read_text().replace('34091368','((int)entities)').replace('*(int *)35142032','clock22').replace('Read cv=(Read)-7','Read cv=setting').replace('TACTIC_KEY','key[0]=0;')
src="""
#include <assert.h>
#include <string.h>
#include "routes12.h"
static int entities[64*220],state[64][150],clock22=1000,enabled=1;
static LaneState lanes[64];
static int store[1024];
#define DATA_MASK 67108863
#define PX_MEM_ROUTES ((int)lanes)
#define PX_STRIDE_ROUTES sizeof(LaneState)
#define PX_MEM_TEAM22 ((int)store)
int setting(const char *p){return enabled;}
""" +logic+"""
int main(){
 int i;LaneState s;
 for(i=0;i<8;i++){
    entities[220*i+130]=(int)state[i];entities[220*i+133]=1;entities[220*i+106]=8;
    state[i][35]=i;state[i][65]=i==7?2:1;
    lanes[i].owner=1;lanes[i].mode=1;lanes[i].last=900;lanes[i].dir=1;lanes[i].lane=0;
 }
 Death22(0,0);Death22(1,2);Death22(2,1022);
 assert(TEAM22->cursor==0);
 Death22(0,7);Death22(1,7);s=lanes[3];
 assert(!Divert22(&s,3,(int)state[3],1100));
 Death22(2,7);enabled=0;
 assert(!Divert22(&s,3,(int)state[3],1100));
 enabled=1;
 assert(!Divert22(&s,7,(int)state[7],1100));
 assert(Divert22(&s,3,(int)state[3],1100));assert((s.lane==1||s.lane==26)&&s.goal.area>0);
 s=lanes[3];assert(!Divert22(&s,3,(int)state[3],48000));
 return 0;
}
"""
with tempfile.TemporaryDirectory() as tmp:
 exe=Path(tmp)/'check'
 subprocess.run(['gcc','-fno-strict-aliasing','-w','-no-pie','-I',str(root),'-x','c','-','-o',str(exe)],input=src.encode(),check=True)
 subprocess.run([exe],check=True)
print('PASS real death hook and lane selection, self/team/world exclusion, toggle, team separation, expiry')
