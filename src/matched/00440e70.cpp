typedef struct TilePos { short x; short y; } TilePos;
typedef struct DrawCache { TilePos pos; int data; } DrawCache;
typedef struct ImageCacheEntry { int id; TilePos pos; } ImageCacheEntry;
extern "C" {
extern ImageCacheEntry FUN_0046BD00[];
extern ImageCacheEntry *FUN_00460F6C;
extern int DAT_004A2924;
extern int FUN_0046BCF8;
extern char D_0046100C[];
extern char D_00460FE0[];
extern char D_00460FCC[];
extern char D_00460F9C[];
extern char D_00460F70[];
void __cdecl TracePrintf_Debug_00405390(const char *format, ...);
int **__cdecl LINK_RESOLVE_0040b390(void *base, unsigned int textureTableOffset);
void __cdecl image_cache_allocate_texture_rectangle(DrawCache *cache);
void __cdecl graphics_upload_vram_rectangle(DrawCache *cache, short *data);
void __cdecl BLOC_FreeBlocks_0040b860(void *base);
void __cdecl GOB_LoadTextures_00440e70(void *base, unsigned int textureTableOffset)
{
    int ***textureTable; int ***tableCursor; int **textureListCursor; int **textureEntryCursor; int *image; int nullTableEntryCount; int loadedImageCount;
    ImageCacheEntry *cache; DrawCache drawCache;
    nullTableEntryCount = 0; loadedImageCount = 0;
    TracePrintf_Debug_00405390(D_0046100C);
    textureTable = (int ***)LINK_RESOLVE_0040b390(base, textureTableOffset);
    tableCursor = textureTable;
    do {
        if (*tableCursor) {
            textureListCursor = *tableCursor = LINK_RESOLVE_0040b390(base, (unsigned int)*tableCursor);
            for (; *textureListCursor; textureListCursor++) {
                *textureListCursor = (int *)LINK_RESOLVE_0040b390(base, (unsigned int)*textureListCursor);
                if (*(short *)*textureListCursor) loadedImageCount++;
            }
        } else nullTableEntryCount++;
        tableCursor++;
    } while (nullTableEntryCount < 2);
    cache = FUN_0046BD00;
    FUN_00460F6C = cache;
    tableCursor = textureTable; nullTableEntryCount = 0;
    do {
        textureEntryCursor = *tableCursor;
        if (!textureEntryCursor) nullTableEntryCount++;
        else {
            while ((image = *textureEntryCursor++) != 0) {
                if (*(short *)image) {
                    drawCache.data = *image;
                    image_cache_allocate_texture_rectangle(&drawCache);
                    TracePrintf_Debug_00405390(D_00460FE0, image, cache - FUN_00460F6C, drawCache.pos.x, drawCache.pos.y);
                    image++;
                    TracePrintf_Debug_00405390(D_00460FCC, ((unsigned short *)image)[-2], ((unsigned short *)image)[-1]);
                    cache++;
                    graphics_upload_vram_rectangle(&drawCache, (short *)image);
                    cache[-1].pos = drawCache.pos;
                }
            }
        }
        tableCursor++;
    } while (nullTableEntryCount < 2);
    TracePrintf_Debug_00405390(D_00460F9C, loadedImageCount);
    BLOC_FreeBlocks_0040b860(base);
    TracePrintf_Debug_00405390(D_00460F70, DAT_004A2924);
    FUN_0046BCF8 = 0;
}
}
