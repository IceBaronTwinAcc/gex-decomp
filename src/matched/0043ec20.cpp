typedef struct CachePos { short x; short y; } CachePos;
typedef struct DrawCache { CachePos pos; short width; short height; } DrawCache;
extern "C" {
extern CachePos gImageCacheCursor;
extern short gImageCacheColumnMaxWidth;
void __cdecl image_cache_evict_overlapping_slots(DrawCache *cache, int initialise);
void __cdecl image_cache_allocate_texture_rectangle(DrawCache *tile)
{
    if (gImageCacheCursor.y <= 0x100 && tile->height + gImageCacheCursor.y > 0x100)
        gImageCacheCursor.y = 0x100;
    if (tile->height + gImageCacheCursor.y > 0x1e0) {
        gImageCacheCursor.x += gImageCacheColumnMaxWidth;
        gImageCacheCursor.y = 0;
        gImageCacheColumnMaxWidth = 0;
    }
    if (((tile->width + gImageCacheCursor.x - 1) & ~0x3f) > gImageCacheCursor.x) {
        gImageCacheCursor.x = (gImageCacheCursor.x + tile->width - 1) & ~0x3f;
        gImageCacheCursor.y = 0;
        gImageCacheColumnMaxWidth = 0;
    }
    if (tile->width > gImageCacheColumnMaxWidth)
        gImageCacheColumnMaxWidth = tile->width;
    tile->pos = gImageCacheCursor;
    gImageCacheCursor.y += tile->height;
    image_cache_evict_overlapping_slots(tile, 0);
}
}

/* rescan1 */
