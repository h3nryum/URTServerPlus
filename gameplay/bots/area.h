static int BArea_Num(char *b,int n,int v) {
    char d[12];unsigned u;int k=0;
    if(v<0){b[n++]=45;u=0u-(unsigned)v;}else u=(unsigned)v;
    do{d[k++]=(char)(48+u%10u);u/=10u;}while(u);
    while(k)b[n++]=d[--k];return n;
}
static void BArea_Report(void) {
    char key[24],zero[2],buf[160];int area,n=0,i;
    float info[13];
    typedef int (*CV)(const char *);
    typedef void (*SET)(const char *,const char *);
    typedef int (*INFO)(int,void *);
    typedef int (*INIT)(void);
    typedef void (*PRINT)(const char *);
    CV cv=(CV)-7;SET set=(SET)-6;INFO get=(INFO)-303;INIT init=(INIT)-305;PRINT print=(PRINT)-1;
    AREA_KEY
    area=cv(key);if(area<=0 || !init())return;
    zero[0]=48;zero[1]=0;set(key,zero);
    if(get(area,info)!=52)return;
    AREA_PREFIX
    n=BArea_Num(buf,n,area);
    /* Output order: mins XYZ, maxs XYZ, center XYZ. */
    for(i=4;i<13;i++){buf[n++]=32;n=BArea_Num(buf,n,(int)info[i]);}
    buf[n++]=10;buf[n]=0;print(buf);
}
