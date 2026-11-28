extern "C" {
extern "C" void __cdecl FUN_00420BC0(void**);
extern "C" void __cdecl FUN_00412A50(void**);
extern "C" void __cdecl InitPlayerFaceSpin_00412af0(void** player)
{
    FUN_00420BC0(player);
    player[0x26] = 0;
    player[0x27] = 0;
    player[0x29] = 0;
    player[0x1c] = (void*)0x33;
    player[0x14] = (void*)0x45;
    player[0x15] = 0;
    FUN_00412A50(player);
}
}
