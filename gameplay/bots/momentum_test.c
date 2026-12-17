#include <assert.h>
#include <stdio.h>
#include "perception.h"
#include "perception_recovery.h"
#include "travel.h"
#include "momentum.h"
static int blocked;
static void trace(void *p,const float *a,const float *lo,const float *hi,const float *b,int slot,int mask){float *t=p;t[2]=b[2]<a[2]?.1f:((blocked&&b[1]>a[1]+1)?0:1);t[8]=1;}
int main(void){float o[3]={0},d[3]={1,0,0},lo[3]={-15,-15,-24},hi[3]={15,15,32},out[3];assert(!P3Momentum(trace,o,d,lo,hi,0,1,20,0,20,out));assert(!P3Momentum(trace,o,d,lo,hi,0,1,400,0,400,out));assert(P3Momentum(trace,o,d,lo,hi,0,1,280,280,396,out));assert(out[1]>0);blocked=1;assert(!P3Momentum(trace,o,d,lo,hi,0,1,280,280,396,out));puts("momentum tests passed");}
