extern "C" {
extern char DAT_004A0293;
extern char DAT_004A0294;
extern char DAT_004A0295;
extern void __cdecl FUN_00422360(void**);
extern void __cdecl FUN_004144E0(void**);
extern void __cdecl FUN_00414C90(void**);
extern void __cdecl FUN_00423800(void**);
extern void __cdecl FUN_00426CA0(void**);

void __cdecl PlayerFaceSwallow_00414fa0(void** player)
{
    if ((DAT_004A0295 != 0 || DAT_004A0294 != 0) && DAT_004A0293 == 0) {
        FUN_00422360(player);
        if (DAT_004A0294 != 0) {
            FUN_004144E0(player);
            return;
        }
        FUN_00414C90(player);
        return;
    }
    FUN_00423800(player);
    player[0x26] = (void*)((int)player[0x26] + 1);
    if ((int)player[0x26] >= 3) {
        player[0x26] = (void*)0x0;
        player[0x15] = (void*)((int)player[0x15] + 1);
        if ((int)player[0x15] > 3) {
            FUN_00422360(player);
            FUN_00426CA0(player);
        }
    }
}
}