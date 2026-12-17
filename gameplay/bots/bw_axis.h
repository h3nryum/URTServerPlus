/* Adaptation of Brainworks ViewAxisModify, Ted Vessenes (2002-2007).
 * Isolated acceleration/deceleration kernel; full perception port pending. */
static float BW_Axis(float current,float target,float speed,float dt,float accel,float *velocity) {
    float d=BA_Wrap(target-current), dv=speed-*velocity;
    float a, rad, dec, inc, coast, diff, coeff;
    typedef float (*BW_Sqrt)(float);
    BW_Sqrt root=(BW_Sqrt)-107;
    if(dt<=0) return current;
    a=(dv*dv>=2*(d<0?-d:d)*accel ? (dv>=0?accel:-accel) : (d>=0?accel:-accel));
    rad=dv*dv*0.5f+a*d;
    if(rad<0) rad=0;
    dec=root(rad)/accel;
    inc=dv/a+dec;
    if(inc<0) inc=0;
    if(inc>dt){inc=dt;dec=0;coast=0;}
    else if(inc+dec>dt){dec=dt-inc;coast=0;}
    else coast=dt-inc-dec;
    diff=inc-dec;
    coeff=0.5f*(inc*inc+dec*(inc+diff)+2*coast*diff);
    current=BA_Wrap(current+*velocity*dt+a*coeff);
    *velocity+=a*diff;
    return current;
}
