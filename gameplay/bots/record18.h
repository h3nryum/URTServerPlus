/* Fixed little-endian records. The command stream is interleaved with
 * completed simulation ticks. No names or network identifiers. */
typedef struct {
    int slot,bot,team,flags,ground,cmdms,buttons,packed,eye,psms,life;
    float pos[3],velocity[3],angles[3];int raw[3];
} RecRow18;
typedef struct {int magic,key,ms,n;RecRow18 row[64];} Block18;
typedef struct {int fd,mode,clients,life[64],was[64];Block18 b;} Tape18;
typedef char Check18[(sizeof(RecRow18)==92&&sizeof(Tape18)<=8192)?1:-1];
#define TAPE18 ((Tape18 *)PX_MEM_TAPE18)
void Close18(void){
    typedef void (*Close)(int);Close closeFile=(Close)-14;
    if(TAPE18->fd>0)closeFile(TAPE18->fd);
    TAPE18->fd=0;
}
static void Write18(int ms,int count){
    typedef void (*Write)(void *,int,int);Write writeFile=(Write)-13;
    Tape18 *t=TAPE18;
    t->b.ms=ms;t->b.n=count;
    writeFile(&t->b,16+(count<0?(count==-2?92:0):92*count),t->fd);
}
static void Init18(void){
    char key[40],path[32],msg[48];int i;
    typedef int (*Open)(const char *,int *,int);Open openFile=(Open)-11;
    typedef int (*Read)(const char *);Read cv=(Read)-7;
    typedef void (*Print)(const char *);Print print=(Print)-1;
    Tape18 *t=TAPE18;
    for(i=0;i<sizeof(Tape18)/4;i++)((int *)PX_MEM_TAPE18)[i]=0;
    P3_TAPE
    t->mode=cv(key);if(t->mode<1||t->mode>2)return;
    P3_CLIENTS
    t->clients=cv(key);if(t->clients<1||t->clients>64)return;
    P3_CHECKSUM
    t->b.key=cv(key);t->b.magic=18001818;
    P3_TAPEPATH
    openFile(path,&t->fd,2);
    if(t->fd<=0){P3_TAPEFAIL print(msg);return;}
    Write18(0,-1);
    P3_TAPEOK
    print(msg);
}
static int Row18(int i,int n,int input){
    Tape18 *t=TAPE18;
    int ent=34091368+880*i,ps=*(int *)(ent+520),j,cmd[6],bot;
    RecRow18 *r;
    typedef void (*Get)(int,int *);Get get=(Get)-37;
    if(ps<=0||ps>DATA_MASK-472||!*(int *)(ent+532)||*(int *)(ps+4)!=0||*(int *)(ps+140)!=i){
        t->was[i]=0;return 0;
    }
    bot=(*(int *)(ent+424)&8)!=0;
    if(bot&&(input||t->mode==2))return 0;
    if(!t->was[i]){t->life[i]++;t->was[i]=1;}
    r=&t->b.row[n];r->slot=i;r->life=t->life[i];r->bot=bot;
    r->team=*(int *)(ps+260);r->flags=*(int *)(ps+12);r->ground=*(int *)(ps+68);
    r->eye=*(int *)(ps+164);r->psms=*(int *)ps;
    get(i,cmd);
    r->cmdms=cmd[0];r->buttons=cmd[4];r->packed=cmd[5];
    for(j=0;j<3;j++){
        r->pos[j]=*(float *)(ps+20+j*4);r->velocity[j]=*(float *)(ps+32+j*4);
        r->raw[j]=cmd[j+1];r->angles[j]=*(float *)(ps+152+j*4);
    }
    return 1;
}
void Command18(int i){
    if(TAPE18->fd>0&&(unsigned)i<(unsigned)TAPE18->clients&&Row18(i,0,1))Write18(*(int *)35142032,-2);
}
void Leave18(int i){if((unsigned)i<64u)TAPE18->was[i]=0;}
/* FIX_GUIDE */
void Frame18(int ms,void *stack,int sp){
    int i,n=0;Tape18 *t=TAPE18;
    if(t->fd<=0)return;
    for(i=0;i<t->clients;i++)if(Row18(i,n,0)){GateFlags(stack,sp,&t->b.row[n]);Guide19(ms,&t->b.row[n]);n++;}
    Write18(ms,n);
}
