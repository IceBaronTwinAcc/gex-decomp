extern "C" {
extern unsigned char DAT_004A0293;
extern unsigned char DAT_004A0294;
extern unsigned char DAT_004A0295;
extern void *FUN_004A2888;
extern void *DAT_004A2990_BlockAnims;
extern int DAT_004A01E0;
unsigned int __cdecl player_update_boundary_contact_and_get_previous(int *);
int __cdecl collision_point_intersects_solid_tile(int x, int y);
void __cdecl GetTileFlagsAtPosition_00420c10(int x, int y);
int __cdecl CLD_ComputeAngleEdges_0041cb80(int *, int *angleEdges);
void __cdecl player_clear_tongue_lash_flag(int *);
void __cdecl InitPlayerJumpSwallow_00425460(int *);
void __cdecl InitPlayerFall_004250b0(int *);
void __cdecl InitPlayerJumpTailWhack_00425af0(int *);
void __cdecl player_recover_airborne_rotation_and_scale(int *);
int __cdecl player_try_air_to_face_crawl(int *);
int __cdecl player_try_air_tail_whack(int *);
int __cdecl FUN_00423B40(int *);
void __cdecl GOB_KeepOutOfTiles_00420960(int *);
void __cdecl player_update_tongue_lash(int *);
void __cdecl player_apply_horizontal_input_in_air(int *, int);
void __cdecl player_update_horizontal_motion(int *);
void __cdecl player_check_horizontal_tile_collision(void *, int *);
void __cdecl player_update_vertical_motion(int *);
void __cdecl player_record_airborne_motion_and_clear_speed(void *);
void __cdecl FUN_0042D2C0(void *, int *, void (__cdecl *)(void *));
void __cdecl player_spawn_splash_on_boundary_crossing(int *);
int __cdecl player_apply_pending_vertical_impulse(int *);
int __cdecl player_try_land_on_contour(int *, int);
void __cdecl player_process_caught_object(int *);
void __cdecl player_commit_pending_swallow(int *);
void __cdecl FUN_00425C10(int *);
void __cdecl player_position_caught_object_at_mouth(int *);
void __cdecl PlayerJumpTongueLashUp_004256e0(int *player)
{
    int angleEdges[10]; int iVar;
    if (((DAT_004A0294 != 0 && player_update_boundary_contact_and_get_previous(player) != 0) ||
         (DAT_004A0295 != 0 && DAT_004A0293 == 0))) {
        player_clear_tongue_lash_flag(player);
        if (FUN_004A2888 != 0) { InitPlayerJumpSwallow_00425460(player); return; }
        if (DAT_004A0294 != 0) InitPlayerFall_004250b0(player);
        else InitPlayerJumpTailWhack_00425af0(player);
        return;
    }
    player_recover_airborne_rotation_and_scale(player);
    if (CLD_ComputeAngleEdges_0041cb80(player, angleEdges) != 0) {
        GetTileFlagsAtPosition_00420c10(player[30] - 0xc0000, angleEdges[8]);
        if (collision_point_intersects_solid_tile(player[30] - 0xc0000, angleEdges[8]) != 0) goto blocked;
        if (collision_point_intersects_solid_tile(player[30] + 0xc0000, angleEdges[8]) != 0) goto blocked;
    }
    iVar = player_try_air_to_face_crawl(player);
    if (iVar == 0) {
        iVar = player_try_air_tail_whack(player);
        if (iVar == 0) {
            iVar = (FUN_00423B40(player) == 0);
            if (iVar != 0) {
                ++player[38];
                if (player[38] >= 2) {
                    player[38] = 0;
                    if (player[21] == 10) {
blocked:
                        player_clear_tongue_lash_flag(player);
                        if (FUN_004A2888 != 0) InitPlayerJumpSwallow_00425460(player);
                        else InitPlayerFall_004250b0(player);
                        return;
                    }
                    ++player[21];
                    GOB_KeepOutOfTiles_00420960(player);
                    player_update_tongue_lash(player);
                }
                player_apply_horizontal_input_in_air(player, 0x10000);
                player_update_horizontal_motion(player);
                DAT_004A01E0 = 0;
                player_check_horizontal_tile_collision(DAT_004A2990_BlockAnims, player);
                player_update_vertical_motion(player);
                FUN_0042D2C0(DAT_004A2990_BlockAnims, player, player_record_airborne_motion_and_clear_speed);
                player_spawn_splash_on_boundary_crossing(player);
                iVar = player_apply_pending_vertical_impulse(player);
                if (iVar != 0) {
                    if (FUN_004A2888 != 0) {
                        player_process_caught_object(player);
                        player_commit_pending_swallow(player);
                    }
                } else {
                    iVar = player_try_land_on_contour(player, 0);
                    if (iVar != 0) {
                        if (FUN_004A2888 != 0) {
                            player_process_caught_object(player);
                            player_commit_pending_swallow(player);
                        }
                        FUN_00425C10(player);
                    }
                }
            }
        }
    }
    player_position_caught_object_at_mouth(player);
}
}