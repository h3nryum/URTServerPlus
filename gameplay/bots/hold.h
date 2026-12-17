/* HOLD permission is not an order. Preserve upstream stationary intent even
 * when autonomous HOLD is disabled. Only stop for a positive tactical reason. */
static int P3Hold(P3Recovery *state,signed char *cmd,int tactical){
    if(cmd[2])return 0;
    if(!tactical&&(cmd[0]||cmd[1]))return 0;
    P7Pause(state);cmd[0]=cmd[1]=0;return 1;
}
/* Conservative first tactical candidate: stabilize an already slow bot while
 * it is actively firing, provided it is not escaping or obstructed. */
static int P3WantHold(int enabled,int firing,float speed,int clear,int recovering){
    return enabled&&firing&&speed>=0&&speed<=100&&clear&&!recovering;
}
