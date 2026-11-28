extern "C" {
extern u32 gSmallBlockHeapRegionMode;
extern u32 D_00461A40;
extern u32 g_heapList;
extern void *g_heapHandle;
__declspec(dllimport) void * __stdcall VirtualAlloc(void *, u32, u32, u32);
__declspec(dllimport) s32 __stdcall VirtualFree(void *, u32, u32);
__declspec(dllimport) void * __stdcall HeapAlloc(void *, u32, u32);
__declspec(dllimport) s32 __stdcall HeapFree(void *, u32, void *);
}
struct SbhRegion { u32 *next; u32 *prev; u32 currentGroupIndex; u32 cnt; u8 pageStates[0x400]; u8 groupStates[0x400]; u8 *reservedRegionBase; };
extern "C" SbhRegion *sub_0044DA20() {
    SbhRegion *region;
    u8 *regionBase;
    void *(__stdcall *allocateVirtualMemory)(void *,u32,u32,u32);
    u32 heapRegionMode;
    u32 i;

    heapRegionMode = gSmallBlockHeapRegionMode;
    if (heapRegionMode == 0) {
        region = (SbhRegion *)&D_00461A40;
    } else {
        region = (SbhRegion *)HeapAlloc(g_heapHandle, 0, 0x814);
        if (!region) return 0;
    }
    allocateVirtualMemory = VirtualAlloc;
    regionBase = (u8 *)allocateVirtualMemory(0, 0x400000, 0x2000, 4);
    if (regionBase && allocateVirtualMemory(regionBase, 0x10000, 0x1000, 4)) {
        if (region != (SbhRegion *)&D_00461A40) {
            region->next = (u32 *)&D_00461A40;
            region->prev = (u32 *)g_heapList;
            g_heapList = (u32)region;
            *((u32 *)region->prev) = (u32)region;
        } else {
            if (!D_00461A40) D_00461A40 = (u32)&D_00461A40;
            if (!g_heapList) g_heapList = (u32)&D_00461A40;
        }
        region->reservedRegionBase = regionBase;
        region->currentGroupIndex = 0;
        region->cnt = 0x10;
        for (i=0; i<0x400; ++i) {
            region->pageStates[i] = i < 0x10 ? 0xf0 : 0xff;
            region->groupStates[i] = 0xf1;
        }
        for (i=0; i<0x4000; ++i) ((u32*)regionBase)[i]=0;
        for (i=0; i<0x10000; i+=0x1000) {
            *(u32 *)(regionBase+i)=(u32)(regionBase+i+8);
            *(u32 *)(regionBase+i+4)=0xf0;
            *(regionBase+i+0xf8)=0xff;
        }
        return region;
    }
    if (regionBase) VirtualFree(regionBase,0,0x8000);
    if (region != (SbhRegion *)&D_00461A40) HeapFree(g_heapHandle,0,region);
    return 0;
}