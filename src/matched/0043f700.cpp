extern "C" {
    extern void* __cdecl FUN_00409630(void*, int);
    extern void __cdecl graphics_upload_vram_rectangle(void*, void*);
    extern void __cdecl image_cache_evict_overlapping_slots(void*, int);
    extern void* DAT_004a2af4;
    extern char gFontAtlasUOffset;
    extern char gFontAtlasVOffset;
    extern short gFontAtlasTexturePage;

    struct DrawCache {
        short x;
        short y;
        short width;
        short height;
    };

    void __cdecl TXT_LoadFont_0043f700(void* level, void* fileHandle, int LEV) {
        char* ll = (char*)level;
        ll[8] = 0x20;
        ll[9] = 0x7f;
        *(int*)(ll + 0x10) = -1;
        void* fileMemory = FUN_00409630(fileHandle, LEV);
        *(void**)(ll + 4) = fileMemory;
        *(void**)(ll + 0) = (void*)((int)fileMemory + 4);
        if (DAT_004a2af4 == 0) DAT_004a2af4 = level;
        DrawCache drawCache;
        drawCache.x = 0x3f0;
        drawCache.y = 0x180;
        drawCache.width = *(short*)((int)fileMemory + 0x324) >> 2;
        drawCache.height = *(short*)((int)fileMemory + 0x326);
        graphics_upload_vram_rectangle(&drawCache, (void*)((int)fileMemory + 0x328));
        gFontAtlasUOffset = (char)drawCache.x << 2;
        gFontAtlasVOffset = (char)drawCache.y;
        unsigned short temp = drawCache.x;
        temp &= 0x3c0;
        temp >>= 2;
        temp |= drawCache.y & 0x100;
        gFontAtlasTexturePage = (short)temp >> 4;
        image_cache_evict_overlapping_slots(&drawCache, 1);
    }
}