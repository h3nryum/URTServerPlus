static int S14Selected(int slot,int value){
    return (unsigned)slot<64u&&(value==-1||value==slot);
}
static int S14Detail(int slot){
    char key[32];typedef int (*Read)(const char *);Read cv=(Read)-7;
    @DETAIL@
    return S14Selected(slot,cv(key));
}
