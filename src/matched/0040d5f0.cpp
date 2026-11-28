extern "C" void* __cdecl GOB_AddObject_004195d0(int, int, int, int);
extern "C" void __cdecl GOB_RemoveObject_00419520(void**);
extern "C" void __cdecl HelpBoxComputeExtents_0040d740(void**);
extern "C" void __cdecl CLD_RemoveObjectCollision_0041e7c0(void**);
extern "C" int DAT_004a2964;
extern "C" int DAT_00455c04;
extern "C" void* DAT_004a2400[];
extern "C" void __cdecl HelpBoxNew_0040d5f0(int x, int y, int inputString, int param_4)
{
    void** gOb = (void**)GOB_AddObject_004195d0(0x160, x, y, 0);
    if (gOb != 0) {
        unsigned int* ppGVar1;
        void* pGVar2;
        gOb[0x26] = (void*)inputString;
        ppGVar1 = (unsigned int*)(gOb + 0x20);
        gOb[0x27] = (void*)0x6000a;
        gOb[0x28] = (void*)0x70000;
        if (DAT_004a2964 == 0x3f) {
            *(volatile unsigned int*)ppGVar1 = 0xa;
        } else {
            *(volatile unsigned int*)ppGVar1 = 0xe;
        }
        pGVar2 = DAT_004a2400[param_4];
        gOb[0x21] = pGVar2;
        if (DAT_00455c04 == 4 && pGVar2 == 0) {
            GOB_RemoveObject_00419520(gOb);
            return;
        }
        HelpBoxComputeExtents_0040d740(gOb);
        gOb[0x28] = (void*)(((unsigned int)gOb[0x28] & 0xfffffff1) | 1);
        gOb[0x29] = 0;
        gOb[0x2a] = 0;
        *ppGVar1 |= 8;
        CLD_RemoveObjectCollision_0041e7c0(gOb);
        gOb[0x19] = 0;
    }
}