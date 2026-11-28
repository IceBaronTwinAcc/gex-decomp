extern "C" void __cdecl GOB_ResetState_00420bc0(void**);
extern "C" void __cdecl GOB_KeepOutOfTiles_00420960(void**);
extern "C" int INT_0045a6d0;

extern "C" void __cdecl player_init_falling_motion(void** player)
{
    GOB_ResetState_00420bc0(player);
    player[0x15] = 0;
    player[0x26] = 0;
    player[0x1c] = (void*)0x10;
    player[0x14] = (void*)0x30;
    player[0x27] = (void*)0x14;
    int pGVar1 = INT_0045a6d0;
    player[0x25] = (void*)0x14000;
    player[0x24] = (void*)0xe0000;
    player[0x21] = (void*)pGVar1;
    GOB_KeepOutOfTiles_00420960(player);
}

/* rescan1 */
