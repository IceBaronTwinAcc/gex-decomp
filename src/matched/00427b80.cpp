// Repaired from pc_decomp_backup/src/functions/FUN_00427B80.cpp analysis
extern "C" void __cdecl FUN_00420BC0(void**);
extern "C" { extern unsigned char DAT_004A0282; }
extern "C" void __cdecl FUN_00414890(void**);
extern "C" void __cdecl FUN_00427A50(void**);

extern "C" void __cdecl InitPlayerTongueLash_00427b80(void** player)
{
    FUN_00420BC0(player);
    if (DAT_004A0282 != 0) {
        FUN_00414890(player);
        return;
    }
    int state = (int)player[0x1c];
    if (state == 0x16 || state == 0x18) {
        player[0x29] = (void*)1;
    } else {
        player[0x29] = 0;
    }
    player[0x1c] = (void*)0x25;
    player[0x15] = 0;
    player[0x26] = 0;
    player[0x28] = 0;
    player[0x22] = 0;
    player[0x14] = (void*)0x2d;
    FUN_00427A50(player);
}
