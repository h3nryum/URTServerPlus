/* Immediate local steering: preserve forward progress, never alter view or buttons. */
static int P3Assist(P3Trace trace,const float *origin,const float *dir,const float *lo,const float *hi,int slot,int mask,float distance){
    float a[3],b[3],end[3],best=0,clear,c,s; int i,j,choice=0;
    for(j=0;j<3;j++)a[j]=origin[j];a[2]+=1;
    for(j=0;j<3;j++)b[j]=a[j]+dir[j]*distance;
    clear=P3Sweep(trace,a,lo,hi,b,slot,mask);
    if(clear>=.85f)return 0;
    best=clear+.20f;
    for(i=-1;i<=1;i+=2){
        c=.8660254f;s=i*.5f;
        b[0]=a[0]+distance*(dir[0]*c-dir[1]*s);b[1]=a[1]+distance*(dir[1]*c+dir[0]*s);b[2]=a[2];
        clear=P3Sweep(trace,a,lo,hi,b,slot,mask);
        if(clear<.85f||clear*c<=best)continue;
        for(j=0;j<3;j++)end[j]=b[j];end[2]-=48;
        if(P3Sweep(trace,b,lo,hi,end,slot,65537)>=1)continue;
        best=clear*c;choice=i;
    }
    return choice;
}
static void P3Rotate(int f,int r,int choice,int *nf,int *nr){
    float x=.8660254f*f+choice*.5f*r,y=.8660254f*r-choice*.5f*f,m;
    m=x<0?-x:x;if((y<0?-y:y)>m)m=y<0?-y:y;
    if(m>127){x*=127/m;y*=127/m;}
    *nf=P3Axis(x);*nr=P3Axis(y);
}
