extern "C" {
extern char DAT_004A0280;
extern char DAT_004A0281;
extern char DAT_004A0294;
extern char DAT_004A0295;
extern char DAT_004A0293;
extern void* DAT_004A2990;
extern void __cdecl FUN_00421560(void*, void**);
extern void __cdecl FUN_00424090(void**);
extern void __cdecl FUN_00424AA0(void**);

void __cdecl PlayerRunStopFall_00426330(void** player)
{
    if (DAT_004A0280 == 0 && DAT_004A0281 == 0 && DAT_004A0294 == 0 && DAT_004A0295 == 0 && DAT_004A0293 == 0) {
        if (player[0x26] != (void*)0x0) {
            player[0x26] = (void*)((int)player[0x26] - 1);
        } else {
            player[0x26] = (void*)0x3;
            player[0x15] = (void*)((int)player[0x15] + 1);
            if ((int)player[0x15] == 8) {
                FUN_00424090(player);
                return;
            }
        }
        FUN_00421560(DAT_004A2990, player);
        return;
    }
    FUN_00424AA0(player);
}
}
