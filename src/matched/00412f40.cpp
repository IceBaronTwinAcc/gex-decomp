extern "C" {
int __cdecl player_set_collision_edges_for_orientation(void**);
void __cdecl player_follow_moving_platform(void**);
void __cdecl player_clear_tongue_lash_flag(void**);
void __cdecl player_update_tongue_lash(void**);
void __cdecl player_position_caught_object_at_mouth(void**);
void __cdecl FUN_00415120(void**);
void __cdecl FUN_00411160(void**);
void __cdecl FUN_004138B0(void**);
void __cdecl FUN_00413170(void**);
extern void** FUN_004A2888;
extern unsigned char DAT_004A0294;
extern unsigned char DAT_004A0293;
extern unsigned char DAT_004A0295;

void __cdecl PlayerSideTongueLash90_00412f40(void** player) {
    if ((DAT_004A0295 != 0 || DAT_004A0294 != 0) && DAT_004A0293 == 0) {
        player_clear_tongue_lash_flag(player);
        if (FUN_004A2888 != 0) {
            FUN_00415120(player);
            return;
        }
        if (DAT_004A0294 != 0) {
            FUN_004138B0(player);
            return;
        }
        FUN_00413170(player);
        return;
    }
    if (player_set_collision_edges_for_orientation(player) != 0) {
        player_follow_moving_platform(player);
        player[0x26] = (void*)((int)player[0x26] + 0x8000);
        if ((int)player[0x26] >= 0x10000) {
            player[0x26] = (void*)((int)player[0x26] - 0x10000);
            if (player[0x29] != 0 && player[0x15] == (void*)1)
                player[0x15] = (void*)7;
            else
                player[0x15] = (void*)((int)player[0x15] + 1);
            if ((int)player[0x15] > 7) {
                player_clear_tongue_lash_flag(player);
                if (FUN_004A2888 != 0) {
                    FUN_00415120(player);
                    return;
                }
                FUN_00411160(player);
                return;
            }
            player_update_tongue_lash(player);
        }
        player_position_caught_object_at_mouth(player);
    }
}
}