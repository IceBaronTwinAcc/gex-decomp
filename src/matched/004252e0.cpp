extern "C" {
extern unsigned char DAT_004A0293;
extern unsigned char DAT_004A0294;
extern unsigned char DAT_004A0295;
extern int DAT_004A01E0;
extern void *DAT_004A2990_BlockAnims;
unsigned int __cdecl player_update_boundary_contact_and_get_previous(int *);
void __cdecl player_commit_pending_swallow(int *);
void __cdecl FUN_004250B0(int *);
void __cdecl FUN_00425AF0(int *);
void __cdecl player_recover_airborne_rotation_and_scale(int *);
int __cdecl player_try_air_to_face_crawl(int *);
int __cdecl player_try_air_tail_whack(int *);
int __cdecl FUN_00423B40(int *);
void __cdecl FUN_00420960(int *);
void __cdecl player_apply_horizontal_input_in_air(int *, int);
void __cdecl player_update_horizontal_motion(int *);
void __cdecl player_check_horizontal_tile_collision(void *, int *);
void __cdecl player_update_vertical_motion(int *);
void __cdecl player_record_airborne_motion_and_clear_speed();
void __cdecl FUN_0042D2C0(void *, int *, void (__cdecl *)());
void __cdecl player_spawn_splash_on_boundary_crossing(int *);
int __cdecl player_apply_pending_vertical_impulse(int *);
int __cdecl player_try_land_on_contour(int *, int);
void __cdecl FUN_00425C10(int *);
void __cdecl PlayerJumpSwallow_004252e0(int *player)
{
    int bounceClear;
    if ((DAT_004A0295 != 0 || (DAT_004A0294 != 0 && player_update_boundary_contact_and_get_previous(player) != 0)) && DAT_004A0293 == 0) {
        player_commit_pending_swallow(player);
        if (DAT_004A0294 != 0) { FUN_004250B0(player); return; }
        FUN_00425AF0(player);
        return;
    }
    player_recover_airborne_rotation_and_scale(player);
    if (player_try_air_to_face_crawl(player) == 0 && player_try_air_tail_whack(player) == 0 && (bounceClear = !FUN_00423B40(player))) {
        ++player[0x26];
        if (player[0x26] >= 4) {
            player[0x26] = 0;
            if (player[0x15] == 0) {
                player_commit_pending_swallow(player);
                FUN_004250B0(player);
                return;
            }
            ++player[0x15];
            FUN_00420960(player);
        }
        player_apply_horizontal_input_in_air(player, 0x10000);
        player_update_horizontal_motion(player);
        DAT_004A01E0 = 0;
        player_check_horizontal_tile_collision(DAT_004A2990_BlockAnims, player);
        player_update_vertical_motion(player);
        FUN_0042D2C0(DAT_004A2990_BlockAnims, player, player_record_airborne_motion_and_clear_speed);
        player_spawn_splash_on_boundary_crossing(player);
        if (player_apply_pending_vertical_impulse(player) != 0) { player_commit_pending_swallow(player); return; }
        if (player_try_land_on_contour(player, 0) != 0) {
            player_commit_pending_swallow(player);
            FUN_00425C10(player);
        }
    }
}
}