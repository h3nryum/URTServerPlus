#include <assert.h>
#include <stdio.h>
#include "nav9.h"
#include "perception.h"
#include "perception_recovery.h"
static void trace(void *out,const float*a,const float*lo,const float*hi,const float*b,int slot,int mask){
 float *t=out;t[2]=b[2]<a[2]?.25f:(b[1]>a[1]?0:1);t[8]=1;
}
int main(void){
 N9Local m={0};N9Shared s={0};int i;float o[]={1016,-1263,32},d[]={-1,0,0},lo[]={-15,-15,-24},hi[]={15,15,32};P3Recovery p;
 assert(sizeof(s)==6152&&sizeof(m)<=3080&&sizeof(p)<=128);
 N9Remember(&m,1,1016,-1263,32,4,3);
 assert(N9Pick(&m,&s,o,4,900000)==3&&N9Pick(&m,&s,o,4,900001)==-1);
 assert(N9Pick(&m,&s,o,0,2000)==-1);
 o[2]+=36;assert(N9Pick(&m,&s,o,4,2000)==-1);o[2]-=36;
 for(i=0;i<129;i++)N9Remember(&m,2000,100,100,20,4,3);
 assert(N9Pick(&m,&s,o,4,2100)==-1);
 assert(fread(&s,1,sizeof(s),stdin)==sizeof(s));assert(s.checksum==-385523861&&s.count==1);
 P3Reset(&p);p.hint=N9Pick(&m,&s,o,4,2200);assert(p.hint==3);
 assert(P3Escape(trace,&p,o,d,lo,hi,0,33619969,2200)&&p.sector!=3);
 puts("PASS VM sizes, expiration, approach, floors, ring, Casa seed, blocked hint");
}
