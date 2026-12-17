/* Observe real elapsed time only. Never feed wall time into gameplay. */
int Clock15(void){
    typedef int (*Clock)(void);Clock clock=(Clock)-3;
    return clock();
}
void Sample15(int bot,int stamp,int level){
    Live15 *m=(Live15 *)PX_MEM_LIVE;
    int cost=Clock15()-stamp,gap,n;
    char key[32],msg[180];
    typedef int (*Read)(const char *);Read cv=(Read)-7;
    typedef void (*Print)(const char *);Print print=(Print)-1;
    if(bot){if(cost>m->peakBot)m->peakBot=cost;return;}
    if(!m->last||stamp<m->last){m->start=m->last=stamp;return;}
    gap=stamp-m->last;m->last=stamp;m->frames++;
    if(gap>m->peakGap)m->peakGap=gap;
    if(cost>m->peakGame)m->peakGame=cost;
    if(gap>=80)m->slow++;
    if(stamp-m->start<5000)return;
    P3_TIMING
    if(cv(key)){
        P3_DETAIL
        n=14;n=P3Number(msg,n,level);
        n=P3Number(msg,n,S16->think);n=P3Number(msg,n,S16->move);n=P3Number(msg,n,S16->control);
        n=P3Number(msg,n,S16->avoids);n=P3Number(msg,n,S16->reroutes);n=P3Number(msg,n,S16->smooth);
        P3_STAM
        n=P3Number(msg,n,cv(key));
        P3_TICKS
        n=P3Number(msg,n,cv(key));msg[n++]=10;msg[n]=0;print(msg);
        S16->think=S16->move=S16->control=S16->avoids=S16->reroutes=S16->smooth=0;
        P3_METRIC
        n=14;
        n=P3Number(msg,n,level);n=P3Number(msg,n,stamp);
        n=P3Number(msg,n,m->frames);n=P3Number(msg,n,m->peakGap);
        n=P3Number(msg,n,m->peakGame);n=P3Number(msg,n,m->peakBot);
        n=P3Number(msg,n,m->slow);n=P3Number(msg,n,m->published);
        n=P3Number(msg,n,m->used);msg[n++]=10;msg[n]=0;print(msg);
    }
    m->start=stamp;m->frames=m->peakGap=m->peakGame=m->peakBot=m->slow=0;
    m->published=m->used=0;
}
