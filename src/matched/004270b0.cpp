extern "C" void __cdecl FUN_00420BC0(void**);
extern "C" void __cdecl FUN_00426FC0(void**);

extern "C" void __cdecl InitPlayerRunSkid_004270b0(void** player)
{
    FUN_00420BC0(player);
    player[0x1c] = (void*)0x18;
    player[0x14] = (void*)0x32;
    player[0x15] = (void*)0;
    player[0x26] = (void*)0;
    player[0x22] = (void*)0;
    player[0x27] = (void*)((0 < (int)player[0x20]) - ((int)player[0x20] < 0));
    FUN_00426FC0(player);
}
