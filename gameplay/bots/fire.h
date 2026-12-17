/* BOT11A: release-only trigger gate. Never creates an attack request. */
static int BF_Allow(int mode,int time,int slot,int tap,int burst,int rest) {
    int phase,period;
    if (mode<1 || mode>3 || time<0) return 1;
    if (tap<25) tap=25; if (tap>1000) tap=1000;
    if (burst<25) burst=25; if (burst>1000) burst=1000;
    if (rest<25) rest=25; if (rest>1000) rest=1000;
    period=mode==1?tap+rest:burst+rest;
    if (mode==3) period=tap+rest+burst+rest;
    phase=(time%period+slot*73)%period;
    if (mode==1) return phase<tap;
    if (mode==2) return phase<burst;
    return phase<tap || (phase>=tap+rest && phase<tap+rest+burst);
}
static void BF_Update(int bs,int time) {
    char key[32];
    int mode,mask,weapon,slot,tap,burst,rest;
    int *buttons=(int *)((bs+504)&DATA_MASK);
    typedef int (*BF_Cvar)(const char *);
    BF_Cvar cv=(BF_Cvar)-7;
    if (!(*buttons&1)) return;
    slot=*(int *)((bs+8)&DATA_MASK);
    if ((unsigned)slot>=64u || *(int *)((bs+6540)&DATA_MASK)<0) return;
    weapon=*(int *)((bs+6560)&DATA_MASK);
    if (weapon<1 || weapon>30) return;
    FIRE_MODE
    mode=cv(key); if(mode<1 || mode>3) return;
    FIRE_MASK
    mask=cv(key); if (!(mask & (1u<<weapon))) return;
    FIRE_TAP
    tap=cv(key);
    FIRE_BURST
    burst=cv(key);
    FIRE_REST
    rest=cv(key);
    if (!BF_Allow(mode,time,slot,tap,burst,rest)) *buttons &= ~1;
}
