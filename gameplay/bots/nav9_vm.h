/* Load a bounded, little-endian table from this session's game directory. */
static void N9Init(void){
    char key[32],name[48],number[20],msg[64];
    int i,j,n,fd,len;
    N9Shared *s=(N9Shared *)PX_MEM_NAVSHARED;
    N9Local *m;
    typedef void (*StringRead)(const char *,char *,int);
    typedef int (*Open)(const char *,int *,int);
    typedef void (*Read)(void *,int,int);
    typedef void (*Close)(int);
    typedef void (*Print)(const char *);
    StringRead get=(StringRead)-8;Open openFile=(Open)-11;
    Read readFile=(Read)-12;Close closeFile=(Close)-14;Print print=(Print)-1;
    for(i=0;i<64;i++){
        m=(N9Local *)(PX_MEM_NAVLOCAL+i*PX_STRIDE_NAVLOCAL);
        m->cursor=0;
        for(j=0;j<128;j++)m->rows[j].weight=0;
    }
    s->count=0;s->checksum=0;
    P3_CHECKSUM
    number[0]=0;get(key,number,20);
    P3_NAV_PATH
    n=8;
    for(i=0;i<12&&number[i];i++){
        if((number[i]<48||number[i]>57)&&!(i==0&&number[i]==45))return;
        name[n++]=number[i];
    }
    if(!i||number[i])return;
    name[n++]=46;name[n++]=100;name[n++]=97;name[n++]=116;name[n]=0;
    fd=0;len=openFile(name,&fd,0);
    if(fd){
        if(len==sizeof(N9Shared)){
            readFile(s,len,fd);
            if(s->count<0||s->count>256||s->checksum!=((int (*)(const char *))-7)(key))s->count=0;
        }
        closeFile(fd);
    }
    S16->map=((int (*)(const char *))-7)(key);
    S16->plan.key=0;
    name[n-3]=114;name[n-2]=49;name[n-1]=54;
    fd=0;len=openFile(name,&fd,0);
    if(fd){
        if(len==sizeof(Plan16))readFile(&S16->plan,len,fd);
        closeFile(fd);
    }
    if(S16->plan.key!=S16->map)S16->plan.key=0;
    name[n-3]=114;name[n-2]=49;name[n-1]=57;fd=0;len=openFile(name,&fd,0);
    if(fd){if(len==2048)readFile((void *)PX_MEM_RISK,len,fd);closeFile(fd);}
    name[n-3]=102;name[n-2]=105;name[n-1]=120;fd=0;len=openFile(name,&fd,0);
    if(fd){if(len==sizeof(FixBook))readFile(BOOK,len,fd);closeFile(fd);}
    if(BOOK->key!=S16->map||BOOK->count< -1||BOOK->count>8)BOOK->count=0;
    for(i=0;i<BOOK->count;i++)if(BOOK->route[i].n<2||BOOK->route[i].n>64)BOOK->count=0;
    P3_NAV_HEADER
    n=14;msg[n++]=32;for(i=0;number[i];i++)msg[n++]=number[i];
    n=P3Number(msg,n,s->count);msg[n++]=10;msg[n]=0;print(msg);
}
