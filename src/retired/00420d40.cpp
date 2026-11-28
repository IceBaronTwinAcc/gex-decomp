extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
extern int probe_pad_2;
extern int probe_pad_3;
extern int probe_pad_4;
extern int probe_pad_5;
extern int probe_pad_6;
}
extern "C" int __cdecl OBI_CheckRemoveObject_0040fce0(int *);
extern "C" int __cdecl UTL_ReallyRandom_00428c80(int);
extern "C" unsigned int __cdecl GetTileFlagsAtPosition_00420c10(unsigned int, unsigned int);
extern "C" void __cdecl GOB_RemoveObject_00419520(void *);
extern "C" void __cdecl GOB_DisplayObject_00444590(void *);
extern "C" int D_0045A6F8;
extern "C" int D_0045A6FC;
extern "C" int D_0045A700;
extern "C" int D_0045A704;
extern "C" int D_0045A708;
extern "C" int D_0045A70C;

extern "C" void __cdecl FUN_00420d40(int *bubble)
{
    int iVar2;
    int iVar1;
    if (OBI_CheckRemoveObject_0040fce0(bubble) != 0) return;

    iVar2 = bubble[0x23];
    if (iVar2 < D_0045A6FC) {
        iVar2 += D_0045A6F8;
    } else if (iVar2 > D_0045A6FC) {
        iVar2 -= D_0045A6F8;
    }
    bubble[0x23] = iVar2;

    if (bubble[0x26] == 0) {
        iVar2 = bubble[0x20];
        iVar1 = D_0045A704;
        if (iVar2 < 0) {
            iVar1 = -iVar1;
            if (iVar1 <= iVar2) {
                bubble[0x26] = 1;
            } else {
                iVar2 = D_0045A700 + iVar2;
                bubble[0x20] = iVar2;
            }
        } else if (iVar1 < iVar2) {
            iVar2 -= D_0045A700;
            bubble[0x20] = iVar2;
        } else {
            bubble[0x26] = 1;
        }
    } else if (bubble[0x27] > 0) {
        bubble[0x27]--;
    } else {
        iVar2 = UTL_ReallyRandom_00428c80(D_0045A708);
        bubble[0x27] = D_0045A70C + iVar2;
        iVar2 = UTL_ReallyRandom_00428c80(9);
        bubble[0x20] = (iVar2 - 4) * 0x10000 >> 2;
    }

    iVar1 = bubble[0x20] + bubble[0x1e];
    bubble[0x1e] = iVar1;
    iVar2 = bubble[0x23] + bubble[0x1f];
    bubble[0x1f] = iVar2;
    if ((GetTileFlagsAtPosition_00420c10(iVar1, iVar2) & 1) != 0)
        GOB_DisplayObject_00444590(bubble);
    else
        GOB_RemoveObject_00419520(bubble);
}