/* Brainworks BotEntityLatency adaptation, milliseconds throughout.
 * Observation times are AI-frame estimates, not packet arrival timestamps. */
static int BH_Latency(int synchronous,int enemy,int observer,int frame_ms,
                      int ai_time,int next_command,int motion_span,int server_span) {
    float ratio=1.0f, remaining;
    if(frame_ms<=0) return 0;
    if(synchronous) return enemy<observer?frame_ms:0;
    if(motion_span>0 && server_span>0) ratio=(float)motion_span/(float)server_span;
    remaining=(float)next_command-(float)ai_time;
    if(remaining<=0) return 0;
    remaining*=ratio;
    /* Reject values that cannot be represented as signed milliseconds. */
    if(!(remaining>=0.0f && remaining<2147483520.0f)) return 0;
    return (int)(remaining+0.5f);
}
/* Conservative point sweep: stop at first world obstruction. No claim of
 * full player hull, step, slide or wall-jump simulation. */
static void BH_StopAtImpact(const BH_State *start,BH_State *out,float fraction,int solid,const float *end) {
    int i;
    if(!solid && fraction>=1.0f) return;
    for(i=0;i<3;i++) {out->origin[i]=solid?start->origin[i]:end[i];out->velocity[i]=0;}
}

/* Brainworks lagged-state selection: return prediction interval from the
 * actual selected history timestamp, not the requested timestamp. */
static int BH_Lagged(const int *head,int latency,int lag,BH_State *state,int *horizon) {
    int target,ideal;
    const BH_State *latest;
    if(head[0]<1 || head[0]>12 || head[4]<0 || head[4]>=12 || latency<0) return 0;
    latest=(const BH_State *)(head+8+head[4]*10);
    if(latest->time>2147483647-latency) return 0;
    target=latest->time+latency;
    if(lag<0) lag=0;
    ideal=target-lag;
    if(!BH_At(head,ideal,state)) return 0;
    *horizon=target>state->time?target-state->time:0;
    return 1;
}
