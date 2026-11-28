// Adapted from pc_decomp_backup/src/functions/FUN_0043A870.cpp
// Historical source SHA256: 1ed4ef42c9da648fb9badea51319e2a94bc728f99525435a5a992c1a37305d09
extern "C" {
extern "C" void* __cdecl FUN_004195D0(int, int, int, int);
extern "C" void __cdecl FUN_00419B80(void**, int);
extern "C" void __cdecl FUN_00444590();

extern "C" void __cdecl ob371Init_0043a870(void** gob)
{
    void* childObject;

    childObject = FUN_004195D0(0, (int)gob[0x1e], (int)gob[0x1f], (int)gob[3]);
    if (childObject != (void*)0) {
        gob[0x26] = childObject;
        *(int*)((int)childObject + 0x54) = 1;
        *(int*)((int)childObject + 0x5c) = 0;
        *(int*)((int)childObject + 0x60) = (int)&FUN_00444590;
        FUN_00419B80((void**)childObject, 2);
    }
    childObject = FUN_004195D0(0, (int)gob[0x1e], (int)gob[0x1f], (int)gob[3]);
    if (childObject != (void*)0) {
        gob[0x27] = childObject;
        *(int*)((int)childObject + 0x54) = 2;
        *(int*)((int)childObject + 0x5c) = 0;
        *(int*)((int)childObject + 0x60) = (int)&FUN_00444590;
        FUN_00419B80((void**)childObject, 6);
    }
    FUN_00419B80(gob, 3);
    gob[0x2d] = (void*)0x10080;
}
}
