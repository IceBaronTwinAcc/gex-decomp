extern "C" {
extern char DAT_004A0293;
extern char DAT_004A0294;
extern char DAT_004A0295;
extern int DAT_004A284C;
extern int DAT_004A01E0;
extern void *DAT_004A2990_BlockAnims;

void __cdecl FUN_00425690(int *);
unsigned int __cdecl player_update_boundary_contact_and_get_previous(int *);
void __cdecl FUN_004250B0(int *);
void __cdecl player_recover_airborne_rotation_and_scale(int *);
int __cdecl player_try_air_to_face_crawl(int *);
int __cdecl player_try_air_tongue_lash(int *);
int __cdecl FUN_00423B40(int *);
void __cdecl FUN_00420960(int *);
void __cdecl FUN_00421900(int *);
void __cdecl player_apply_horizontal_input_in_air(int *, int);
void __cdecl player_update_horizontal_motion(int *);
void __cdecl player_check_horizontal_tile_collision(void *, int *);
void __cdecl player_update_vertical_motion(int *);
void __cdecl player_record_airborne_motion_and_clear_speed();
void __cdecl FUN_0042D2C0(void *, int *, void (__cdecl *)());
void __cdecl player_spawn_splash_on_boundary_crossing(int *);
int __cdecl player_apply_pending_vertical_impulse(int *);
int __cdecl player_try_land_on_contour(int *, int);
void __cdecl FUN_004276E0(int *);

void __cdecl PlayerJumpTailWhack_00425980(int *player)
{
    if (DAT_004A0293 && !DAT_004A0295) {
        FUN_00425690(player);
        return;
    }
    if (DAT_004A0294 && !DAT_004A0295 &&
        player_update_boundary_contact_and_get_previous(player)) {
        FUN_004250B0(player);
        return;
    }
    DAT_004A284C = 1;
    player_recover_airborne_rotation_and_scale(player);
    if (!player_try_air_to_face_crawl(player) &&
        !player_try_air_tongue_lash(player)) {
        int canContinue = !FUN_00423B40(player);
        if (canContinue) {
            if (++player[0x26] >= 2) {
                *(player + 0x26) = 0;
                if (player[0x15] == 4) {
                    FUN_004250B0(player);
                    return;
                }
                ++player[0x15];
                FUN_00420960(player);
                FUN_00421900(player);
            }
            player_apply_horizontal_input_in_air(player, 0x10000);
            player_update_horizontal_motion(player);
            DAT_004A01E0 = 0;
            player_check_horizontal_tile_collision(DAT_004A2990_BlockAnims, player);
            player_update_vertical_motion(player);
            FUN_0042D2C0(DAT_004A2990_BlockAnims, player, player_record_airborne_motion_and_clear_speed);
            player_spawn_splash_on_boundary_crossing(player);
            if (!player_apply_pending_vertical_impulse(player) &&
                player_try_land_on_contour(player, 0)) {
                FUN_004276E0(player);
            }
        }
    }
}
}