extern "C" unsigned short __cdecl FUN_004451A0(int, int, int, int);

extern "C" int* __cdecl graphics_init_draw_environment(int* drawEnvironment, unsigned int x, unsigned int y, unsigned int width, unsigned int height)
{
    int* environmentCursor = drawEnvironment;
    for (int i = 0x17; i != 0; i--) { *environmentCursor++ = 0; }
    *(unsigned short*)drawEnvironment = (unsigned short)(x & 0x3ff);
    *(unsigned short*)((char*)drawEnvironment + 2) = (unsigned short)(y & 0x1ff);
    *(unsigned short*)((char*)drawEnvironment + 4) = (unsigned short)width;
    *(unsigned short*)((char*)drawEnvironment + 6) = (unsigned short)height;
    *(unsigned short*)((char*)drawEnvironment + 8) = (unsigned short)(x & 0x3ff);
    *(unsigned short*)((char*)drawEnvironment + 10) = (unsigned short)(y & 0x1ff);
    unsigned short r = FUN_004451A0(0, 0, 0x280, 0);
    *(unsigned short*)((char*)drawEnvironment + 0x14) = r;
    *(unsigned char*)((char*)drawEnvironment + 0x16) = 1;
    *(unsigned char*)((char*)drawEnvironment + 0x17) = 1;
    return drawEnvironment;
}
