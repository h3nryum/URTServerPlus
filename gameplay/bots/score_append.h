/* Bounded bytewise string operations; reject invalid lengths before writing. */
static int PX_ScoreLength(const char *src,int capacity) {
    int i; for(i=0;i<capacity;i++) if(!src[i])return i; return -1;
}
static int PX_ScoreAppend(char *dst,const char *src,int length,int capacity) {
    int i;
    if(length<0 || capacity<=0 || length>=capacity)return 0;
    for(i=0;i<length;i++)dst[i]=src[i];
    dst[length]=0;return 1;
}
