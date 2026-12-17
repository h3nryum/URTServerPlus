/* Westbound Casa. Use a supported shallow corridor across the sloped floor.
 * No command changes until both the forward sweep and stepped supports pass. */
static int Smooth16(float *o,float *dir,float *lo,float *hi,int slot){
    int i,j;float d[3],a[3],b[3],dist,part;
    typedef float (*Root)(float);Root root=(Root)-107;
    typedef int (*Point)(float *);Point area=(Point)-308;
    P3Trace trace=(P3Trace)-25;
    if(S16->map!=-385523861||o[0]<3680||o[0]>3873||o[1]<-1810||o[1]>-1690||o[2]<-5||o[2]>36||dir[0]>-.22f)return 0;
    i=area(o);if(i!=1657&&i!=1788&&i!=1858)return 0;
    d[0]=3653-o[0];d[1]=-1739-o[1];d[2]=0;
    dist=root(d[0]*d[0]+d[1]*d[1]);if(dist<28)return 0;
    d[0]/=dist;d[1]/=dist;
    if(d[0]*dir[0]+d[1]*dir[1]<.20f)return 0;
    for(j=0;j<3;j++)a[j]=o[j];
    b[0]=a[0];b[1]=a[1];b[2]=a[2]+15;
    if(P3Sweep(trace,a,lo,hi,b,slot,33619969)<1)return 0;
    a[2]+=15;
    for(i=1;i<=6;i++){
        part=dist*i/6;
        b[0]=o[0]+part*d[0];b[1]=o[1]+part*d[1];b[2]=o[2]+15+(21-o[2])*i/6;
        if(P3Sweep(trace,a,lo,hi,b,slot,33619969)<1||!P3Ground(trace,b,lo,hi,slot))return 0;
        for(j=0;j<3;j++)a[j]=b[j];
    }
    if(!P3Path(trace,o,d,lo,hi,slot,33619969,12))return 0;
    dir[0]=d[0];dir[1]=d[1];S16->smooth++;return 1;
}
