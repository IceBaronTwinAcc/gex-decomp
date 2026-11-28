extern "C" {
extern char FUN_004A0280;
extern char FUN_004A0281;
extern char DAT_004A0294;
extern char DAT_004A0295;
extern char DAT_004A0293;
extern void* DAT_004A2990_BlockAnims;
extern void __cdecl player_update_horizontal_motion(void*);
extern void __cdecl player_check_horizontal_tile_collision(void*, void*);
extern void __cdecl collision_sweep_vertical_for_landing(void*, void*);
extern void __cdecl InitPlayerStand_00424090(void**);
extern void __cdecl InitPlayerWalk_00424940(void**);

void __cdecl PlayerStopFall_00425b60(void** player)
{
    if (FUN_004A0280 == 0 && FUN_004A0281 == 0 && DAT_004A0294 == 0 && DAT_004A0295 == 0 && DAT_004A0293 == 0) {
        if (player[0x26] != (void*)0x0) {
            player[0x26] = (void*)((int)player[0x26] - 1);
        } else {
            player[0x26] = (void*)0x0;
            if ((int)player[0x15] == 6) {
                InitPlayerStand_00424090(player);
                return;
            }
            player[0x15] = (void*)((int)player[0x15] + 1);
        }
        player_update_horizontal_motion((void*)player);
        player_check_horizontal_tile_collision(DAT_004A2990_BlockAnims, (void*)player);
        collision_sweep_vertical_for_landing(DAT_004A2990_BlockAnims, (void*)player);
        return;
    }
    InitPlayerWalk_00424940(player);
}
}
// Rejudge after verified metadata repair.
