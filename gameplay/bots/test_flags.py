"""Exercise actual generated flag code using mock game entity slots."""
import sys,subprocess,tempfile
from pathlib import Path
s=Path(sys.argv[1]).read_text()
f=s[s.index('static void GateFlags('):s.index('static void Guide19(')]
f=f.replace('(Link)-31','mockLink').replace('(Print)-1','mockPrint').replace('*(int *)34992508','count').replace('34091368','base').replace('34147688','(base+64*880)')
c="""
#include <assert.h>
#include <stdio.h>
#include <string.h>
static int entities[1024*220],base,count=64,mem[2112],links=0;
#define PX_MEM_FIX ((long)mem)
#define PX_MEM_GUIDE 0
#define PX_STRIDE_GUIDE 64
#include "fix19.h"
typedef int LiftStack;
typedef struct {int bot,team;} RecRow18;
int Lift_277165(int *stack,int sp){int e=base+880*count++;*(int*)(e+532)=1;return e;}
void mockLink(int ent){links++;}
void mockPrint(const char *msg){puts(msg);}
"""+f+"""
int main(){
 RecRow18 r={0,1};base=(int)(long)entities;
 BOOK->route[0].n=3;
 for(int i=0;i<3;i++)BOOK->route[0].p[i].xyz[1]=100*i;
 GateFlags(NULL,0,&r);assert(!links);
 BOOK->count=-1;GateFlags(NULL,0,&r);assert(links==4);
 GateFlags(NULL,0,&r);assert(links==4);
 for(int i=0;i<4;i++){
 int ent=base+(64+i)*880;
 assert(*(int*)(ent+160)==(i==0||i==2?2:1));
 assert(*(float*)(ent+492)==(i==0?0:i==3?200:100));
 assert(*(int*)(ent+176)==0);
 }
 r.team=2;GateFlags(NULL,0,&r);
 assert(count==68&&links==8&&*(int*)(base+64*880+160)==1&&*(int*)(base+67*880+160)==2);
 puts("PASS visual markers, team change, no duplicate allocations and normal mode isolation");
}
"""
with tempfile.TemporaryDirectory() as tmp:
 exe=Path(tmp)/'test'
 subprocess.run(['gcc','-w','-no-pie','-I',str(Path(__file__).parent),'-x','c','-','-o',str(exe)],input=c.encode(),check=True)
 subprocess.run([exe],check=True)
