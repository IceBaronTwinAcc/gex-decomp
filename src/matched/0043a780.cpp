// Adapted from pc_decomp_backup/src/functions/FUN_0043A780.cpp
// Historical source SHA256: 44cadac567b075e7640356382d9af190d605af3596cf976c420dfc0da8cf31ad
extern "C" {
extern "C" void __cdecl FUN_00441150(void*);

extern "C" void __cdecl ob315Draw_0043a780(void* object)
{
    int segmentIndex = *(int*)((char*)object + 0x9c);
    if (segmentIndex == 1 || segmentIndex == 3 || segmentIndex == 4 || segmentIndex == 5 || segmentIndex == 6) {
        *(int*)((char*)object + 0xc4) = 0;
    }
    FUN_00441150(object);
}
}
