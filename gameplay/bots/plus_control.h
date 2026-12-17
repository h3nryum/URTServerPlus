/* PLUS00: final usercmd gate. No persistent VM allocations. */
static int PX_Clamp(int v) { if(v>127)return 127; if(v< -127)return -127; return v; }
static void PX_Apply(int *buttons,signed char *axes,int mode,int f,int r,int u,int attack) {
    if(mode==2) { *buttons=0; axes[0]=(signed char)PX_Clamp(f); axes[1]=(signed char)PX_Clamp(r); axes[2]=(signed char)PX_Clamp(u); }
    if(!attack) *buttons &= ~1;
}
