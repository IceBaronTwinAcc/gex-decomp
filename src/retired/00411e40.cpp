typedef struct CLDEdges { int points[6]; int left; int right; int top; int bottom; } CLDEdges;
extern "C" {
extern int DAT_004583e8[][5]; extern int DAT_00458488[]; extern int DAT_0045848c[]; extern int DAT_00458508[]; extern int DAT_00458368[]; extern int DAT_0045836c[]; extern unsigned int FUN_004A2864;
void __cdecl FUN_00421cd0_xpos_ypos_related(int *); int __cdecl FUN_00421f20_pStateUnk_Side(int *); int __cdecl CLD_ComputeAngleEdges_0041cb80(int *, CLDEdges *); void __cdecl FUN_00411160(int *);
void __cdecl PlayerSideInside90Trans_00411e40(int *gex) {
    FUN_00421cd0_xpos_ypos_related(gex);
    if (!FUN_00421f20_pStateUnk_Side(gex)) return;
    int phase = gex[0x26] + 0x8000; gex[0x26] = phase;
    if (phase <= 0x10000) return;
    int flags = gex[0x1b];
    int angle = gex[0x31];
    int dir = ((unsigned int)(flags & 0x80000000) >> 28) | (angle >> 21);
    gex[0x26] = phase - 0x10000;
    int index = ++gex[0x15];
    int xstep = DAT_004583e8[DAT_00458488[dir * 2]][index];
    int xpos = gex[0x1e];
    gex[0x1e] = xpos + xstep;
    int ystep = DAT_004583e8[DAT_0045848c[dir * 2]][index];
    int ypos = gex[0x1f];
    gex[0x1f] = ypos + ystep;
    if (index <= 3) return;
    int exitDir = DAT_00458508[dir];
    gex[0x31] = (exitDir & 7) << 21;
    flags &= 0x7fffffff;
    gex[0x1b] = flags;
    if (exitDir & 8) gex[0x1b] = flags | 0x80000000;
    if (gex[0x2a] != 0) {
        if (gex[0x2a] == 2) { CLDEdges edges; if (FUN_004A2864 != 0 && CLD_ComputeAngleEdges_0041cb80((int *)FUN_004A2864, &edges)) gex[0x1e] = exitDir ? edges.left : edges.right; }
        else { gex[0x1e] &= 0xffe00000; gex[0x1e] |= DAT_00458368[exitDir * 2]; }
    }
    if (gex[0x2b] != 0) {
        if (gex[0x2b] == 2) { CLDEdges edges; if (FUN_004A2864 != 0 && CLD_ComputeAngleEdges_0041cb80((int *)FUN_004A2864, &edges)) gex[0x1f] = edges.bottom; }
        else { gex[0x1f] &= 0xffe00000; gex[0x1f] |= DAT_0045836c[exitDir * 2]; }
    }
    FUN_00411160(gex);
}
}