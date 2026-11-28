extern "C" {
extern unsigned char DAT_004A0285;
extern unsigned char DAT_004A0294;
extern void *DAT_004A2990;
extern int DAT_004a01e0;
void __cdecl player_recover_airborne_rotation_and_scale(int *);
int __cdecl player_try_airborne_action(int *);
int __cdecl FUN_00423B40(int *);
unsigned int __cdecl player_update_boundary_contact_and_get_previous(int *);
void __cdecl FUN_00424E50(int *);
void __cdecl FUN_004250B0(int *);
void __cdecl player_apply_horizontal_input_in_air(int *, int);
void __cdecl player_update_horizontal_motion(int *);
void __cdecl player_check_horizontal_tile_collision(void *, int *);
int __cdecl player_try_air_to_side_crawl(int *);
void __cdecl player_update_vertical_motion(int *);
unsigned int __cdecl FUN_00421900(int *);
void __cdecl player_record_airborne_motion_and_clear_speed(int *, int);
void __cdecl FUN_00425030(int *);
void __cdecl FUN_0042D2C0(void *, int *, void (__cdecl *)(int *, int));
void __cdecl player_spawn_splash_on_boundary_crossing(int *);
int __cdecl player_apply_pending_vertical_impulse(int *);
int __cdecl player_try_land_on_contour(int *, int);
void __cdecl FUN_00425C10(int *);
void __cdecl PlayerStandJump_00424bd0(int *player)
{
    int shouldContinue;
    player_recover_airborne_rotation_and_scale(player);
    if (DAT_004A0285 == 0 && player[0x28] == 0) {
        player[0x26] = 0;
    } else {
        if (player[0x26] != 0 || player[0x28] != 0) {
            if (player[0x26] != 0)
                --player[0x26];
            player[0x23] = player[0x27];
        }
    }
    if (player[0x28] != 0)
        --player[0x28];
    shouldContinue = !player_try_airborne_action(player);
    if (shouldContinue) {
        if (player[0x29] != 0)
            shouldContinue = !FUN_00423B40(player);
        else
            --player[0x29];
        if (shouldContinue) {
            if (player_update_boundary_contact_and_get_previous(player) != 0 && DAT_004A0294 != 0) {
                FUN_00424E50(player);
                return;
            }
            if ((player_update_boundary_contact_and_get_previous(player) ? -0x40000 : -0x20000) < player[0x23]) {
                FUN_004250B0(player);
                return;
            }
            player_apply_horizontal_input_in_air(player, 0x10000);
            player_update_horizontal_motion(player);
            DAT_004a01e0 = 0;
            player_check_horizontal_tile_collision(DAT_004A2990, player);
            if (player_try_air_to_side_crawl(player) == 0) {
                player_update_vertical_motion(player);
                if (FUN_00421900(player) != 0) {
                    player_record_airborne_motion_and_clear_speed(player, 0);
                    FUN_00425030(player);
                    return;
                }
                FUN_0042D2C0(DAT_004A2990, player, player_record_airborne_motion_and_clear_speed);
                player_spawn_splash_on_boundary_crossing(player);
                if (player_apply_pending_vertical_impulse(player) == 0 &&
                    player_try_land_on_contour(player, 0) != 0) {
                    FUN_00425C10(player);
                }
            }
        }
    }
}
}