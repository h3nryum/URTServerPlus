static void LaneLog(int event,int now,int slot,LaneState *s,int area){
    char key[32],msg[160];int n;
    typedef int (*CV)(const char *);typedef void (*Print)(const char *);
    CV cv=(CV)-7;Print print=(Print)-1;
    ROUTE_TRACE
    if(!cv(key))return;
    ROUTE_PREFIX
    n=15;
    n=P3Number(msg,n,event);n=P3Number(msg,n,now);n=P3Number(msg,n,slot);
    n=P3Number(msg,n,s->dir);n=P3Number(msg,n,s->lane);n=P3Number(msg,n,s->stage);
    n=P3Number(msg,n,area);n=P3Number(msg,n,s->lane?s->goal.area:0);
    msg[n++]=10;msg[n]=0;print(msg);
}
/* Only a real goal near the opposite flag can start a detour. Check
 * the map revision and the native travel flags for every new leg. */
int LanePrepare(int bs,int original,int flags){
    char key[32];int slot,dir,now,mode,ps,area,event,bias;float *p;
    LaneState *s;LaneGoal *target;
    typedef int (*CV)(const char *);typedef int (*TimeTo)(int,float *,int,int);
    typedef int (*Point)(float *);
    CV cv=(CV)-7;TimeTo travel=(TimeTo)-317;Point point=(Point)-308;
    if(original<=0||original>DATA_MASK-56||bs<=0||bs>DATA_MASK-6600)return original;
    target=(LaneGoal *)original;dir=LaneDestination(target->xyz);
    if(!dir||target->area<=0)return original;
    slot=*(int *)(bs+8);if((unsigned)slot>=64u)return original;
    s=(LaneState *)(PX_MEM_ROUTES+slot*PX_STRIDE_ROUTES);
    ROUTE_SLOT
    if(!S14Selected(slot,cv(key)))return original;
    ROUTE_MODE
    mode=cv(key);
    if(mode<1||mode>3){LaneReset(s);return original;}
    ROUTE_MAP
    if(!S16->plan.key&&cv(key)!=-385523861)return original;
    ROUTE_GAME
    if(cv(key)!=7)return original;
    ps=*(int *)(34091368+slot*880+520);
    if(ps<=0||ps>DATA_MASK-36||*(int *)(ps+4)!=0)return original;
    area=*(int *)(bs+4948);now=*(int *)35142032;p=(float *)(ps+20);
    if(area<=0||now<=0)return original;
    if(s->owner&&s->owner!=bs)LaneReset(s);
    event=LaneStep(s,mode,slot,dir,now,area,p);s->owner=bs;
    /* Give a quarter of choices to a proven lane. */
    if(event==1&&mode==1&&((s->serial/2+slot)%4)==0){
        ROUTE_BIAS
        if(cv(key)){
            if(dir==1){WEST_KEY}else{EAST_KEY}
            bias=S16->plan.key?S16->plan.bias[dir-1]:cv(key);
            if(bias==1||bias==26||bias==9){
                s->lane=bias==9?0:bias;
                if(s->lane)LaneAnchor(s,now);
            }
        }
    }
    if(event==1&&mode==1&&Divert22(s,slot,ps,now))LaneLog(8,now,slot,s,area);
    if(event==1&&S16->plan.key&&s->lane&&s->goal.area<=0)s->lane=0;
    if(event)LaneLog(event,now,slot,s,area);
    if(s->dir!=dir||!s->lane||s->stage>=2)return original;
    if(!s->checked){
        if(s->goal.area<=0||point(s->goal.xyz)!=s->goal.area||
           !travel(area,p,s->goal.area,flags)||
           !travel(s->goal.area,s->goal.xyz,target->area,flags)){
            s->stage=2;LaneLog(5,now,slot,s,area);return original;
        }
        s->checked=1;
    }
    return (int)&s->goal;
}
void LaneResult(int bs,int used,int result){
    int slot=*(int *)(bs+8);LaneState *s;
    if((unsigned)slot>=64u)return;
    s=(LaneState *)(PX_MEM_ROUTES+slot*PX_STRIDE_ROUTES);
    if(used!=(int)&s->goal)return;
    if(!*(int *)result){s->failures=0;return;}
    if(++s->failures>=2){
        s->stage=2;LaneLog(6,*(int *)35142032,slot,s,*(int *)(bs+4948));
    }
}

/* One switch per trip. Never send someone back to a distant first waypoint. */
static void Redirect16(int slot,int now,int area,float *o){
    LaneState *s=(LaneState *)(PX_MEM_ROUTES+slot*PX_STRIDE_ROUTES);
    if(!s->dir||s->mode!=1||s->changed||now<s->last||now-s->last>800)return;
    if(s->stage>=2&&!LaneStart(o,s->dir))return;
    if(!s->lane&&!LaneStart(o,s->dir))return;
    LaneLog(7,now,slot,s,area);
    s->changed=1;s->began=now;
    if(s->stage==1||!LaneStart(o,s->dir)){
        s->lane=0;s->stage=2;
    }else{
        s->stage=0;s->lane=s->lane==26?1:26;
        LaneAnchor(s,now);
        if(s->goal.area<=0)s->lane=0;
    }
    S16->reroutes++;LaneLog(1,now,slot,s,area);
}
