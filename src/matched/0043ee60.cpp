extern "C" unsigned char D_00465370;
extern "C" unsigned char D_00464E58;
extern "C" {

struct DrawCacheEntry {
    int field0;
    int field1;
    int field2;
    int field3;
    int field4;
};

void __cdecl image_cache_release_draw_entry(char *tileSelectPtr)
{
    short slotIndex = *(short *)(tileSelectPtr - 2);
    DrawCacheEntry *cacheEntry;

    tileSelectPtr -= 4;

    if (slotIndex >= 0) {
        if (*tileSelectPtr != 0) {
            cacheEntry = ((DrawCacheEntry *)((u32)&D_00464E58) + slotIndex);
        }
        else {
            cacheEntry = ((DrawCacheEntry *)((u32)&D_00465370) + slotIndex);
        }
        cacheEntry->field2 = 0;
        *(short *)(tileSelectPtr + 2) = -1;
    }
}

}
