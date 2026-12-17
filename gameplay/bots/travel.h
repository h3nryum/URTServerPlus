/* PLUS03D-R4: per-slot bounded hold, planner cache and movement observation.
 * 128 bytes reserved per client by memory_layout.py; no QVM global storage. */
typedef struct {
    int last, ps, holdUntil, holdAfter, enemy, lastAttack;
    int reportAt, nextPlan, planChoice, lastGround, lastFlags;
    int takeoffs, landings, crouches, peak, previewAt, preview, sprintReason;
    int yawValid, lastYaw, turnLimit;
    float routeX, routeY, planX, planY, planSpeed;
} P3Travel;
typedef char P3TravelFits[(sizeof(P3Travel)<=128)?1:-1];

static void P3TravelReset(P3Travel *p) {
    p->last=p->ps=p->holdUntil=p->holdAfter=p->lastAttack=0;
    p->enemy=-1;
    p->reportAt=p->nextPlan=p->planChoice=0;
    p->lastGround=-1;p->lastFlags=0;
    p->takeoffs=p->landings=p->crouches=p->peak=p->previewAt=p->preview=p->sprintReason=0;
    p->routeX=p->routeY=p->planX=p->planY=p->planSpeed=0;
    p->yawValid=p->lastYaw=p->turnLimit=0;
}
static void P3CancelHold(P3Travel *p) {p->holdUntil=0;p->enemy=-1;p->lastAttack=0;}
static void P3CancelPlan(P3Travel *p) {p->nextPlan=0;p->planChoice=0;p->preview=0;}
/* Reset on lifecycle discontinuity; track native state, never edit playerstate. */
static void P3TravelTick(P3Travel *p,int now,int ps,int ground,int flags,float speed,float vz) {
    if(!p->last||now<p->last||now-p->last>250||p->ps!=ps)P3TravelReset(p);
    if(p->lastGround>=0){
        if(p->lastGround!=1023&&ground==1023&&vz>0)p->takeoffs++;
        if(p->lastGround==1023&&ground!=1023)p->landings++;
        if(!(p->lastFlags&1)&&(flags&1))p->crouches++;
    }
    /* Limit assisted yaw to 240 degrees/sec, max 15 degrees per update. */
    p->turnLimit=(now-p->last)*44;
    if(!p->last||p->turnLimit>2730)p->turnLimit=2730;
    p->last=now;p->ps=ps;p->lastGround=ground;p->lastFlags=flags;
    if(speed>=0&&speed<10000&&speed>p->peak)p->peak=(int)speed;
}
/* Reason codes are also the wire telemetry contract:
 * 0 disabled, 1 native idle, 2 special, 3 no firing intent, 4 too fast,
 * 5 recovery priority, 6 obstruction, 7 cooldown, 8 tactical pause,
 * 9 invalid target. New pauses require stock attack intent; a short existing
 * pause can span tap-fire release frames, never exceed its original deadline. */
static int P3HoldDecision(P3Travel *p,int enabled,int now,int attack,int enemy,float speed,int clear,int recovering) {
    if(!enabled){P3CancelHold(p);return 0;}
    if(recovering){P3CancelHold(p);return 5;}
    if(enemy<0||enemy>=64){P3CancelHold(p);return 9;}
    if(!clear){P3CancelHold(p);return 6;}
    if(p->holdUntil>now&&p->enemy==enemy){
        if(attack)p->lastAttack=now;
        if(speed>=0&&speed<=230&&now-p->lastAttack<=120)return 8;
        P3CancelHold(p);
    }else P3CancelHold(p);
    if(!attack)return 3;
    if(!(speed>=0&&speed<=185))return 4;
    if(now<p->holdAfter)return 7;
    p->enemy=enemy;p->lastAttack=now;p->holdUntil=now+200;
    p->holdAfter=now+800;
    return 8;
}
