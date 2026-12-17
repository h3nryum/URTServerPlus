/* One 64-byte record per client in RC1's unused VM gap.
   Return a signed phase for alternating short turns away from a blocked walk. */
static int BD_Step(int *s,int t,int area,int x,int y,int z,int walk,int f,int r) {
    int dx=x-s[3],dy=y-s[4],dz=z-s[5];
    /* Require recent movement intent before starting a retreat. */
    if(f>=40 || f<=-40 || r>=40 || r<=-40) s[8]=t;
    if(!walk || area<=0 || s[2]<=0 || t<s[0] || t-s[0]>400) {
        s[0]=s[1]=t; s[2]=walk?area:0;
        s[3]=x;s[4]=y;s[5]=z;s[6]=s[7]=s[9]=s[13]=0;
        return 0;
    }
    /* Keep the timer across nearby navigation boundaries. Cancel on a position discontinuity. */
    if(dx>192 || dx< -192 || dy>192 || dy< -192 || dz>64 || dz< -64) {
        s[1]=t;s[3]=x;s[4]=y;s[5]=z;s[6]=s[7]=s[9]=s[13]=0;
    }
    s[2]=area;s[0]=t;
    if(t<s[6] && dx*dx+dy*dy+dz*dz<(s[13]?25600:9216)) return s[7];
    s[6]=0;
    if(dx*dx+dy*dy+dz*dz>=144) {
        s[1]=t;s[3]=x;s[4]=y;s[5]=z;
        return 0;
    }
    if(!s[8] || t<s[8] || t-s[8]>300) {s[1]=t;return 0;}
    if(t-s[1]<300) return 0;
    /* A second stall within 96 units gets a sideways continuation. */
    dx=x-s[10];dy=y-s[11];dz=z-s[12];
    s[13]=s[9]>0 && t-s[9]<=6000 && dx*dx+dy*dy+dz*dz<=9216;
    s[15]=0;s[9]=t;s[10]=x;s[11]=y;s[12]=z;
    s[1]=t;s[6]=t+(s[13]?1050:650);s[7]=(s[7]==1)?-1:1;
    return s[7];
}
