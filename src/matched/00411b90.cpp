extern "C" {
extern int DAT_00457F68;
extern int DAT_00457F6C;
extern int DAT_004580A8;
extern int DAT_00458148;
extern int DAT_0045814C;
extern void __cdecl FUN_00420BC0(void**);
extern void __cdecl FUN_00411A90(void**);

void __cdecl InitPlayerSideInside45Trans_00411b90(void** player)
{
    unsigned int orientationIndex;
    unsigned int pGVar2;
    unsigned int pGVar3;

    FUN_00420BC0(player);
    player[0x1c] = (void*)0x3e;
    player[0x14] = (void*)0x4f;
    orientationIndex = (((unsigned int)player[0x1b] & 0x80000000) ? 8 : 0) | ((int)player[0x31] >> 0x15);
    player[0x26] = 0;
    player[0x15] = 0;
    pGVar2 = (unsigned int)player[0x1e];
    player[0x1e] = (void*)(pGVar2 & 0xffe00000);
    pGVar3 = (unsigned int)(*(int*)((int)&DAT_00457F68 + orientationIndex * 8) | (pGVar2 & 0xffe00000));
    pGVar2 = (unsigned int)player[0x1f];
    player[0x1e] = (void*)pGVar3;
    player[0x1f] = (void*)(pGVar2 & 0xffe00000);
    pGVar2 = (unsigned int)(*(int*)((int)&DAT_00457F6C + orientationIndex * 8) | (pGVar2 & 0xffe00000));
    player[0x1f] = (void*)pGVar2;
    player[0x1e] = (void*)(pGVar3 + *(int*)((int)&DAT_004580A8 + *(int*)((int)&DAT_00458148 + orientationIndex * 8) * 0x14));
    player[0x1f] = (void*)(pGVar2 + *(int*)((int)&DAT_004580A8 + *(int*)((int)&DAT_0045814C + orientationIndex * 8) * 0x14));
    FUN_00411A90(player);
}
}