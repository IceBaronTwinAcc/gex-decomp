extern "C" {
extern s32 gNewHandlerEnabled;
void __cdecl crt_alloc_with_new_handler(u32 allocationSize, s32 flag);
void __cdecl crt_allocate_heap_memory(u32 allocationSize)
{
    crt_alloc_with_new_handler(allocationSize, gNewHandlerEnabled);
}
}