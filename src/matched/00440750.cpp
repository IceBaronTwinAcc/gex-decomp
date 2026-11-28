typedef struct ImageCache { short packed; unsigned char offset; unsigned char row; unsigned short source; unsigned short page; } ImageCache;
typedef struct TilePTRStruct { unsigned char unk0[0x10]; unsigned char bank; unsigned char unk11; short cacheSlot; short count; } TilePTRStruct;
extern "C" {
extern int FUN_0046BC78;
extern ImageCache *FUN_00460E08;
extern char DAT_00460f24[];
extern char DAT_00460eec[];
void __cdecl TracePrintf_Debug_00405390(const char *format, ...);
void __cdecl RM_ExtraResolve_00440750(TilePTRStruct *tile)
{
    ImageCache *cache;
    int bank;
    unsigned short source;
    unsigned short page;
    if (tile->cacheSlot < 0 && tile->count) {
        TracePrintf_Debug_00405390(DAT_00460f24, tile, FUN_0046BC78);
        cache = &FUN_00460E08[FUN_0046BC78];
        tile->cacheSlot = (short)FUN_0046BC78;
        FUN_0046BC78++;
        bank = tile->bank & 3;
        source = cache->source;
        page = cache->page;
        cache->packed = (short)(((source & 0x3c0) >> 2) | (page & 0x100)) >> 4 | (bank & 3) << 7;
        cache->row = (unsigned char)page;
        switch (bank) {
        case 1: cache->offset = (source & 0x3f) * 2; break;
        case 2: cache->offset = source & 0x3f; break;
        default: cache->offset = source << 2; break;
        }
    } else {
        TracePrintf_Debug_00405390(DAT_00460eec, FUN_0046BC78, tile->cacheSlot);
    }
}
}
// Rejudge after verified metadata repair.
