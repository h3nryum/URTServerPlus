/* Per-client crossing state. All positions are world space. Direction
 * 1 goes west to red, 2 goes east to blue. Only temporary movement goals
 * change. Inventory, objective choice and command angles remain native. */
typedef struct {float xyz[3];int area;float lo[3],hi[3];int ent,number,flags,item;} LaneGoal;
typedef struct {
    int changed,serial,dir,lane,stage,last,began,progress,failures,mode,checked,owner;
    float best;
    LaneGoal goal;
} LaneState;
static void LaneReset(LaneState *s){
    s->changed=s->serial=s->dir=s->lane=s->stage=s->last=s->began=s->progress=0;
    s->failures=s->mode=s->checked=s->owner=0;s->best=0;
}
static float LaneDist(const float *p,float x,float y){
    float u=p[0]-x,v=p[1]-y;return u*u+v*v;
}
static int LaneDestination(const float *p){
#ifdef PX_MEM_R16
    if(S16->plan.key){
        float *b=S16->plan.flag;
        if(p[2]>b[5]-128&&p[2]<b[5]+128&&LaneDist(p,b[3],b[4])<96*96)return 1;
        if(p[2]>b[2]-128&&p[2]<b[2]+128&&LaneDist(p,b[0],b[1])<96*96)return 2;
        return 0;
    }
#endif
    if(p[2]<-100||p[2]>150)return 0;
    if(LaneDist(p,528,-1245)<96*96)return 1;
    if(LaneDist(p,4029,-1649)<96*96)return 2;
    return 0;
}
static int LaneStart(const float *p,int dir){
#ifdef PX_MEM_R16
    if(S16->plan.key){
        float *b=S16->plan.flag+(dir==1?0:3);
        return LaneDist(p,b[0],b[1])<1050*1050&&p[2]>b[2]-240&&p[2]<b[2]+240;
    }
#endif
    if(dir==1)return LaneDist(p,4029,-1649)<1050*1050;
    return LaneDist(p,528,-1245)<1050*1050;
}
/* Rotate across trips and offset teammates by slot. Forced test modes
 * 2 and 3 still respect reachability checks and failure recovery. */
static int LanePick(int mode,int slot,int serial){
    int n=(slot+serial)%3;
    if(mode==2)return 1;
    if(mode==3)return 26;
    return n==0?1:(n==1?26:0);
}
static void LaneAnchor(LaneState *s,int now){
    int i,west=(s->dir==1?s->stage:1-s->stage);
    LaneGoal *g=&s->goal;
#ifdef PX_MEM_R16
    if(S16->plan.key){
        Node16 *a=&S16->plan.node[(s->lane==1?0:2)+west];
        g->area=a->area;
        for(i=0;i<3;i++)g->xyz[i]=a->xyz[i];
    }else
#endif
    if(s->lane==1){
        if(west){g->area=3225;g->xyz[0]=1381;g->xyz[1]=169;g->xyz[2]=76;}
        else {g->area=719;g->xyz[0]=2999;g->xyz[1]=91;g->xyz[2]=-21;}
    }else{
        if(west){g->area=2695;g->xyz[0]=2423;g->xyz[1]=-2592;g->xyz[2]=74;}
        else {g->area=2785;g->xyz[0]=2571;g->xyz[1]=-2728;g->xyz[2]=106;}
    }
    for(i=0;i<3;i++){g->lo[i]=-12;g->hi[i]=12;}
    g->ent=-1;g->number=g->flags=g->item=0;
    s->progress=now;s->checked=s->failures=0;s->best=100000000;
}
/* Return 1 on selection, 2 on first waypoint, 3 on final waypoint,
 * 4 on timeout. A completed crossing stays latched until the next trip. */
static int LaneStep(LaneState *s,int mode,int slot,int dir,int now,int area,const float *p){
    float dist,z;int event=0;
    if(now<s->last||mode!=s->mode)LaneReset(s);
    if(s->dir!=dir||now-s->last>12000){
        if(!LaneStart(p,dir)){if(now-s->last>12000)s->dir=0;return 0;}
        s->changed=0;s->mode=mode;s->dir=dir;s->last=s->began=now;s->stage=0;
        s->lane=LanePick(mode,slot,s->serial);s->serial=(s->serial+1)%24;
        if(s->lane)LaneAnchor(s,now);
        event=1;
    }
    s->last=now;
    if(!s->lane||s->stage>=2)return event;
    dist=LaneDist(p,s->goal.xyz[0],s->goal.xyz[1]);z=p[2]-s->goal.xyz[2];
    if(area==s->goal.area||(dist<88*88&&z<68&&z> -68)){
        s->stage++;
        if(s->stage==2)return 3;
        LaneAnchor(s,now);return 2;
    }
    if(dist+1024<s->best){s->best=dist;s->progress=now;}
    if(now-s->progress>6000||now-s->began>34000){s->stage=2;return 4;}
    return event;
}
