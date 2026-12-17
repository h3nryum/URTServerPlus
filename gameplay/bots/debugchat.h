/* Server-side debug chat: one entry announcement per visit, bounded cooldown. */
static void BC_Update(int bs) {
    typedef int (*CV)(const char *);
    typedef void (*SAY)(int,const char *);
    CV cv=(CV)-7; SAY say=(SAY)-401;
    char key[32],buf[128];
    int slot,area,watch,t,cool,n=0,*s,recover,event=0;
    slot=*(int *)((bs+8)&DATA_MASK);
    if((unsigned)slot>=64u)return;
    /* Separate scratch region from recovery, aim and firing records. */
    s=(int *)(37008000+slot*32);
    CHAT_ENABLE
    if(!cv(key)){s[0]=0;return;}
    area=*(int *)((bs+4948)&DATA_MASK);
    t=(int)(*(float *)35728236*1000.0f);
    CHAT_AREA
    watch=cv(key);
    if(!s[0] || t<s[1] || t-s[1]>1000 || watch!=s[2]){
        s[0]=1;s[3]=0;s[4]=0;s[5]=-100000;s[6]=0;
    }
    s[1]=t;s[2]=watch;
    if(area<=0 || (watch>0 && area!=watch)){s[3]=0;s[4]=0;s[6]=0;return;}
    if(area!=s[3]){s[3]=area;s[6]=watch>0?1:0;}
    recover=(*(int *)(37000000+slot*64+24)>t && t>=*(int *)(37000000+slot*64) && t-*(int *)(37000000+slot*64)<=150);
    CHAT_STUCK
    if(recover && !s[4] && !s[6] && cv(key))s[6]=2;
    CHAT_RECOVERY
    if(!recover && s[4] && !s[6] && cv(key))s[6]=3;
    s[4]=recover;
    CHAT_COOLDOWN
    cool=cv(key);if(cool<500)cool=500;if(cool>60000)cool=60000;
    if(!s[6] || t-s[5]<cool)return;
    event=s[6];s[6]=0;s[5]=t;
    if(event==1){CHAT_ENTER}
    else if(event==2){CHAT_BLOCK}
    else {CHAT_END}
    n=BArea_Num(buf,n,area);buf[n]=0;
    say(slot,buf);
}
