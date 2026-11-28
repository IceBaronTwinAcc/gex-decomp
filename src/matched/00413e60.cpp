// Adapted from pc_decomp_backup/src/functions/FUN_00413E60.cpp
// Historical source SHA256: de8b5f0ee7182321a242a6c3a09a2f5870957912aa95738c3c05b685acc47a2c
extern "C" {
extern "C" void __cdecl FUN_00420BC0(void**);
extern "C" void __cdecl FUN_00423C80(void**);
extern "C" void __cdecl FUN_00420960(void**);
extern "C" void __cdecl FUN_00413D60(void**);
extern "C" void __cdecl InitPlayerBounceFall_00413e60(void** player)
{
    FUN_00420BC0(player);
    player[0x15] = 0;
    player[0x26] = 0;
    player[0x1c] = (void*)4; 
    player[0x14] = (void*)0x2e;
    player[0x31] = 0;
    if ((int)player[0x23] > 0x20000) player[0x15] = (void*)1;
    if ((int)player[0x23] > 0x50000) player[0x15] = (void*)2;
    FUN_00423C80(player);
    FUN_00420960(player);
    FUN_00413D60(player);
}
}
