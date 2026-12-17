/* PLUS02: scoped communication and decision gates; no persistent VM state. */
static int PX_Selected(int slot,int selected) { return slot>=0 && slot<64 && slot==selected; }
static int PX_IsSpeech(const char *s) {
    /* Match command tokens, not arbitrary substrings. */
    if(s[0]=='s' && s[1]=='a' && s[2]=='y' && (s[3]==0 || s[3]==' ' || s[3]=='_'))return 1;
    if(s[0]=='u' && s[1]=='t' && s[2]=='_' && s[3]=='r' && s[4]=='a' && s[5]=='d' && s[6]=='i' && s[7]=='o' && (s[8]==0 || s[8]==' '))return 2;
    if(s[0]=='v' && s[1]=='s' && s[2]=='a' && s[3]=='y' && (s[4]==0 || s[4]==' ' || s[4]=='_'))return 2;
    return 0;
}
