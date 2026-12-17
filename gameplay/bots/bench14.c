/* Native microbenchmark only. No engine traces, QVM, botlib or logging. */
#include <time.h>
#include <stdio.h>
#include <math.h>
#include <assert.h>
#include "nav9.h"
#include "routes12.h"
#include "free10.h"
static N9Local local[32];
static N9Shared shared;
static LaneState lanes[32];
int main(void){
    volatile int check=0;
    int count,t,i;
    float p[3]={4029,-1649,13};
    signed char cmd[3]={0};
    for(count=4;count<=32;count*=2){
        clock_t start=clock();
        for(i=0;i<count;i++){
            LaneReset(&lanes[i]);N9Remember(local+i,1,4029,-1649,13,1,i%8);
            assert(local[i].rows[0].exit==i%8);
        }
        for(t=1;t<=100000;t++){
            float c=cos(t*.01),s=sin(t*.01);
            for(i=0;i<count;i++){
                if(t%300==1)LaneReset(&lanes[i]);
                check+=LaneStep(&lanes[i],1,i,1,t*50,1,p);
                F10Axes(cmd,.6f,.8f,127,c,s,1,0,1022,1);
                check+=cmd[0];
                if(t%100==0)check+=N9Pick(local+i,&shared,p,1,t*50);
            }
        }
        printf("%d bots: %.3f us per synthetic frame, checksum %d\n",count,1e6*(clock()-start)/CLOCKS_PER_SEC/100000,check);
    }
    return 0;
}
