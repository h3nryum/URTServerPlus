#include <assert.h>
#include <stdio.h>
#include "routes12.h"
/* Replay both base directions in isolation and check that the original
 * objective takes over when a waypoint is missed or completed. */
int main(void){
    LaneState s;int i,j,t=100,dir,want;
    float blue[3]={4029,-1649,13},red[3]={528,-1245,32},mid[3]={2400,-1500,15};
    float *from;
    assert(sizeof(s)<=160&&sizeof(LaneGoal)==56);
    assert(LaneDestination(red)==1&&LaneDestination(blue)==2&&!LaneDestination(mid));
    LaneReset(&s);
    assert(!LaneStep(&s,1,0,1,t,0,mid)&&!s.dir);
    for(i=0;i<12;i++){
        dir=i%2+1;from=dir==1?blue:red;
        assert(LaneStep(&s,1,0,dir,t,0,from)==1);
        want=i%3==0?1:(i%3==1?26:0);
        assert(s.lane==want);
        assert(!LaneStep(&s,1,0,dir,t+100,0,from));
        if(want){
            for(j=0;j<2;j++){
                int west=dir==1?j:1-j;
                assert(s.goal.area==(want==1?(west?3225:719):(west?2695:2785)));
                assert(LaneStep(&s,1,0,dir,t+1000+j*1000,s.goal.area,s.goal.xyz)==j+2);
            }
            assert(s.stage==2);
        }
        assert(!LaneStep(&s,1,0,dir,t+3000,0,from));
        t+=5000;
    }
    assert(LaneStep(&s,2,0,1,t,0,blue)==1&&s.lane==1);
    assert(LaneStep(&s,2,0,1,t+6100,0,blue)==4&&s.stage==2);
    assert(LaneStep(&s,3,0,1,t+6600,0,blue)==1&&s.lane==26);
    assert(!LaneStep(&s,3,0,1,t+20000,0,mid)&&!s.dir);
    assert(LanePick(1,0,0)!=LanePick(1,1,0));
    puts("PASS rotation, direction, commitment, timeout, separation, overrides and VM sizes");
}
