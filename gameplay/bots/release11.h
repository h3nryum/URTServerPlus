/* Limit intervention to the designated living bot with a stale client target.
 * Never suppress a respawn command or generate a new attack. */
static int R11Stale(int self,int enemy,int living,int inUse,int valid,int movement){
    if(!living||(unsigned)enemy>=64u||enemy==self)return 0;
    return !inUse||!valid||movement!=0;
}
static int R11Release(int stale,int *buttons){
    if(!stale||!(*buttons&1))return 0;
    *buttons&=~1;
    return 1;
}
