extern "C" void* g_heapHandle;
__declspec(dllimport) s32 __stdcall HeapFree(void* heap, u32 flags, void* mem);
extern "C" {
s32 __cdecl sub_0044DCD0(void* memory, u32* a, u32* b);
void __cdecl sub_0044DD30(u32 a, u32 b, s32 c);
void __cdecl sub_0044D920(void* memory)
{
    u32 hi;
    u32 lo;
    if (memory != NULL) {
        s32 rv = sub_0044DCD0(memory, &hi, &lo);
        if (rv != 0) {
            sub_0044DD30(lo, hi, rv);
            return;
        }
        HeapFree(g_heapHandle, 0, memory);
        return;
    }
}
}
