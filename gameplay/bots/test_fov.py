"""Exercise the generated player clamp with the native lifted angle test."""
from pathlib import Path
import subprocess,sys,tempfile
s=Path(sys.argv[1]).read_text()
fn=s[s.index('int Lift_95507(LiftStack *stack, int callerSp)'):s.index('int Lift_95644(LiftStack *stack, int callerSp)')]
i=s.index('    if ((unsigned)CELL(sp + 420) < 64u')
clip=s[i:s.index('    v1 = Lift_95507(stack, sp);',i)]
code="""
#include <assert.h>
#include <stdio.h>
#define CELL(x) (*(int *)(long)(x))
#define DATA_MASK 0x3ffffff
typedef struct {int failed;} LiftStack;
float LiftFloat(int x){union {float f;int i;} u;u.i=x;return u.f;}
static int mem[512];
static float view[3],target[3];
"""+fn+"""
int check(float facing,float bearing,float width,int id){
 int sp=(int)(long)(mem+128);
 view[1]=facing;target[1]=bearing;
 CELL(sp+8)=(int)(long)view;CELL(sp+16)=(int)(long)target;
 CELL(sp+420)=id;*(float *)(long)(sp+12)=width;
"""+clip+"""
 return Lift_95507(NULL,sp);
}
int main(){
 assert(check(0,54,360,1));assert(!check(0,56,360,1));
 assert(!check(0,90,360,1));assert(!check(0,270,360,1));
 assert(!check(0,180,360,1));assert(check(350,12,360,63));
 assert(!check(0,40,60,1));assert(check(0,180,360,64));
 puts("PASS front, peripheral, sides, rear, wrap, narrow request, nonplayer");
}
"""
with tempfile.TemporaryDirectory() as td:
    exe=Path(td)/'test'
    subprocess.run(['gcc','-w','-no-pie','-x','c','-','-o',str(exe)],input=code.encode(),check=True)
    subprocess.run([str(exe)],check=True)
