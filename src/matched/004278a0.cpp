extern "C" {
extern char DAT_004A0280;
extern char DAT_004A0281;
extern char DAT_004A0283;
extern char DAT_004A0294;
extern void* DAT_004A2990;
extern int __cdecl FUN_00421560(void*, void**);
extern void __cdecl FUN_00424B80(void**);
extern void __cdecl FUN_00427850(void**);
extern void __cdecl FUN_004250B0(void**);
extern void __cdecl FUN_00424090(void**);
extern void __cdecl FUN_004213F0(void*);
extern void __cdecl FUN_004213C0(void*, void*);

void __cdecl PlayerUnDucking_004278a0(void** player)
{
    int iVar1;

    if (DAT_004A0294 != 0) {
        FUN_00424B80(player);
        return;
    }
    if (DAT_004A0283 != 0 && DAT_004A0280 == 0 && DAT_004A0281 == 0) {
        FUN_00427850(player);
        return;
    }
    iVar1 = FUN_00421560(DAT_004A2990, player);
    if (iVar1 == 0) {
        FUN_004250B0(player);
        return;
    }
    player[0x26] = (void*)((int)player[0x26] + 1);
    if ((int)player[0x26] >= 4) {
        FUN_00424090(player);
        return;
    }
    FUN_004213F0((void*)player);
    FUN_004213C0(DAT_004A2990, (void*)player);
}
}
