extern "C" void __cdecl FUN_00420BC0(void**);
extern "C" void __cdecl FUN_00426D20(void**);

extern "C" void __cdecl InitPlayerRunSkidStop_00426da0(void** player)
{
    FUN_00420BC0(player);
    player[0x26] = 0;
    player[0x20] = 0;
    player[0x22] = 0;
    player[0x1c] = (void*)0x1A;
    player[0x14] = (void*)0x32;
    player[0x15] = (void*)3;
    FUN_00426D20(player);
}
