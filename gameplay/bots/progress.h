/* Track net progress along the original blocked approach, not sideways motion.
 * AAS area transitions are observations, not forced waypoint completion. */
typedef struct {int active,start,last,area; float x,y; int still; float dx,dy; int goalarea; float gx,gy,gz;} BO_Progress;
static int BO_Observe(BO_Progress *p,int now,int area,const float *origin,const float *vel,const float *goal,int goalarea) {
    int dt; float dx,dy,gx,gy,gz;
    if(!p->active)return 0;
    gx=goal[0]-p->gx;gy=goal[1]-p->gy;gz=goal[2]-p->gz;
    if(now<p->last||now-p->last>500||area!=p->area||goalarea!=p->goalarea||gx*gx+gy*gy+gz*gz>64){p->active=0;return 0;}
    dt=now-p->last;p->last=now;
    dx=origin[0]-p->x;dy=origin[1]-p->y;
    /* Allow a sideways detour, but do not credit it as forward progress. */
    if(dx*p->dx+dy*p->dy>=8){p->active=0;return 0;}
    if(vel[0]*vel[0]+vel[1]*vel[1]<400)p->still+=dt;else p->still=0;
    if(p->still>=300||now-p->start>=600){p->active=0;return 1;}
    return 0;
}
static void BO_Begin(BO_Progress *p,int now,int area,const float *origin,const float *dir,const float *goal,int goalarea){
    if(p->active)return;
    p->active=1;p->start=p->last=now;p->area=area;p->x=origin[0];p->y=origin[1];p->still=0;
    p->dx=dir[0];p->dy=dir[1];p->goalarea=goalarea;p->gx=goal[0];p->gy=goal[1];p->gz=goal[2];
}
