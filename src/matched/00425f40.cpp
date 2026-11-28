extern "C" {
extern unsigned char DAT_004A0285;
extern unsigned char DAT_004A0294;
extern void *DAT_004A2990;
extern int DAT_004a01e0;

void __cdecl player_recover_airborne_rotation_and_scale(int *);
int __cdecl player_try_airborne_action(int *);
int __cdecl player_try_bounce_fall(int *);
unsigned int __cdecl player_update_boundary_contact_and_get_previous(int *);
void __cdecl InitPlayerRunFall_004262c0(int *);
void __cdecl InitPlayerRunJump_004260c0(int *);
void __cdecl player_apply_horizontal_input_in_air(int *, int);
void __cdecl player_update_horizontal_motion(int *);
void __cdecl player_check_horizontal_tile_collision(void *, int *);
int __cdecl player_try_air_to_side_crawl(int *);
void __cdecl player_update_vertical_motion(int *);
unsigned int __cdecl PlayerBreakSomething_00421900(int *);
void __cdecl player_record_airborne_motion_and_clear_speed(int *, int);
void __cdecl TILES_CheckYTileClid_0042d2c0(void *, int *, void (__cdecl *)(int *, int));
void __cdecl player_spawn_splash_on_boundary_crossing(int *);
int __cdecl player_apply_pending_vertical_impulse(int *);
int __cdecl player_try_land_on_contour(int *, int);
void __cdecl InitPlayerRunStopFall_004263b0(int *);

void __cdecl PlayerRunJump_00425f40(int *player)
{
    player_recover_airborne_rotation_and_scale(player);
    if (DAT_004A0285) {
        if (player[0x26]) {
            --player[0x26];
            player[0x23] = player[0x27];
        }
    } else {
        player[0x26] = 0;
    }

    register int proceed = !player_try_airborne_action(player);
    if (proceed) {
        if (player[0x29]) {
            proceed = !player_try_bounce_fall(player);
        } else {
            --player[0x29];
        }
        if (proceed) {
            if (player[0x23] > (player_update_boundary_contact_and_get_previous(player) ? -0x40000 : -0x20000)) {
                InitPlayerRunFall_004262c0(player);
                return;
            }
            if (player_update_boundary_contact_and_get_previous(player) && DAT_004A0294) {
                InitPlayerRunJump_004260c0(player);
                return;
            }
            player_apply_horizontal_input_in_air(player, 0x10000);
            player_update_horizontal_motion(player);
            DAT_004a01e0 = 0;
            player_check_horizontal_tile_collision(DAT_004A2990, player);
            if (!player_try_air_to_side_crawl(player)) {
                player_update_vertical_motion(player);
                if (PlayerBreakSomething_00421900(player)) {
                    player_record_airborne_motion_and_clear_speed(player, 0);
                    InitPlayerRunFall_004262c0(player);
                    return;
                }
                TILES_CheckYTileClid_0042d2c0(DAT_004A2990, player, player_record_airborne_motion_and_clear_speed);
                player_spawn_splash_on_boundary_crossing(player);
                if (!player_apply_pending_vertical_impulse(player)) {
                    if (player_try_land_on_contour(player, 0)) {
                        InitPlayerRunStopFall_004263b0(player);
                    }
                }
            }
        }
    }
}
}
