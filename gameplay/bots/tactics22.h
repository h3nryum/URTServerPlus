/* Store only allied casualty sites. No attacker coordinates or targeting. */
typedef struct {int time,team,slot,lane,dir;float xyz[3];} Loss22;
typedef struct {int cursor;Loss22 loss[64];} Team22;
typedef char Size22[(sizeof(Team22)<=4096)?1:-1];
static void Remember22(Team22 *t,int now,int team,int slot,int lane,int dir,float *p){
    int i;Loss22 *r=&t->loss[t->cursor];
    t->cursor=(t->cursor+1)&63;r->time=now;r->team=team;r->slot=slot;r->lane=lane;r->dir=dir;
    for(i=0;i<3;i++)r->xyz[i]=p[i];
}
static int Hot22(Team22 *t,int now,int team,int lane,int dir){
    int i,j,k,first;float x,y,z;Loss22 *a,*b;
    if(team!=1&&team!=2)return 0;
    for(i=0;i<64;i++){
        a=&t->loss[i];
        if(!a->time||a->team!=team||a->dir!=dir||a->lane!=lane||now<a->time||now-a->time>45000)continue;
        first=-1;
        for(k=0;k<64;k++){
            j=(t->cursor+63-k)&63;b=&t->loss[j];
            if(b->team!=team||b->slot==a->slot||b->slot==first||!b->time||now<b->time||now-b->time>45000)continue;
            x=a->xyz[0]-b->xyz[0];y=a->xyz[1]-b->xyz[1];z=a->xyz[2]-b->xyz[2];
            if(x*x+y*y>192*192||z*z>64*64)continue;
            if(first>=0)return 1;
            first=b->slot;
        }
    }
    return 0;
}
#ifndef TEST22
#define TEAM22 ((Team22 *)PX_MEM_TEAM22)
static int Player22(int i){
    int e,ps;
    if((unsigned)i>=64u)return 0;
    e=34091368+i*880;ps=*(int *)(e+520);
    if(ps<=0||ps>DATA_MASK-472||!*(int *)(e+532)||*(int *)(ps+140)!=i)return 0;
    return ps;
}
void Death22(int victim,int killer){
    int a=Player22(victim),b=Player22(killer),team,now,lane=-1,dir=0;
    LaneState *s;
    if(!a||!b||victim==killer)return;
    team=*(int *)(a+260);
    if((team!=1&&team!=2)||*(int *)(b+260)!=3-team)return;
    now=*(int *)35142032;s=(LaneState *)(PX_MEM_ROUTES+victim*PX_STRIDE_ROUTES);
    if((*(int *)(34091368+victim*880+424)&8)&&s->owner&&s->mode==1&&s->last>0&&now>=s->last&&now-s->last<3000){
        lane=s->lane;dir=s->dir;
    }
    Remember22(TEAM22,now,team,victim,lane,dir,(float *)(a+20));
}
static int Divert22(LaneState *s,int slot,int ps,int now){
    int team=*(int *)(ps+260),a,b;char key[32];typedef int (*Read)(const char *);Read cv=(Read)-7;
    TACTIC_KEY
    if(!cv(key)||!Hot22(TEAM22,now,team,s->lane,s->dir))return 0;
    a=s->lane==1?26:1;b=s->lane==0?26:0;
    if(!s->lane&&((slot+s->serial)&1)){a=26;b=1;}
    if(Hot22(TEAM22,now,team,a,s->dir))a=b;
    if(Hot22(TEAM22,now,team,a,s->dir))return 0;
    s->lane=a;s->stage=0;s->changed=0;
    if(a)LaneAnchor(s,now);
    return 1;
}
#endif
