extern "C" {
    extern unsigned char DAT_004a0293;
    extern unsigned char DAT_004a0294;
    extern unsigned char DAT_004a0295;

    void __cdecl player_commit_pending_swallow(void**);
    void __cdecl FUN_004138B0(void**);
    void __cdecl FUN_00413170(void**);
    int __cdecl player_set_collision_edges_for_orientation(void**);
    void __cdecl player_follow_moving_platform(void**);
    void __cdecl FUN_00411160(void**);

    void __cdecl PlayerSideSwallow_00415080(void** player)
    {
        if ((DAT_004a0295 != 0 || DAT_004a0294 != 0) && DAT_004a0293 == 0) {
            player_commit_pending_swallow(player);
            if (DAT_004a0294 != 0) {
                FUN_004138B0(player);
                return;
            }
            FUN_00413170(player);
            return;
        }
        if (player_set_collision_edges_for_orientation(player) != 0) {
            player_follow_moving_platform(player);
            ((int*)player)[0x26]++;
            if (((int*)player)[0x26] >= 3) {
                ((int*)player)[0x26] = 0;
                ((int*)player)[0x15]++;
                if (((int*)player)[0x15] > 3) {
                    player_commit_pending_swallow(player);
                    FUN_00411160(player);
                }
            }
        }
    }
}