#include <assert.h>
#include <stdio.h>
#include "nav9.h"
#include "live15.h"
int main(void){
    Live15 pool;N9Local local={0};int i;float p[3]={100,20,8};
    assert(sizeof(pool)<=8192);
    LiveReset(&pool);
    N9Remember(&local,100,100,20,8,2,4);LiveAdd(&pool,&local,0);
    assert(LivePick(&pool,0,p,2,110)==-1);
    assert(LivePick(&pool,1,p,2,110)==4);
    assert(LivePick(&pool,1,p,3,110)==-1);
    assert(LivePick(&pool,1,p,2,900100)==-1);
    assert(LivePick(&pool,1,p,2,99)==-1);
    p[2]+=17;assert(LivePick(&pool,1,p,2,110)==-1);p[2]-=17;
    p[0]+=34;assert(LivePick(&pool,1,p,2,110)==-1);p[0]-=34;
    for(i=0;i<300;i++){
        N9Remember(&local,110+i,100,20,8,2,i%8);LiveAdd(&pool,&local,2);
    }
    assert(pool.count==256&&LivePick(&pool,1,p,2,420)==3);
    LiveReset(&pool);assert(LivePick(&pool,1,p,2,420)==-1);
    puts("PASS live sharing, direction, distance, floor, expiry, rollover and map reset");
}
