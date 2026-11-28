extern "C" void __cdecl FUN_00420BC0(void**);
extern "C" void __cdecl FUN_00413230(void**);
extern "C" int gPlayerState;
extern "C" void __cdecl InitPlayerSideSpinAround_00413350(void** player)
{
    FUN_00420BC0(player);
    player[0x1c] = (void*)0x49;
    player[0x26] = 0;
    player[0x14] = (void*)0x55;
    player[0x15] = (void*)3;
    gPlayerState = 0x67;
    FUN_00413230(player);
}
