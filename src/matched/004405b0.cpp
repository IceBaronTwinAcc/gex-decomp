typedef struct TilePos { short x; short y; } TilePos;
typedef struct DrawCache { TilePos pos; int data; } DrawCache;
typedef struct ImageCacheEntry { int id; TilePos pos; } ImageCacheEntry;
extern "C" {
extern ImageCacheEntry FUN_0046A678[]; extern ImageCacheEntry *FUN_00460E08; extern int DAT_004A2924; extern int FUN_0046BC78;
extern char D_00460EBC[]; extern char STR_00460EA8[]; extern char D_00460EA0[]; extern char STR_00460E84[]; extern char D_00460E64[]; extern char D_00460E38[]; extern char D_00460E0C[];
void __cdecl TracePrintf_Debug_00405390(const char *format, ...); int **__cdecl LINK_RESOLVE_0040b390(void *base, unsigned int offset); void __cdecl image_cache_allocate_texture_rectangle(DrawCache *cache); void __cdecl graphics_upload_vram_rectangle(DrawCache *cache, short *data); void __cdecl BLOC_FreeBlocks_0040b860(void *base);
void __cdecl RM_LoadTextures_004405b0(void *base, unsigned int rootLink) {
 int **listSlots, **listSlot, **cellSlots, *list, *cell; int cellCount=0; ImageCacheEntry *cache; DrawCache drawCache;
 TracePrintf_Debug_00405390(D_00460EBC); listSlots=LINK_RESOLVE_0040b390(base,rootLink);
 for(listSlot=listSlots;*listSlot!=0;++listSlot){ TracePrintf_Debug_00405390(STR_00460EA8,*listSlot); cellSlots=(int **)(*listSlot=(int *)LINK_RESOLVE_0040b390(base,(unsigned int)*listSlot)); TracePrintf_Debug_00405390(D_00460EA0,cellSlots); for(;*cellSlots!=0;++cellSlots){ TracePrintf_Debug_00405390(STR_00460E84,*cellSlots); *cellSlots=(int *)LINK_RESOLVE_0040b390(base,(unsigned int)*cellSlots); TracePrintf_Debug_00405390(D_00460EA0,*cellSlots); if(*(short *)*cellSlots!=0) ++cellCount; } }
 cache=FUN_0046A678; FUN_00460E08=FUN_0046A678; listSlot=listSlots;
 while((list=*listSlot++)!=0){ cellSlots=(int **)list; while((cell=(int *)*cellSlots++)!=0){ if(*(short *)cell!=0){ drawCache.data=*cell; image_cache_allocate_texture_rectangle(&drawCache); TracePrintf_Debug_00405390(D_00460E64,cell,drawCache.pos.x,drawCache.pos.y); cell++; graphics_upload_vram_rectangle(&drawCache,(short *)cell); cache++; cache[-1].pos=drawCache.pos; } } }
 TracePrintf_Debug_00405390(D_00460E38,cellCount); BLOC_FreeBlocks_0040b860(base); TracePrintf_Debug_00405390(D_00460E0C,DAT_004A2924); FUN_0046BC78=0;
}}