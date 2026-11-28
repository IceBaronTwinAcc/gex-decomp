extern "C" {
extern int DAT_004642A8;
extern int DAT_004642AC;
extern int DAT_004642B0;
extern int FUN_004A2AC8;
int __cdecl FUN_0040FCE0(void**);
void __cdecl FUN_00419A80(void**);

void __cdecl CollectibleDoIt_00435ba0(void** collectible)
{
    void* pGVar1;
    int iVar2;
    collectible[0x35] = collectible[0x1e];
    collectible[0x36] = collectible[0x1f];
    collectible[0x3f] = collectible[0x1b];
    collectible[0x3d] = collectible[0x14];
    collectible[0x3e] = collectible[0x15];
    collectible[0x39] = 0;
    collectible[0x3a] = 0;
    collectible[0x3b] = 0;
    collectible[0x3c] = 0;
    collectible[0x38] = (void*)(((((int)collectible[0x38] * 2) ^ (unsigned int)collectible[0x38]) & 0x200) ^ (unsigned int)collectible[0x38]);
    collectible[0x38] = (void*)((unsigned int)collectible[0x38] & 0xfffffeff);
    iVar2 = FUN_0040FCE0(collectible);
    if (iVar2 == 0) {
        if (DAT_004642A8 != FUN_004A2AC8) {
            iVar2 = DAT_004642AC;
            DAT_004642A8 = FUN_004A2AC8;
            if (iVar2 > 0) {
                --iVar2;
                DAT_004642AC = iVar2;
                if (iVar2 == 0)
                    DAT_004642B0 = 0;
            }
        }
        if (collectible[0x27] == 0) {
            iVar2 = (int)collectible[0x26] - 1;
            collectible[0x26] = (void*)iVar2;
            if (iVar2 < 0) {
                collectible[0x26] = (void*)2;
                pGVar1 = collectible[0x15];
                collectible[0x15] = (void*)((int)pGVar1 + 1);
            }
        } else {
            pGVar1 = collectible[0x15];
            if (pGVar1 == (void*)11) {
                FUN_00419A80(collectible);
            } else {
                collectible[0x15] = (void*)((int)pGVar1 + 1);
            }
        }
    }
    if (collectible[0x45] == (void*)-1)
        collectible[0x44] = 0;
    collectible[0x45] = (void*)-1;
}
}
