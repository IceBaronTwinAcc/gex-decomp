extern "C" {
extern char DAT_004A0293;
extern char DAT_004A0294;
extern char DAT_004A0295;
extern void *DAT_004A2888;
extern void *DAT_004A2990;

void __cdecl player_clear_tongue_lash_flag(int *);
void __cdecl InitPlayerSwallow_00427ce0(int *);
void __cdecl FUN_00424B80(int *);
void __cdecl FUN_00427760(int *);
void __cdecl FUN_00424AA0(int *);
void __cdecl FUN_00424090(int *);
void __cdecl player_update_tongue_lash(int *);
void __cdecl player_update_horizontal_motion(int *);
void __cdecl player_check_horizontal_tile_collision(void *, int *);
int __cdecl collision_sweep_vertical_for_landing(void *, int *);
void __cdecl FUN_004250B0(int *);
void __cdecl player_position_caught_object_at_mouth(int *);

void __cdecl PlayerTongueLash_00427a50(int *player)
{
    if ((DAT_004A0295 != 0 || DAT_004A0294 != 0) && DAT_004A0293 == 0) {
        player_clear_tongue_lash_flag(player);
        if (DAT_004A2888 != 0) {
            InitPlayerSwallow_00427ce0(player);
            return;
        }
        if (DAT_004A0294 != 0) {
            FUN_00424B80(player);
            return;
        }
        FUN_00427760(player);
        return;
    }

    if (++player[0x26] >= 1) {
        player[0x26] = 0;
        if (++player[0x15] > 14) {
            player_clear_tongue_lash_flag(player);
            if (DAT_004A2888 != 0) {
                InitPlayerSwallow_00427ce0(player);
                return;
            }
            if (player[0x29] != 0) {
                FUN_00424AA0(player);
                return;
            }
            FUN_00424090(player);
            return;
        }
        player_update_tongue_lash(player);
    }

    player_update_horizontal_motion(player);
    player_check_horizontal_tile_collision(DAT_004A2990, player);
    if (collision_sweep_vertical_for_landing(DAT_004A2990, player) == 0) {
        if (DAT_004A2888 != 0) {
            InitPlayerSwallow_00427ce0(player);
            player_position_caught_object_at_mouth(player);
            return;
        }
        FUN_004250B0(player);
    }
    player_position_caught_object_at_mouth(player);
}
}
