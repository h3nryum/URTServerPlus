/* Observation-only scan, including while the bot is stationary. */
static void P3Live(int bs,int input,int now,int elapsed){
    char key[32],msg[32]; int slot,ps,i,phase,previous; float origin[3],dir[3],vel[3],lo[3],hi[3],length,speed,yaw; P3Scan scan; P3Extra extra;
    typedef int (*Read)(const char *); Read cv=(Read)-7;
    typedef float (*Math)(float); Math root=(Math)-107,cosine=(Math)-105,sine=(Math)-104;
    typedef void (*Print)(const char *); Print print=(Print)-1;
    P3_ENABLE
    if(!cv(key))return;
    P3_SLOT
    slot=*(int *)(bs+8);if(!S14Selected(slot,cv(key)))return;if(!S14Detail(slot))return;
    if(now<0||elapsed<=0)return;
    /* At most one complete scan per 200 ms bucket, no catch-up bursts. */
    phase=now/200; previous=(now-elapsed)/200; if(phase==previous)return;
    ps=*(int *)(34091368+slot*880+520); if(ps<=0||ps>DATA_MASK-188||*(int *)(ps+4)!=0)return;
    for(i=0;i<3;i++){origin[i]=*(float *)(ps+20+4*i);vel[i]=*(float *)(ps+32+4*i);dir[i]=*(float *)(input+4+4*i);}
    dir[2]=0;length=root(dir[0]*dir[0]+dir[1]*dir[1]);
    speed=root(vel[0]*vel[0]+vel[1]*vel[1]);if(!(speed>=0&&speed<10000))return;
    if(length>0.001f){dir[0]/=length;dir[1]/=length;}
    else if(speed>20){dir[0]=vel[0]/speed;dir[1]=vel[1]/speed;}
    else {yaw=((*(int *)(bs+496)+*(int *)(bs+76))&65535)*.00009587379924f;dir[0]=cosine(yaw);dir[1]=sine(yaw);}
    lo[0]=lo[1]=-15;lo[2]=-24;hi[0]=hi[1]=15;hi[2]=(*(int *)(ps+12)&1)?8:32;
    P3Observe((P3Trace)-25,origin,dir,speed,slot,hi[2]==8,65537,&scan);
    P3ObserveExtra((P3Trace)-25,origin,dir,vel,lo,hi,slot,65537,&extra);
    P3_TRACE
    if(cv(key)){ P3_MESSAGE msg[15]=48+scan.blocked; msg[17]=48+(extra.projected<1); print(msg); }
}

/* Register optional controls on map initialization without setting existing
 * values. The bundled engine's Cvar_Register(NULL,...) explicitly permits
 * registration without retaining a vmCvar_t. Reset only reserved slots. */
/* Compact bounded numeric output; no format strings or global data in QVM. */
static int P3Number(char *buf,int n,int v){
    char digits[12];int k=0;unsigned u;
    buf[n++]=32;
    if(v<0){buf[n++]=45;u=0u-(unsigned)v;}else u=(unsigned)v;
    do{digits[k++]=(char)(48+u%10u);u/=10u;}while(u);
    while(k)buf[n++]=digits[--k];
    return n;
}
static int P3SafeInt(float v){if(!(v>=-100000&&v<=100000))return 0;return (int)v;}
/* LIVE15 */
/* FIX_TYPES */
/* NAV9_VM */
/* STEER16 */
/* RUN17 */
/* RECORD18 */
void P3Init(void){
    char key[32],value[8],msg[32];int i;
    typedef void (*Register)(void *,const char *,const char *,int);
    Register reg=(Register)-4;
    typedef void (*Print)(const char *);Print print=(Print)-1;
    P3_INIT_REGS
    for(i=0;i<sizeof(Pool16)/4;i++)((int *)PX_MEM_R16)[i]=0;
    LiveReset((Live15 *)PX_MEM_LIVE);
    for(i=0;i<512;i++)((int *)PX_MEM_RISK)[i]=0;
    for(i=0;i<64;i++){
        Reset17(RUN17(i));W19(i)->last=0;FixReset(i);
        P3Reset((P3Recovery *)(PX_MEM_P3RECOVERY+i*PX_STRIDE_P3RECOVERY));
        P3TravelReset((P3Travel *)(PX_MEM_P3TRAVEL+i*PX_STRIDE_P3TRAVEL));
    }
    P3_READY_MESSAGE print(msg);for(i=0;i<5;i++)((int *)(PX_MEM_FIX+8232))[i]=0;BOOK->count=0;N9Init();Init18();
}

/* Event, time, slot, AAS area, XYZ, attempt, exit sector. */
static void P8Log(int event,int now,int slot,float *o,P3Recovery *p){
    char msg[160];int n;
    typedef int (*Area)(float *);Area area=(Area)-308;
    typedef void (*Print)(const char *);Print print=(Print)-1;
    P3_LANE_MESSAGE
    n=14;
    n=P3Number(msg,n,event);n=P3Number(msg,n,now);n=P3Number(msg,n,slot);
    n=P3Number(msg,n,area(o));n=P3Number(msg,n,P3SafeInt(o[0]));
    n=P3Number(msg,n,P3SafeInt(o[1]));n=P3Number(msg,n,P3SafeInt(o[2]));
    n=P3Number(msg,n,p->attempts);n=P3Number(msg,n,p->sector);n=P3Number(msg,n,P3Sector(p->forwardX,p->forwardY));
    msg[n++]=10;msg[n]=0;print(msg);
}
/* One movement arbitration pass. Returns HOLD decision; momentum reports
 * 0 stock direction, 1 new choice, 2 fresh-checked cached choice, 3 steer,
 * 4 recovery, 5 recovery handoff, 6 opt-in sprint request. No attack, angle,
 * or vertical writes. Only explicit sprint can add button bit 256. */
static int P3Control(int bs,int ps,int slot,int now,int attack,float speed,P3Recovery *state,P3Travel *travel,int *momentum){
    char key[32],msg[32];int sharedHint=-1,oldExit,wasActive,i,f,r,nf,nr,choice,recover,status,clear,hold,reason,flags,nativeYaw,routeYaw,chosenYaw,turnEnabled,buttons;
    signed char *cmd;
    float origin[3],dir[3],lo[3],hi[3],yaw,c,s,len,distance,vx,vy,blend,selected[3];
    typedef int (*Read)(const char *);Read cv=(Read)-7;
    typedef float (*Math)(float);Math root=(Math)-107,cosine=(Math)-105,sine=(Math)-104;
    typedef float (*Angle)(float,float);Angle atan2vm=(Angle)-106;
    typedef void (*Print)(const char *);Print print=(Print)-1;
    *momentum=0;travel->sprintReason=0;
    cmd=(signed char *)(bs+509);f=cmd[0];r=cmd[1];flags=*(int *)(ps+12);
    /* Special/native traversal takes precedence over all Plus decisions. */
    if(*(int *)(ps+68)==1023||cmd[2]!=0||(flags&1)){
        P3Reset(state);P3CancelHold(travel);P3CancelPlan(travel);return 2;
    }
    if(P3Hold(state,cmd,0)){
        P3CancelHold(travel);P3CancelPlan(travel);return 1;
    }
    P3_RECOVER
    recover=cv(key);
    P3_HOLD
    hold=cv(key);
    nativeYaw=((*(int *)(bs+496)+*(int *)(bs+76))&65535);
    yaw=nativeYaw*.00009587379924f;
    c=cosine(yaw);s=sine(yaw);len=root((float)(f*f+r*r));if(!(len>0))return 2;
    dir[0]=(f*c+r*s)/len;dir[1]=(f*s-r*c)/len;dir[2]=0;
    for(i=0;i<3;i++)origin[i]=*(float *)(ps+20+4*i);
    vx=*(float *)(ps+32);vy=*(float *)(ps+36);
    distance=32+speed*.15f;if(distance>128)distance=128;
    lo[0]=lo[1]=-15;lo[2]=-24;hi[0]=hi[1]=15;hi[2]=32;
    clear=0;
    if(recover||hold)clear=P3Path((P3Trace)-25,origin,dir,lo,hi,slot,33619969,48);
    /* Recovery is evaluated FIRST, except deliberate native stationary input. */
    if(!recover)P3Reset(state);
    else {
        status=P8Lane((P3Trace)-25,state,now,origin,dir,lo,hi,slot,attack);
        if(status==3){
            N9Remember((N9Local *)(PX_MEM_NAVLOCAL+slot*PX_STRIDE_NAVLOCAL),now,
              (int)state->fx,(int)state->fy,(int)state->z,P3Sector(state->forwardX,state->forwardY),state->sector);
            P3_SHARE
            if(cv(key))LiveAdd((Live15 *)PX_MEM_LIVE,(N9Local *)(PX_MEM_NAVLOCAL+slot*PX_STRIDE_NAVLOCAL),slot);
        }
        if(status){
            P3_TRACE
            if(cv(key))P8Log(status,now,slot,origin,state);
        }
        wasActive=state->active;oldExit=state->sector;
        status=P3Feedback(state,now,origin,1,clear);
        if(status==1){
            state->avoid=0;
            P3_SHARE
            if(cv(key)&&!attack){
                if(wasActive&&state->attempts>0&&now>=state->until&&oldExit==state->sector)Fail16(S16,state,slot,now);
                state->avoid=Avoid16(S16,origin,P3Sector(dir[0],dir[1]),now);
                if(state->avoid)S16->avoids++;
            }
            state->hint=N9Pick((N9Local *)(PX_MEM_NAVLOCAL+slot*PX_STRIDE_NAVLOCAL),
              (N9Shared *)PX_MEM_NAVSHARED,origin,P3Sector(dir[0],dir[1]),now);
            P3_SHARE
            if(state->hint<0&&cv(key)){
                sharedHint=LivePick((Live15 *)PX_MEM_LIVE,slot,origin,P3Sector(dir[0],dir[1]),now);
                state->hint=sharedHint;
            }
        }
        if(status==1&&P3Escape((P3Trace)-25,state,origin,dir,lo,hi,slot,33619969,now)){
            if(state->attempts>=3&&!attack)Redirect16(slot,now,*(int *)(bs+4948),origin);
            if(sharedHint>=0&&state->attempts==1&&state->sector==sharedHint)((Live15 *)PX_MEM_LIVE)->used++;
            P3_TRACE
            if(cv(key)){P8Log(1,now,slot,origin,state);if(S14Detail(slot)){
                if(state->hint>=0&&state->hint==state->sector&&state->attempts==1){
                    P3_HINT msg[14]=10;msg[15]=0;print(msg);
                }
                P3_START_MESSAGE print(msg);if(state->attempts>1){P3_REPEAT_MESSAGE print(msg);}}}
        }
        if(state->active){
            P3CancelHold(travel);P3CancelPlan(travel);*momentum=4;
            cmd[0]=P3Axis(127*(state->dx*c+state->dy*s));cmd[1]=P3Axis(127*(state->dx*s-state->dy*c));
            P3_TRACE
            if(cv(key)&&S14Detail(slot)){P3_RECOVERY_MESSAGE print(msg);}
            return 5;
        }
        if(status==3){P3_TRACE if(cv(key)&&S14Detail(slot)){P3_SUCCESS_MESSAGE print(msg);}}
        if(now<state->blend&&clear){
            P3CancelHold(travel);P3CancelPlan(travel);*momentum=5;
            P3HandoffProgress(state,now,origin);
            blend=(state->blend-now)/200.0f;
            cmd[0]=P3Axis(f*(1-blend)+127*blend*(state->dx*c+state->dy*s));
            cmd[1]=P3Axis(r*(1-blend)+127*blend*(state->dx*s-state->dy*c));
            return 5;
        }
    }
    reason=P3HoldDecision(travel,hold,now,attack,*(int *)(bs+6540),speed,clear,recover&&(now<state->blend||now<state->cooldown));
    if(reason==8){
        P3Hold(state,cmd,1);P3CancelPlan(travel);
        P3_TRACE
        if(cv(key)&&S14Detail(slot)){P3_HOLD_MESSAGE print(msg);}
        return reason;
    }
    if(!attack&&*(int *)(bs+6540)<0&&!state->active&&now>=state->blend&&now>=state->cooldown&&
       Ground17(bs,ps,slot,now,origin,dir,lo,hi,vx,vy,speed,c,s,cmd)){
        P3CancelPlan(travel);return reason;
    }
    if(!attack&&*(int *)(bs+6540)<0&&S16->map==-385523861&&origin[0]>=3680&&origin[0]<=3873&&now>=state->blend){
        P3_SMOOTH
        if(cv(key)&&Smooth16(origin,dir,lo,hi,slot)){
            P3PreserveStrength(f,r,dir[0]*c+dir[1]*s,dir[0]*s-dir[1]*c,&nf,&nr);
            cmd[0]=nf;cmd[1]=nr;P3CancelPlan(travel);return reason;
        }
    }
    choice=P3Assist((P3Trace)-25,origin,dir,lo,hi,slot,33619969,distance);
    if(!choice){
        /* Keep native straight sprint unchanged. For new or turning sprint,
         * coordinate final command yaw and axes only outside combat. */
        buttons=*(int *)(bs+504);
        if((buttons&256)&&f>80&&r==0){travel->sprintReason=9;P3CancelPlan(travel);return reason;}
        P3_SPRINT
        if(cv(key)&&(!recover||(!state->active&&now>=state->blend&&now>=state->cooldown))){
            travel->sprintReason=P3SprintReason(f,r,cmd[2],buttons,attack,*(int *)(bs+6540),*(int *)(ps+68),flags,*(int *)(ps+184),speed,*(float *)(ps+40));
            if(travel->sprintReason==8){
                /* Preserve diagonal movement and native view when steering is disabled. */
                P3_TURN
                turnEnabled=cv(key)&&!F10Enabled(slot);if(!turnEnabled){
                    if(r!=0){travel->sprintReason=12;return reason;}
                    routeYaw=nativeYaw;chosenYaw=nativeYaw;
                }else
                routeYaw=((int)(atan2vm(dir[1],dir[0])*10430.37835f))&65535;
                if(!turnEnabled||P3SprintHeading(nativeYaw,routeYaw,travel->yawValid,travel->lastYaw,travel->turnLimit,&chosenYaw)){
                    yaw=chosenYaw*.00009587379924f;
                    selected[0]=cosine(yaw);selected[1]=sine(yaw);selected[2]=0;
                    /* Check both original route and corrected sprint heading.
                     * Preserve native direction if either is obstructed. */
                    if(P3SprintPath((P3Trace)-25,origin,selected,lo,hi,slot,33619969,vx,vy,speed)&&
                       P3Path((P3Trace)-25,origin,dir,lo,hi,slot,33619969,128)){
                        P3CancelPlan(travel);
                        if(turnEnabled)*(int *)(bs+496)=(int)(short)((chosenYaw-*(int *)(bs+76))&65535);
                        cmd[0]=f; if(P3Abs(r)>f)cmd[0]=P3Abs(r);cmd[1]=0;
                        *(int *)(bs+504)|=256;
                        *momentum=chosenYaw==nativeYaw?6:7;
                        travel->sprintReason=chosenYaw==nativeYaw?8:10;
                        return reason;
                    }
                    travel->sprintReason=7;
                }else travel->sprintReason=11;
            }
        }
        P3_MOMENTUM
        if(cv(key)&&(!recover||(!state->active&&now>=state->blend&&now>=state->cooldown))){
            *momentum=P3PlanMotion((P3Trace)-25,travel,now,origin,dir,lo,hi,slot,33619969,vx,vy,speed,selected);
            if(*momentum){
                P3PreserveStrength(f,r,selected[0]*c+selected[1]*s,selected[0]*s-selected[1]*c,&nf,&nr);
                cmd[0]=nf;cmd[1]=nr;
            }
            /* Shadow evaluation only; at most 4 extra traces per 500 ms. */
            P3_TRACE
            if(cv(key)&&S14Detail(slot)&&now>=travel->previewAt){
                travel->previewAt=now+500;
                travel->preview=P3TraversalPreview((P3Trace)-25,origin,dir,lo,hi,slot,33619969,speed,vx,vy);
            }
        }else P3CancelPlan(travel);
        return reason;
    }
    P3CancelPlan(travel);*momentum=3;
    /* Keep the original peak axis after immediate obstacle rotation too. */
    P3PreserveStrength(f,r,.8660254f*f+choice*.5f*r,.8660254f*r-choice*.5f*f,&nf,&nr);
    cmd[0]=nf;cmd[1]=nr;
    P3_TRACE
    if(cv(key)&&S14Detail(slot)){P3_STEER_MESSAGE print(msg);}
    return reason;
}
static void P3Run(int bs,int now,int attack,int input){
    int freeLook,beforeYaw,beforePitch;
    float heading;
    F10State *look;
    typedef float (*Trig)(float);Trig cs=(Trig)-105,sn=(Trig)-104;
    char key[32],msg[320];int move19,slot,ps,f,r,u,flags,ground,reason,momentum,n,i;
    float vx,vy,vz,speed;
    P3Recovery *state;P3Travel *travel;signed char *cmd;
    typedef int (*Read)(const char *);Read cv=(Read)-7;
    typedef float (*Math)(float);Math root=(Math)-107;
    typedef void (*Print)(const char *);Print print=(Print)-1;
    P3_SLOT
    slot=*(int *)(bs+8);if(!S14Selected(slot,cv(key)))return;
    state=(P3Recovery *)(PX_MEM_P3RECOVERY+slot*PX_STRIDE_P3RECOVERY);
    travel=(P3Travel *)(PX_MEM_P3TRAVEL+slot*PX_STRIDE_P3TRAVEL);
    P3_ENABLE
    i=cv(key);
    P3_ASSIST
    i=i&&cv(key);
    P3_MODE
    if(!i||cv(key)!=0||now<0||now>2147480000){P3Reset(state);P3TravelReset(travel);return;}
    ps=*(int *)(34091368+slot*880+520);
    if(ps<=0||ps>DATA_MASK-188||*(int *)(ps+4)!=0){W19(slot)->last=0;FixReset(slot);Reset17(RUN17(slot));P3Reset(state);P3TravelReset(travel);return;}
    vx=*(float *)(ps+32);vy=*(float *)(ps+36);vz=*(float *)(ps+40);
    speed=root(vx*vx+vy*vy);if(!(speed>=0&&speed<10000)){P3Reset(state);P3TravelReset(travel);return;}
    flags=*(int *)(ps+12);ground=*(int *)(ps+68);
    if(!travel->last||now<travel->last||now-travel->last>250||travel->ps!=ps)P3Reset(state);
    P3TravelTick(travel,now,ps,ground,flags,speed,vz);
    cmd=(signed char *)(bs+509);f=cmd[0];r=cmd[1];u=cmd[2];
    freeLook=F10Enabled(slot);
    look=(F10State *)(PX_MEM_FREELOOK+slot*PX_STRIDE_FREELOOK);
    beforeYaw=*(int *)(bs+496);beforePitch=*(int *)(bs+492);
    look->projected=0;
    if(freeLook&&(attack||*(int *)(bs+6540)>=0)){
        heading=((beforeYaw+*(int *)(bs+76))&65535)*.00009587379924f;
        look->projected=F10Axes(cmd,*(float *)(input+4),*(float *)(input+8),
          *(float *)(input+16),cs(heading),sn(heading),*(int *)(input+32),flags,ground,*(int *)(bs+504));
    }
    i=Clock15();
    heading=((beforeYaw+*(int *)(bs+76))&65535)*.00009587379924f;
    P3_ADAPT
    RUN17(slot)->adaptive=cv(key)>0;
    if(RUN17(slot)->adaptive&&RUN17(slot)->launch){P3_WALL
        RUN17(slot)->wall=cv(key)>0;
    }
    move19=Traverse19(slot,now,ground,flags,speed,attack||*(int *)(bs+6540)>=0,(float *)(ps+20),cmd,heading);
    Flight17(bs,ps,slot,now,ground,attack,vx,vy,speed,cmd);
    reason=P3Control(bs,ps,slot,now,attack,speed,state,travel,&momentum);
    Peak16(&S16->control,i);
    /* Movement owns axes only. Preserve the view selected before arbitration. */
    if(freeLook){*(int *)(bs+496)=beforeYaw;*(int *)(bs+492)=beforePitch;}
    /* Remember actual emitted yaw, not the planner's desired angle. */
    travel->lastYaw=((*(int *)(bs+496)+*(int *)(bs+76))&65535);travel->yawValid=1;
    Watch19(bs,ps,slot,now,attack,ground,cmd,state,travel);
    if(move19==1)cmd[2]=-127;
    if(move19>=2&&W19(slot)->stage<3){
        heading=travel->lastYaw*.00009587379924f;
        SetAxes17(cmd,move19==3?W19(slot)->way:W19(slot)->want,cs(heading),sn(heading),1);
        cmd[2]=move19==2?127:0;
    }
    Follow19(slot,now,(float *)(ps+20),ground,attack||*(int *)(bs+6540)>=0,((*(int *)(bs+496)+*(int *)(bs+76))&65535)*.00009587379924f,cmd);
    P3_TRACE
    if(now>=travel->reportAt){
        travel->reportAt=now+250;
        if(cv(key)&&S14Detail(slot)){
        if(freeLook){
            P3_FREEMSG
            n=14;n=P3Number(msg,n,now);n=P3Number(msg,n,slot);n=P3Number(msg,n,*(int *)(bs+6540));
            n=P3Number(msg,n,look->mode);n=P3Number(msg,n,look->changed);
            n=P3Number(msg,n,look->projected);n=P3Number(msg,n,look->brake);
            n=P3Number(msg,n,attack);n=P3Number(msg,n,momentum);
            n=P3Number(msg,n,travel->lastYaw);n=P3Number(msg,n,cmd[0]);n=P3Number(msg,n,cmd[1]);
            msg[n++]=10;msg[n]=0;print(msg);
        }
        P3_MOTION_MESSAGE
        n=16; /* length of PLUS03_MOTION_V2 */
        n=P3Number(msg,n,now);n=P3Number(msg,n,slot);n=P3Number(msg,n,P3SafeInt(speed));n=P3Number(msg,n,P3SafeInt(vz));
        n=P3Number(msg,n,ground);n=P3Number(msg,n,flags);n=P3Number(msg,n,attack);n=P3Number(msg,n,(*(int *)(bs+504)&1));
        n=P3Number(msg,n,f);n=P3Number(msg,n,r);n=P3Number(msg,n,u);
        n=P3Number(msg,n,cmd[0]);n=P3Number(msg,n,cmd[1]);n=P3Number(msg,n,cmd[2]);
        n=P3Number(msg,n,reason);n=P3Number(msg,n,momentum);n=P3Number(msg,n,travel->preview);
        n=P3Number(msg,n,travel->takeoffs);n=P3Number(msg,n,travel->landings);n=P3Number(msg,n,travel->crouches);n=P3Number(msg,n,travel->peak);
        n=P3Number(msg,n,(*(int *)(bs+504)&256)!=0);n=P3Number(msg,n,*(int *)(ps+184));n=P3Number(msg,n,travel->sprintReason);
        msg[n++]=10;msg[n]=0;print(msg);
        }
        P3_RECORD
        if(cv(key)&&ground!=1023){
            P3_POINT
            n=13;n=P3Number(msg,n,now);n=P3Number(msg,n,slot);
            for(i=0;i<3;i++)n=P3Number(msg,n,P3SafeInt(*(float *)(ps+20+i*4)));
            msg[n++]=10;msg[n]=0;print(msg);
        }
    }
}
