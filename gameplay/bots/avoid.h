/* Add one per-bot spot after the stock list reset. Never clear stock entries. */
static void B6_Avoid(int bs) {
    typedef int (*Spot)(int,float *,float,int);
    typedef int (*Read)(const char *);
    Spot add=(Spot)-575;
    Read cv=(Read)-7;
    int slot=BD_I(bs,8),*s,t;
    float p[3];
    int dx,dy,dz;
    char key[20];
    if(slot<0 || slot>=64) return;
    s=(int *)(37000000+64*slot);
    s[14]=0;
    t=(int)(*(float *)35728236*1000.0f);
    if(BD_I(37004096+slot*16,0) || !s[9] || s[15] || t<s[9] || t-s[9]>4500 || BD_I(bs,6540)>=0 || BD_I(bs,6524)<=0) return;
    KEY1
    if(cv(key)<=0) return;
    KEY2
    if(cv(key)<=0 || (!s[13] && cv(key)<2)) return;
    /* Let node 80749 leave the inner 32 units before filtering its paths.
       Only defer during the initial 650 ms so a wedged bot can still reroute. */
    if(BD_I(bs,4900)==80749 && t-s[9]<650) {
        dx=(int)(*(float *)((bs+4908)&DATA_MASK))-s[10];
        dy=(int)(*(float *)((bs+4912)&DATA_MASK))-s[11];
        dz=(int)(*(float *)((bs+4916)&DATA_MASK))-s[12];
        if(dx*dx+dy*dy+dz*dz<1024) {s[14]=2;return;}
    }
    p[0]=(float)s[10];p[1]=(float)s[11];p[2]=(float)s[12];
    add(BD_I(bs,6524),p,48.0f,1);
    s[14]=1;
}
