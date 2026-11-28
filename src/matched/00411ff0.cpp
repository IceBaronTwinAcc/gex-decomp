extern "C" unsigned char D_004583E8;
extern "C" void __cdecl GOB_ResetState_00420bc0(int *gex);
extern "C" void __cdecl FUN_00411E40(int *gex);
extern "C" int DAT_00457F68;
extern "C" int DAT_00457F6C;
extern "C" int DAT_004583e8;
extern "C" int DAT_00458488;
extern "C" int DAT_0045848c;

extern "C" void __cdecl player_init_inside_corner_turn(int *gex, int xMode, int yMode)
{
    GOB_ResetState_00420bc0(gex);

    gex[0x1c] = 0x42;
    gex[0x14] = 0x51;

    unsigned int direction = (((unsigned int)gex[0x1b] & 0x80000000) ? 8 : 0)
                       | ((unsigned int)(gex[0x31] >> 0x15));

    gex[0x26] = 0;
    gex[0x15] = 0;

    if (xMode == 1) {
        int v = gex[0x1e];
        gex[0x1e] = v & 0xffe00000;
        gex[0x1e] = *(int *)((int)&DAT_00457F68 + direction * 8) | (v & 0xffe00000);
    }

    if (yMode == 1) {
        int v = gex[0x1f];
        gex[0x1f] = v & 0xffe00000;
        gex[0x1f] = *(int *)((int)&DAT_00457F6C + direction * 8) | (v & 0xffe00000);
    }

    gex[0x1e] = gex[0x1e] + *(int *)(((u32)&D_004583E8) + *(int *)((int)&DAT_00458488 + direction * 8) * 0x14);
    gex[0x1f] = gex[0x1f] + *(int *)(((u32)&D_004583E8) + *(int *)((int)&DAT_0045848c + direction * 8) * 0x14);

    gex[0x2a] = xMode;
    gex[0x2b] = yMode;

    FUN_00411E40(gex);
}