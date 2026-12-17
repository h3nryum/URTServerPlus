#include <stdio.h>
#include <assert.h>
#include <math.h>
#include "nav9.h"
#include "perception.h"
#include "perception_recovery.h"
#include "clearance19.h"
/* Synthetic axis-aligned test map. Move the actual requested bounding
 * box through the scene in sub-unit steps, including ground contacts. */
static float bottom,top,left,right,depth,roof;
static int body;
static void sweep(void *t,const float *a,const float *lo,const float *hi,const float *b,int slot,int mask){
 float x,y,z,k,*v=t;int i;
 v[2]=1;v[8]=0;v[0]=v[1]=0;
 for(i=0;i<=600;i++){
  k=i/600.f;x=a[0]+(b[0]-a[0])*k;y=a[1]+(b[1]-a[1])*k;z=a[2]+(b[2]-a[2])*k;
  if(z+lo[2]<0||z+hi[2]>roof||(x+hi[0]>35&&x+lo[0]<35+depth&&y+hi[1]>left&&y+lo[1]<right&&z+hi[2]>bottom&&z+lo[2]<top&&(!body||mask==33619969))){
   v[2]=i?(i-1)/600.f:0;v[8]=1;if(!i)((int*)t)[1]=1;return;
  }
 }
}
static int probe(float low,float high,float l,float r,float width,float ceil){
 float o[3]={0,0,24},d[3]={1,0,0},side[3];int h,k;
 bottom=low;top=high;left=l;right=r;depth=width;roof=ceil;
 k=Clear19(sweep,0,o,d,side,&h);
 if(k==2)assert(h==(int)high);
 if(k==3)assert(side[1]<0);
 return k;
}
int main(void){
 assert(probe(40,60,-100,100,20,200)==1);
 assert(probe(26,100,-100,100,20,200)==0);
 assert(probe(0,36,-100,100,40,200)==2);
 assert(probe(0,50,-100,100,40,200)==0);
 assert(probe(0,36,-100,100,40,85)==0);
 assert(probe(0,12,-100,100,40,200)==0);
 assert(probe(0,36,-100,100,4,200)==0);
 assert(probe(0,160,4,100,40,200)==3);
 assert(probe(0,160,18,100,40,200)==0);
 body=1;assert(probe(0,36,-100,100,40,200)==0);
 puts("PASS pipe, too low, ledge, tall, ceiling, step, rail, jamb, open door, body");
}
