// Adapted from pc_decomp_backup/src/functions/FUN_00426D20.cpp
extern "C" {
extern void* DAT_004A2990;
void __cdecl FUN_004213F0(void*);
void __cdecl FUN_004213C0(void*, void*);
int __cdecl FUN_00421560(void*, void*);
void __cdecl FUN_00424090(void*);
int __cdecl FUN_00424980(void*);
void __cdecl FUN_004250B0(void*);

void __cdecl PlayerRunSkidStop_00426d20(void** player)
{
    player[0x26] = (void*)((int)player[0x26] + 1);
    if ((int)player[0x26] >= 2) {
        player[0x26] = (void*)0x0;
        if ((int)player[0x15] == 5) {
            FUN_00424090((void*)player);
            return;
        }
        player[0x15] = (void*)((int)player[0x15] + 1);
    }
    FUN_004213F0((void*)player);
    FUN_004213C0(DAT_004A2990, (void*)player);
    if (FUN_00424980((void*)player) == 0) {
        if (FUN_00421560(DAT_004A2990, (void*)player) == 0) {
            FUN_004250B0((void*)player);
        }
    }
}
}
