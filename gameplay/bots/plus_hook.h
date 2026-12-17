/* Only the explicitly selected bot slot is controlled. Preserve dead/respawn commands. */
static void PX_Update(int bs) {
    char key[32]; int mode,slot,ps,f=0,r=0,u=0,attack;
    typedef int (*Read)(const char *); Read cv=(Read)-7;
    PX_MODE
    mode=cv(key); if(mode!=1 && mode!=2)return;
    PX_SLOT
    slot=cv(key); if(slot<0 || slot>=64 || slot!=*(int *)(bs+8))return;
    ps=*(int *)(34091368+slot*880+520);
    if(!ps || *(int *)(ps+4)!=0)return;
    PX_ATTACK
    attack=cv(key);
    if(mode==2) {
        PX_FORWARD
        f=cv(key);
        PX_RIGHT
        r=cv(key);
        PX_UP
        u=cv(key);
    }
    PX_Apply((int *)(bs+504),(signed char *)(bs+509),mode,f,r,u,attack);
}
