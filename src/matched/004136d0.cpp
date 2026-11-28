extern "C" {
    extern "C" void __cdecl FUN_00420BC0(void**);
    extern "C" int __cdecl player_probe_facing_tile_attribute_57(void**);
    extern "C" int __cdecl player_play_voice_clip_if_enabled(int);
    extern "C" void __cdecl FUN_00413600(void**);
    extern int DAT_004a0218_pState;

    void __cdecl InitPlayerTailWhap_004136d0(void** player)
    {
        unsigned int uVar1;
        int iVar2;

        FUN_00420BC0(player);
        player[0x1c] = (void*)0x4c;
        player[0x14] = (void*)0x4c;
        player[0x26] = (void*)0;
        uVar1 = player_probe_facing_tile_attribute_57(player);
        player[0x15] = (void*)((uVar1 != 0) ? 3 : 0);
        iVar2 = player_play_voice_clip_if_enabled(0x47);
        if (iVar2 == 0) {
            DAT_004a0218_pState = 0x66;
        }
        FUN_00413600(player);
    }
}
