#include <assert.h>
#include <stdio.h>
#include "perception.h"
#include "assist.h"
static int mode,calls;
static void trace(void *p,const float *a,const float *lo,const float *hi,const float *b,int slot,int mask){float *t=p;calls++;t[2]=1;if(b[2]<a[2]){t[2]=mode==3?1:.2f;return;}if(mode&&b[0]-a[0]>0&&b[1]==a[1])t[2]=.2f;if(mode==2&&b[1]!=a[1])t[2]=.2f;}
int main(void){float a[3]={0},d[3]={1,0,0},lo[3]={-15,-15,-24},hi[3]={15,15,32};int f,r;assert(P3Assist(trace,a,d,lo,hi,0,33619969,64)==0&&calls==1);mode=1;assert(P3Assist(trace,a,d,lo,hi,0,33619969,64)==-1);mode=2;assert(P3Assist(trace,a,d,lo,hi,0,33619969,64)==0);mode=3;assert(P3Assist(trace,a,d,lo,hi,0,33619969,64)==0);P3Rotate(127,0,1,&f,&r);assert(f==109&&r==-63);P3Rotate(127,127,1,&f,&r);assert(f==127&&r>0&&r<127);puts("PASS: clear path, detour, blocked alternatives, unsupported ground, axis rotation");}
