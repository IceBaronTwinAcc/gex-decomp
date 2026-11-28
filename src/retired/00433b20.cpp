extern "C" void __cdecl GOB_ProcessEvents_00433900(void **);
extern "C" void __cdecl GOB_RezzifyObject_00444530(void *);
extern "C" void __cdecl FUN_0042e850(void **);
extern "C" void __cdecl GOB_DisplayObject_00444590(void **);
extern "C" void __cdecl GOB_DisplayObjectScaleAndRotate_00441150(int *);

extern "C" void __cdecl DefDraw_00433b20(int *object)
{
    unsigned int uVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    unsigned int uVar6;
    int iVar7;
    int iVar8;
    int iVar9;

    uVar6 = object[0x38];
    iVar9 = object[0x57];
    uVar6 &= 0xfdffffff;
    object[0x38] = uVar6;
    if ((uVar6 & 0x100000) != 0) {
        object[0x35] = object[0x1e];
        object[0x36] = object[0x1f];
        object[0x3f] = object[0x1b];
        object[0x3d] = object[0x14];
        object[0x3e] = object[0x15];
        object[0x39] = 0;
        object[0x3a] = 0;
        object[0x3b] = 0;
        uVar1 = ((uVar6 * 2 ^ uVar6) & 0x200) ^ uVar6;
        object[0x3c] = 0;
        object[0x38] = uVar1;
        object[0x38] = uVar1 & 0xfffffeff;
        GOB_ProcessEvents_00433900((void **)object);
        if (object[0x45] == -1) object[0x44] = 0;
        object[0x45] = -1;
    }
    if ((object[0x38] & 0x80000U) == 0) {
        if (object[0x2e] > 0) object[0x2e] = object[0x2e] - 1;
        if ((object[0x38] & 0x40000U) != 0) GOB_RezzifyObject_00444530(object);
        iVar8 = 0;
        if (iVar9 != 0) {
            iVar2 = object[0x1e];
            iVar3 = object[0x1f];
            iVar7 = 0;
            iVar4 = *(int *)(iVar9 + 0x15c);
            while (iVar4 != 0) {
                iVar8 = iVar8 + *(int *)(iVar9 + 0x78);
                iVar7 = iVar7 + *(int *)(iVar9 + 0x7c);
                iVar9 = *(int *)(iVar9 + 0x15c);
                iVar4 = *(int *)(iVar9 + 0x15c);
            }
            iVar8 = *(int *)(iVar9 + 0x78) + iVar8 + iVar2;
            object[0x1e] = iVar8;
            iVar9 = iVar3 + *(int *)(iVar9 + 0x7c) + iVar7;
            object[0x1f] = iVar9;
            if ((object[0x38] & 0x40U) == 0) {
                uVar1 = object[0x2e];
                if (uVar1 == 0 || (int)uVar1 % 2 != 0) {
                    GOB_DisplayObject_00444590((void **)object);
                } else {
                    iVar9 = object[0x2f];
                    object[0x2f] = 0x1d001d00;
                    GOB_DisplayObject_00444590((void **)object);
                    object[0x2f] = iVar9;
                }
            } else {
                iVar4 = object[0x32];
                iVar7 = object[0x33];
                object[0x7e] = iVar8;
                object[0x7f] = iVar9;
                FUN_0042e850((void **)object);
                uVar1 = object[0x2e];
                if (uVar1 == 0 || (int)uVar1 % 2 != 0) {
                    GOB_DisplayObjectScaleAndRotate_00441150(object);
                } else {
                    iVar5 = object[0x2f];
                    object[0x2f] = 0x1d001d00;
                    GOB_DisplayObjectScaleAndRotate_00441150(object);
                    object[0x2f] = iVar5;
                }
                object[0x1e] = iVar8;
                object[0x1f] = iVar9;
                object[0x32] = iVar4;
                object[0x33] = iVar7;
            }
            object[0x7e] = object[0x1e];
            object[0x7f] = object[0x1f];
            object[0x38] = object[0x38] | 0x2000000;
            object[0x1e] = iVar2;
            object[0x1f] = iVar3;
            return;
        }
        if ((object[0x38] & 0x40U) != 0) {
            iVar9 = object[0x1e];
            iVar8 = object[0x1f];
            iVar2 = object[0x32];
            iVar3 = object[0x33];
            FUN_0042e850((void **)object);
            uVar1 = object[0x2e];
            if (uVar1 == 0 || (int)uVar1 % 2 != 0) {
                GOB_DisplayObjectScaleAndRotate_00441150(object);
            } else {
                iVar4 = object[0x2f];
                object[0x2f] = 0x1d001d00;
                GOB_DisplayObjectScaleAndRotate_00441150(object);
                object[0x2f] = iVar4;
            }
            object[0x1e] = iVar9;
            object[0x1f] = iVar8;
            object[0x32] = iVar2;
            object[0x33] = iVar3;
            return;
        }
        uVar1 = object[0x2e];
        if (uVar1 != 0 && (int)uVar1 % 2 == 0) {
            iVar9 = object[0x2f];
            object[0x2f] = 0x1d001d00;
            GOB_DisplayObject_00444590((void **)object);
            object[0x2f] = iVar9;
            return;
        }
        GOB_DisplayObject_00444590((void **)object);
    }
}