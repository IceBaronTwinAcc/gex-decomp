struct DrawCacheEntry {
    unsigned int field0;
    DrawCacheEntry* field4;
    unsigned int field8;
    short xPos;
    short yPos;
    short field10;
    char field12;
    char field13;
};
extern "C" {
    unsigned short graphics_pack_clut_id(unsigned int, unsigned int);
    void TracePrintf_Debug_00405390(const char*);
    void DRAW_CacheClear_0043e430(int);
    extern char D_004600CC[];
    extern DrawCacheEntry D_00467188[];
    extern DrawCacheEntry FUN_00465370[];
    extern DrawCacheEntry FUN_00464E58[];
}
extern "C" void DRAW_CacheInit_0043e350(void)
{
    unsigned int x2;
    int y;
    DrawCacheEntry* p;
    TracePrintf_Debug_00405390(D_004600CC);
    p = D_00467188;
    int x = 0x140;
    do {
        int y = 0;
        do {
            p->xPos = (short)x;
            p->yPos = (short)y;
            p->field8 = 0;
            p->field13 = (char)y;
            y += 0x20;
            p->field4 = p;
            ++p;
        } while (y < 0x1e0);
        x += 0x10;
    } while (x < 0x400);
    p = FUN_00465370;
    x2 = 0x140;
    do {
        y = 0x1e0;
        do {
            p->xPos = (short)x2;
            p->yPos = (short)y;
            p->field8 = 0;
            p->field10 = (short)graphics_pack_clut_id(x2, (unsigned int)y);
            ++y;
            ++p;
        } while (y < 0x200);
        x2 += 0x10;
    } while ((int)x2 < 0x200);
    p = FUN_00464E58;
    unsigned int x3 = 0x200;
    do {
        y = 0x1e0;
        do {
            p->xPos = (short)x3;
            p->yPos = (short)y;
            p->field8 = 0;
            p->field10 = (short)graphics_pack_clut_id(x3, (unsigned int)y);
            ++y;
            ++p;
        } while (y < 0x200);
        x3 += 0x100;
    } while ((int)x3 < 0x400);
    DRAW_CacheClear_0043e430(1);
}