typedef struct TileSlotStruct {
    struct TileSlotStruct *next;
    struct TileSlotStruct *prev;
    short *owner;
    short x;
    short y;
} TileSlotStruct;
typedef struct DrawCache { short x; short y; short width; short height; } DrawCache;
extern "C" {
extern int decl_pad_0;
extern int decl_pad_1;
extern int decl_pad_2;
extern int decl_pad_3;
extern int decl_pad_4;
extern int decl_pad_5;
extern int decl_pad_6;
extern int decl_pad_7;
extern TileSlotStruct D_00465358;
extern char D_004601E0[];
void __cdecl TracePrintf_Debug_00405390(const char *format, ...);
void __cdecl image_cache_evict_overlapping_slots(DrawCache *cache, int initialise)
{
    TileSlotStruct *slot;
    TileSlotStruct *next;
    int left = cache->x;
    int top = cache->y;
    slot = D_00465358.next;
    int right = cache->x + cache->width;
    int bottom = cache->y + cache->height;
    // Evict stale cache entries before reusing overlapping texture memory.
    while (slot != &D_00465358) {
        if (bottom <= slot->y || slot->y + 32 <= top || slot->x >= right || slot->x + 16 <= left) {
            slot = slot->next;
            continue;
        }
        slot->prev->next = slot->next;
        next = slot->prev->next;
        slot->next->prev = slot->prev;
        if (initialise)
            slot->prev = 0;
        if (slot->owner) {
            *slot->owner = -1;
            slot->owner = 0;
        }
        slot->next = 0;
        slot = next;
        TracePrintf_Debug_00405390(D_004601E0, slot->x, slot->y);
    }
}
}