#include <assert.h>
#include <stdio.h>
#include "perception.h"
#include "perception_recovery.h"
static void trace(void *p,const float *a,const float *lo,const float *hi,const float *b,int slot,int mask){float *t=p;t[2]=b[2]<a[2]?.1f:(b[0]<a[0]-1?1:0);t[8]=1;}
int main(void){P3Recovery p;float o[3]={0},d[3]={1,0,0},lo[3]={-15,-15,-24},hi[3]={15,15,32};int i,sector;assert(sizeof(p)<=128);P3Reset(&p);for(i=50;i<350;i+=50)assert(!P3Feedback(&p,i,o,1,0));assert(P3Feedback(&p,350,o,1,0)==1);assert(P3Escape(trace,&p,o,d,lo,hi,0,33619969,350));sector=P3Sector(p.dx,p.dy);o[0]=-9;assert(P3Feedback(&p,400,o,1,0)==2);for(i=450;i<850;i+=50)assert(P3Feedback(&p,i,o,1,0)==2);assert(P3Feedback(&p,850,o,1,0)==1);assert(p.mask&(1<<sector));assert(P3Escape(trace,&p,o,d,lo,hi,0,33619969,850));assert(P3Sector(p.dx,p.dy)!=sector);o[0]+=40*p.dx;o[1]+=40*p.dy;assert(P3Feedback(&p,900,o,1,0)==2);assert(P3Feedback(&p,950,o,1,1)==3);assert(p.blend==1150);puts("PASS persistent escape, failed sector, verified handoff, size");}
