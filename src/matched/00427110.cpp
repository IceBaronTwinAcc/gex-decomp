extern "C" {
extern void* DAT_004A2990;
extern int __cdecl FUN_00424980(void**);
extern void __cdecl FUN_004213F0(void*);
extern void __cdecl FUN_004213C0(void*, void*);
extern int __cdecl FUN_00421560(void*, void*);
extern void __cdecl FUN_004250B0(void*);
extern void __cdecl FUN_00424AA0(void**);

extern void __cdecl PlayerRunTurnStop_00427110(void** player)
{
    int iVar1;

    iVar1 = FUN_00424980(player);
    if (iVar1 == 0) {
        player[0x26] = (void*)((int)player[0x26] + 1);
        if ((int)player[0x26] >= 2) {
            player[0x26] = (void*)0x0;
            if ((int)player[0x15] == 2) {
                player[0x1b] = (void*)((unsigned int)player[0x1b] ^ 0x80000000);
                FUN_00424AA0(player);
                return;
            }
            player[0x15] = (void*)((int)player[0x15] + 1);
        }
        FUN_004213F0((void*)player);
        FUN_004213C0(DAT_004A2990, (void*)player);
        iVar1 = FUN_00421560(DAT_004A2990, (void*)player);
        if (iVar1 == 0) {
            FUN_004250B0((void*)player);
        }
    }
}
}
