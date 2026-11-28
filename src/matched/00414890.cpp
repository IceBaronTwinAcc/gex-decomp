// Adapted from pc_decomp_backup/src/functions/FUN_00414890.cpp
// Historical source SHA256: 81fa79cfaa7d17ffb786424b74f029f1e13937629ab50b66030dcdcfe0a789b7
extern "C" {
extern "C" void __cdecl FUN_00420BC0(void**);
extern "C" void __cdecl FUN_00414710(void**);
extern "C" { extern unsigned char DAT_004A0293; }
extern "C" { extern void** DAT_004A2838; }

extern "C" void __cdecl InitPlayerTongueUp_00414890(void** player)
{
    FUN_00420BC0(player);
    player[0x1c] = (void*)0x27;  
    player[0x14] = (void*)0x37;
    player[0x15] = (void*)2;
    player[0x26] = 0;
    if (DAT_004A0293 == 0 && DAT_004A2838 == 0) {
        player[0x27] = 0;
    } else {
        player[0x27] = (void*)1;
    }
    player[0x28] = 0;
    player[0x20] = 0;
    player[0x22] = 0;
    FUN_00414710(player);
}
}
