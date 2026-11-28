// Adapted from pc_decomp_backup/src/functions/FUN_004155C0.cpp
// Historical source SHA256: 567379436d7e1f1d4124dc7243ecc8f85cf353ef7bb4a2ad2d75c201765cd882
extern "C" {
extern "C" void __cdecl FUN_00420BC0(void**);
extern "C" void __cdecl FUN_004155A0(void**);

extern "C" void __cdecl InitPlayerStartFromCamera_004155c0(void** player)
{
    FUN_00420BC0(player);
    player[0x1c] = (void*)0x55;
    player[0x14] = (void*)0x29;
    player[0x26] = 0;
    player[0x1b] = (void*)((unsigned int)player[0x1b] | 0x80000000);
    FUN_004155A0(player);
}
}
