extern "C" {
extern unsigned char DAT_004A0294;
extern void *DAT_004A2990_BlockAnims;
extern int DAT_004a01e0;
extern int DAT_00463acc_GexVelocityInAir;
void __cdecl player_recover_airborne_rotation_and_scale(int *);
unsigned int __cdecl player_update_boundary_contact_and_get_previous(int *);
void __cdecl InitPlayerRunJumpStart_00425ef0(int *);
int __cdecl player_try_airborne_action(int *);
void __cdecl GOB_KeepOutOfTiles_00420960(int *);
int __cdecl player_try_bounce_fall(int *);
void __cdecl player_apply_horizontal_input_in_air(int *, int);
void __cdecl player_update_horizontal_motion(int *);
void __cdecl player_check_horizontal_tile_collision(void *, int *);
int __cdecl player_try_air_to_side_crawl(int *);
void __cdecl player_update_vertical_motion(int *);
void __cdecl player_record_airborne_motion_and_clear_speed(void);
void __cdecl TILES_CheckYTileClid_0042d2c0(void *, int *, void (__cdecl *)(void));
void __cdecl player_nudge_sideways_near_fall_contour(int *);
void __cdecl player_spawn_splash_on_boundary_crossing(int *);
int __cdecl player_apply_pending_vertical_impulse(int *);
int __cdecl player_try_land_on_contour(int *, int);
void __cdecl InitPlayerRunStopFall_004263b0(int *);
}
extern "C" void __cdecl PlayerRunFall_00426180(int *player)
{
    int continueFall = 1;
    player_recover_airborne_rotation_and_scale(player);
    if (player_update_boundary_contact_and_get_previous(player) != 0 && DAT_004A0294 != 0) {
        InitPlayerRunJumpStart_00425ef0(player);
        return;
    }
    if (player_try_airborne_action(player) != 0)
        return;
    if (player[0x26] != 0) {
        if (player[0x23] > 0x20000) {
            player[0x26] = 0;
            player[0x15] = 4;
            GOB_KeepOutOfTiles_00420960(player);
        }
        if (player[0x26] != 0)
            goto checkFall;
    }
    continueFall = player_try_bounce_fall(player) == 0;
checkFall:
    if (continueFall) {
        player_apply_horizontal_input_in_air(player, 0x10000);
        player_update_horizontal_motion(player);
        DAT_004a01e0 = 0;
        player_check_horizontal_tile_collision(DAT_004A2990_BlockAnims, player);
        if (player_try_air_to_side_crawl(player) == 0) {
            player_update_vertical_motion(player);
            DAT_00463acc_GexVelocityInAir = 0;
            TILES_CheckYTileClid_0042d2c0(DAT_004A2990_BlockAnims, player, player_record_airborne_motion_and_clear_speed);
            player_nudge_sideways_near_fall_contour(player);
            player_spawn_splash_on_boundary_crossing(player);
            if (player_apply_pending_vertical_impulse(player) == 0 &&
                player_try_land_on_contour(player, 0) != 0) {
                InitPlayerRunStopFall_004263b0(player);
            }
        }
    }
}