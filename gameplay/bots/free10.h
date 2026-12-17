/* View intent is owned by the target solver for a single AI decision.
 * A brief same-enemy gap can retain the last angles, never a new target. */
typedef struct {
    int valid,enemy,stamp,owner,mode,changed,projected,brake;
    float pitch,yaw;
} F10State;
static void F10Reset(F10State *s){
    s->valid=s->mode=s->changed=s->projected=s->brake=s->owner=0;
    s->stamp=0;s->enemy=-1;s->pitch=s->yaw=0;
}
static void F10Save(F10State *s,int bs,int enemy,int now,float p,float y){
    if(enemy<0||enemy>=64||!(p>=-360&&p<=360&&y>=-360&&y<=360))return;
    s->valid=1;s->owner=bs;s->enemy=enemy;s->stamp=now;s->pitch=p;s->yaw=y;
}
static int F10Use(F10State *s,int bs,int enemy,int now,float *p,float *y){
    s->changed=0;s->mode=0;
    if(!s->valid||s->owner!=bs||s->enemy!=enemy||now<s->stamp||now-s->stamp>150){
        s->valid=0;return 0;
    }
    s->mode=s->stamp==now?1:2;
    s->changed=(*p!=s->pitch||*y!=s->yaw);
    *p=s->pitch;*y=s->yaw;return s->mode;
}
/* Project horizontal world intent onto the actual view basis.
 * Retain stock speed, signed right axis and all nonmovement inputs. */
static int F10Axes(signed char *cmd,float x,float y,float scale,float c,float sn,int actions,int flags,int ground,int buttons){
    float f,r;
    if(ground==1023||cmd[2]||(flags&1)||(buttons&256)||(actions&0xbbb0))return 0;
    if(!(scale>0&&scale<=128&&x*x+y*y>.0001f&&x*x+y*y<=1.01f))return 0;
    if(!cmd[0]&&!cmd[1])return 0;
    f=(x*c+y*sn)*scale;r=(x*sn-y*c)*scale;
    if(!(f>=-129&&f<=129&&r>=-129&&r<=129))return 0;
    cmd[0]=(signed char)(f>127?127:(f< -127?-127:f));
    cmd[1]=(signed char)(r>127?127:(r< -127?-127:r));
    return 1;
}
