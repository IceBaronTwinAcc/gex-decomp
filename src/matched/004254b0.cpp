struct PlayerState { unsigned char unknown00[0x54]; int state54; unsigned char unknown58[0x40]; int counter98; };
typedef void (__cdecl *VelocityFunction)(void *);
extern "C" {
extern unsigned char DAT_004A0293;
extern unsigned char DAT_004A0294;
extern unsigned char DAT_004A0295;
extern void *FUN_004A2888;
extern void *DAT_004A2990_BlockAnims;
extern int DAT_004A01E0;
unsigned int __cdecl player_update_boundary_contact_and_get_previous(PlayerState *);
void __cdecl FUN_00420960(PlayerState *);
int __cdecl player_apply_pending_vertical_impulse(PlayerState *);
void __cdecl player_check_horizontal_tile_collision(void *, PlayerState *);
void __cdecl player_update_horizontal_motion(PlayerState *);
void __cdecl player_update_vertical_motion(PlayerState *);
int __cdecl player_try_land_on_contour(PlayerState *, int);
void __cdecl player_spawn_splash_on_boundary_crossing(PlayerState *);
void __cdecl player_record_airborne_motion_and_clear_speed(void *);
void __cdecl player_commit_pending_swallow(PlayerState *);
void __cdecl player_process_caught_object(PlayerState *);
void __cdecl player_update_tongue_lash(PlayerState *);
void __cdecl player_clear_tongue_lash_flag(PlayerState *);
void __cdecl player_position_caught_object_at_mouth(PlayerState *);
int __cdecl player_try_air_tail_whack(PlayerState *);
int __cdecl player_try_air_to_face_crawl(PlayerState *);
void __cdecl player_recover_airborne_rotation_and_scale(PlayerState *);
unsigned int __cdecl FUN_00423B40(PlayerState *);
void __cdecl player_apply_horizontal_input_in_air(PlayerState *, int);
void __cdecl FUN_004250B0(PlayerState *);
void __cdecl FUN_00425460(PlayerState *);
void __cdecl FUN_00425AF0(PlayerState *);
void __cdecl FUN_00425C10(PlayerState *);
void __cdecl FUN_0042D2C0(void *, PlayerState *, VelocityFunction);
}
extern "C" void __cdecl PlayerJumpTongueLash_004254b0(PlayerState *player) {
 int iVar2;
 if (((DAT_004A0295 != 0) || ((DAT_004A0294 != 0) && (player_update_boundary_contact_and_get_previous(player) != 0))) && (DAT_004A0293 == 0)) {
  player_clear_tongue_lash_flag(player);
  if (FUN_004A2888 != 0) { FUN_00425460(player); return; }
  if (DAT_004A0294 != 0) FUN_004250B0(player);
  FUN_00425AF0(player); return;
 }
 player_recover_airborne_rotation_and_scale(player);
 iVar2 = player_try_air_to_face_crawl(player);
 if ((iVar2 == 0) && ((iVar2 = player_try_air_tail_whack(player)) == 0)) {
  iVar2 = FUN_00423B40(player) == 0;
  if (iVar2 != 0) {
   ++player->counter98;
   if (player->counter98 >= 2) {
    player->counter98 = 0;
    if (player->state54 == 4) {
     player_clear_tongue_lash_flag(player);
     if ((unsigned)FUN_004A2888 != 0) FUN_00425460(player); else FUN_004250B0(player);
     return;
    }
    ++player->state54;
    FUN_00420960(player);
    player_update_tongue_lash(player);
   }
   player_apply_horizontal_input_in_air(player, 0x10000);
   player_update_horizontal_motion(player);
   DAT_004A01E0 = 0;
   player_check_horizontal_tile_collision(DAT_004A2990_BlockAnims, player);
   player_update_vertical_motion(player);
   FUN_0042D2C0(DAT_004A2990_BlockAnims, player, player_record_airborne_motion_and_clear_speed);
   player_spawn_splash_on_boundary_crossing(player);
   iVar2 = player_apply_pending_vertical_impulse(player);
   if (iVar2 != 0) {
    if (FUN_004A2888 != 0) { player_process_caught_object(player); player_commit_pending_swallow(player); player_position_caught_object_at_mouth(player); return; }
   } else {
    iVar2 = player_try_land_on_contour(player, 0);
    if (iVar2 != 0) {
     if (FUN_004A2888 != 0) { player_process_caught_object(player); player_commit_pending_swallow(player); }
     FUN_00425C10(player);
    }
   }
  }
 }
 player_position_caught_object_at_mouth(player);
}