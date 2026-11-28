extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
}
extern "C" {
extern u32 g_smallAllocMax;
extern void* g_heapHandle;
void* __cdecl sub_0044DD80(u32 allocationSize);
__declspec(dllimport) void* __stdcall HeapAlloc(void* heap, u32 flags, u32 size);
}

extern "C" void* __cdecl sub_0044D9E0(u32 allocationSize) {
    allocationSize = (allocationSize + 15) & 0xfffffff0u;
    if (allocationSize <= g_smallAllocMax) {
        void* memory = sub_0044DD80(allocationSize >> 4);
        if (memory != NULL) {
            return memory;
        }
    }
    return HeapAlloc(g_heapHandle, 0, allocationSize);
}
