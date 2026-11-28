extern "C" {
extern unsigned int g_smallAllocMax;
extern void* g_heapHandle;
extern int D_00462270;
__declspec(dllimport) void* __stdcall HeapAlloc(void* heap, unsigned int flags, unsigned int elementSize);
void* __cdecl sub_0044DD80(unsigned int count);
int __cdecl sub_0044F280(unsigned int elementSize);
}
extern "C" void* __cdecl sub_0044E880(unsigned int count, unsigned int elementSize)
{
    unsigned int allocationSize = count * elementSize;
    void* allocation;
    if (allocationSize <= 0xffffffe0u) {
        allocationSize = allocationSize ? (allocationSize + 15) & ~15u : 16u;
    }
    for (;;) {
        allocation = 0;
        if (allocationSize <= 0xffffffe0u) {
            if (allocationSize <= g_smallAllocMax) {
                allocation = sub_0044DD80(allocationSize >> 4);
                if (allocation) {
                    unsigned int* d = (unsigned int*)allocation;
                    for (unsigned int i = allocationSize >> 2; i != 0; i--) *d++ = 0;
                    unsigned char* c = (unsigned char*)d;
                    for (unsigned int j = allocationSize & 3; j != 0; j--) *c++ = 0;
                }
            }
            if (!allocation) allocation = HeapAlloc(g_heapHandle, 8, allocationSize);
        }
        if (allocation) return allocation;
        if (D_00462270 == 0 || sub_0044F280(allocationSize) == 0) return 0;
    }
}