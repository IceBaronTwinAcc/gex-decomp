extern "C" void __cdecl FUN_00420BC0(void**);
extern "C" void __cdecl FUN_00413AC0(void**);
extern "C" void __cdecl InitPlayerFaceTongueLash_00413ba0(void** player)
{
    FUN_00420BC0(player);
    player[0x15] = 0;
    player[0x26] = 0;
    player[0x28] = 0;
    player[0x1c] = (void*)0x2F;
    player[0x14] = (void*)0x44;
    FUN_00413AC0(player);
}
