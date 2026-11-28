extern "C" {
    void __cdecl FUN_00420BC0(void**);
    void __cdecl FUN_00420960(void**);
    void __cdecl FUN_00424E80(void**);
    extern int FUN_0045A6D0;
    extern int FUN_004A2A0C;
    extern unsigned char DAT_004a0294;

    void __cdecl player_init_fall(void** player)
    {
        FUN_00420BC0(player);
        player[0x1c] = (void*)0xd;
        player[0x27] = (void*)2;
        int maxHorizontalSpeed = FUN_0045A6D0;
        player[0x25] = (void*)0x14000;
        player[0x21] = (void*)maxHorizontalSpeed;
        player[0x26] = (void*)1;
        player[0x25] = (void*)0x14000;
        player[0x24] = (void*)0xe0000;
        FUN_00420960(player);
        int isDemoMode = FUN_004A2A0C;
        DAT_004a0294 = 0;
        if (isDemoMode != 0) {
            FUN_00424E80(player);
        }
    }
}
