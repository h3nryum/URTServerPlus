#include <assert.h>
#include <string.h>
#include "score_append.h"
int main(void){char a[40],b[8];int i,j; for(i=0;i<4;i++){memset(a,77,sizeof a);a[i]=0;for(j=0;j<4;j++)assert(PX_ScoreAppend(a+i+j*5," --- ",5,32-j*5));assert(PX_ScoreLength(a+i,32)==20);assert(a[i+21]==77);if(i)assert(a[i-1]==77);}memset(b,1,8);assert(PX_ScoreLength(b,8)==-1);assert(!PX_ScoreAppend(b,"abc",-1,8));assert(!PX_ScoreAppend(b,"abc",3,3));assert(!PX_ScoreAppend(b,"abc",3,0));for(i=0;i<8;i++)assert(b[i]==1);return 0;}
