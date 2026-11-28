extern "C" unsigned char D_004A2B50;
extern "C" {
    extern void* FUN_004A33AC;
    extern int DAT_004a2f74_TilesPixelBlue;
    extern int DAT_004a2f7c_TilesPixelGreen;
    extern int DAT_004a2f80_TilesPixelRed;
    extern int DAT_004a2f70_TilesUnk1;
    extern int DAT_004a2fa0_TilesToDrawPointer[256];
}

extern "C" int graphics_init_vram_and_modulation_table(void)
{
    void** vramCursor = (void**)FUN_004A33AC;
    for (int n = 0x40000; n != 0; n--) {
        *vramCursor++ = 0;
    }

    DAT_004a2f74_TilesPixelBlue  = -1;
    DAT_004a2f7c_TilesPixelGreen = -1;
    DAT_004a2f80_TilesPixelRed   = -1;
    DAT_004a2f70_TilesUnk1       = -1;

    int* drawPointerCursor = DAT_004a2fa0_TilesToDrawPointer;
    for (int m = 0x100; m != 0; m--) {
        *drawPointerCursor++ = 0;
    }

    unsigned int modulationIndex = 0;
    do {
        int modulationValue = (int)(modulationIndex & 0x1f) * ((int)modulationIndex >> 5);
        modulationValue = modulationValue / 16;
        if (modulationValue >= 0x20) modulationValue = 0x1f;
        if (modulationValue < 0) modulationValue = 0;
        ((unsigned char*)((u32)&D_004A2B50))[modulationIndex] = (unsigned char)modulationValue;
        modulationIndex++;
    } while (modulationIndex != 0x400);

    return 1;
}