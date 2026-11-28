extern "C" int __cdecl __callnewh(unsigned int allocationSize);
extern "C" void* __cdecl crt_alloc_aligned_heap_block(unsigned int allocationSize);
extern "C" void* __cdecl crt_alloc_with_new_handler(unsigned int allocationSize, int retryOnFailure)
{
    void* memory;
    if (allocationSize > 0xffffffe0u) return 0;
    allocationSize = allocationSize ? allocationSize : 1;
    do {
        memory = (allocationSize <= 0xffffffe0u) ? crt_alloc_aligned_heap_block(allocationSize) : 0;
        if (memory != 0 || retryOnFailure == 0) return memory;
    } while (__callnewh(allocationSize) != 0);
    return 0;
}