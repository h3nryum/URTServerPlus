#define RUN17(i) ((Run17 *)(PX_MEM_RUN17+(i)*PX_STRIDE_RUN17))
static float Root17(float x){typedef float (*Root)(float);Root root=(Root)-107;return root(x);}
/* PORTABLE17 */
void Capture17(int bs,int goal,int flags,int result){
    int slot,now,ps,area;Run17 *p;float vx,vy,range;
    typedef int (*View)(int,int,int,float,float *);
    View view=(View)-555;
    if(bs<=0||bs>DATA_MASK-6600||goal<=0||goal>DATA_MASK-56||result<=0||result>DATA_MASK-52)return;
    slot=*(int *)(bs+8);if((unsigned)slot>=64u)return;
    p=RUN17(slot);now=*(int *)35142032;
    if(p->owner!=bs||now<p->last){Reset17(p);p->owner=bs;}
    area=*(int *)(goal+12);
    if(*(int *)result||*(int *)(result+8)||(*(int *)(result+16)&16777215)!=2||area<=0){
        p->valid=p->clear=0;return;
    }
    if(p->goal!=area){p->next=p->valid=p->clear=0;p->goal=area;}
    if(now<p->next)return;
    p->valid=p->clear=0;p->next=now+150+(slot%3)*25;
    ps=*(int *)(34091368+slot*880+520);
    if(ps<=0||ps>DATA_MASK-188||*(int *)(ps+4)!=0||*(int *)(bs+6540)>=0)return;
    vx=*(float *)(ps+32);vy=*(float *)(ps+36);
    range=110+.78f*Root17(vx*vx+vy*vy);if(range>400)range=400;
    if(!(range>=110)||!view(*(int *)(bs+6524),goal,flags,range,p->point))return;
    p->valid=1;p->until=now+275;p->check=0;
}
static void SetAxes17(signed char *cmd,float *d,float c,float s,int full){
    int f,r;
    P3PreserveStrength(full?127:cmd[0],cmd[1],d[0]*c+d[1]*s,d[0]*s-d[1]*c,&f,&r);
    cmd[0]=f;cmd[1]=r;
}
static void Event17(int event,int now,int slot,int before,int after){
    char msg[96];int n;typedef void (*Print)(const char *);Print print=(Print)-1;
    P3_JUMPMSG
    n=14;n=P3Number(msg,n,event);n=P3Number(msg,n,now);n=P3Number(msg,n,slot);
    n=P3Number(msg,n,before);n=P3Number(msg,n,after);msg[n++]=10;msg[n]=0;print(msg);
}
static void Line17(int now,int slot,float *o,float *dir,float *d,float length){
    char msg[160];int i,n;
    typedef void (*Print)(const char *);Print print=(Print)-1;
    P3_LINE
    n=14;n=P3Number(msg,n,now);n=P3Number(msg,n,slot);
    for(i=0;i<3;i++)n=P3Number(msg,n,(int)o[i]);
    for(i=0;i<2;i++)n=P3Number(msg,n,(int)(o[i]+dir[i]*length));
    for(i=0;i<2;i++)n=P3Number(msg,n,(int)(o[i]+d[i]*length));
    msg[n++]=10;msg[n]=0;print(msg);
}
static int Ground17(int bs,int ps,int slot,int now,float *o,float *dir,float *lo,float *hi,float vx,float vy,float speed,float c,float s,signed char *cmd){
    Run17 *p=RUN17(slot);float bend[3],d[3],len,along,span,travel[3];int hop,smooth;
    char key[32];typedef int (*CV)(const char *);CV cv=(CV)-7;
    P3Trace trace=(P3Trace)-25;
    if(p->launch||!p->valid||p->owner!=bs||now>p->until||!(speed>55)||*(int *)(ps+68)!=1022||(*(int *)(bs+504)&~256))return 0;
    if(!Direction17(p,o,dir,d,&len))return 0;
    P3_HOPS
    hop=cv(key);
    P3_SMOOTH
    smooth=cv(key);
    if(!hop&&!smooth)return 0;
    along=(vx*d[0]+vy*d[1])/speed;
    if(hop>0&&Ready17(now,p,speed,along,len,*(int *)(ps+12),*(int *)(ps+184),*(int *)(ps+48),*(float *)(ps+40))){
        span=speed*.75f+24;travel[0]=vx/speed;travel[1]=vy/speed;travel[2]=0;
        p->ready=now+250;
        if(JumpSpace17(trace,o,travel,span,slot)&&Corridor17(trace,o,travel,span,lo,hi,slot,1)){
            p->launch=now;p->air=0;p->wallTry=p->leanUntil=0;p->startSpeed=speed;p->dx=d[0];p->dy=d[1];
            cmd[2]=127;Event17(1,now,slot,(int)speed,0);return 1;
        }
    }
    if(!smooth)return 0;
    if(dir[0]*d[0]+dir[1]*d[1]>.999f&&(!p->adaptive||!Bend24(vx,vy,speed,d,bend)))return 0;
    if(now>=p->check||(p->adaptive&&p->checkX*d[0]+p->checkY*d[1]<.985f)){
        p->checkX=d[0];p->checkY=d[1];
        p->check=now+125;
        p->clear=Corridor17(trace,o,d,len,lo,hi,slot,0);
    }
    if(!p->clear||!P3Path(trace,o,d,lo,hi,slot,33619969,len<48?len:48))return 0;
    if(now>=p->logAt){
        p->logAt=now+750;
        P3_RECORD
        if(cv(key))Line17(now,slot,o,dir,d,len);
    }
    if(p->adaptive&&Bend24(vx,vy,speed,d,bend)&&P3Path(trace,o,bend,lo,hi,slot,33619969,40))
        SetAxes17(cmd,bend,c,s,0);
    else SetAxes17(cmd,d,c,s,0);
    S16->smooth++;return 1;
}
static void Flight17(int bs,int ps,int slot,int now,int ground,int attack,float vx,float vy,float speed,signed char *cmd){
    Run17 *p=RUN17(slot);float yaw,d[3],a[3],b[3],lo[3],hi[3];int i,delta;
    typedef float (*Trig)(float);Trig cs=(Trig)-105,sn=(Trig)-104;
    if(now<p->last||now-p->last>400){p->launch=p->air=p->chain=0;}
    p->last=now;
    if(!p->launch||p->owner!=bs)return;
    delta=now-p->launch;
    if(attack||*(int *)(bs+6540)>=0||cmd[2]<0||delta>1200||speed<100||speed>600||(*(int *)(ps+12)&1)){
        p->launch=p->chain=0;p->ready=now+1200;Event17(4,now,slot,(int)p->startSpeed,(int)speed);return;
    }
    if(ground!=1023){
        if(!p->air&&delta<180)return;
        if(p->air){
            Event17(3,now,slot,(int)p->startSpeed,(int)speed);
            p->chain++;
            if(speed<p->startSpeed+3||p->chain>=2){p->ready=now+1800;p->chain=0;}
            else p->ready=now;
        }else{p->ready=now+1200;Event17(4,now,slot,(int)p->startSpeed,(int)speed);}
        p->launch=p->air=0;return;
    }
    if(!p->air){p->air=1;Event17(2,now,slot,(int)p->startSpeed,(int)speed);}
    if(delta>650||(vx*p->dx+vy*p->dy)<speed*.94f||cmd[2]||(*(int *)(bs+504)&~256))return;
    for(i=0;i<3;i++){a[i]=*(float *)(ps+20+4*i);b[i]=a[i]+.15f*(*(float *)(ps+32+4*i));}
    lo[0]=lo[1]=-15;lo[2]=-24;hi[0]=hi[1]=15;hi[2]=32;
    if(P3Sweep((P3Trace)-25,a,lo,hi,b,slot,33619969)<1)return;
    yaw=((*(int *)(bs+496)+*(int *)(bs+76))&65535)*.00009587379924f;
    if(p->adaptive&&p->wall&&!p->wallTry&&delta>=180&&delta<=350&&speed>=250&&
       !(*(int *)(ps+12)&2)&&*(int *)(ps+184)>45){
        p->wallTry=1;d[0]=p->dx;d[1]=p->dy;d[2]=0;
        if(Wall24((P3Trace)-25,slot,a,d,lo,hi))cmd[2]=127;
    }
    AirVector17(p,vx,vy,speed,d);SetAxes17(cmd,d,cs(yaw),sn(yaw),1);
}
