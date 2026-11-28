extern "C" {
extern char FUN_004A0280;
extern char FUN_004A0281;
extern char DAT_004A0293;
extern char DAT_004A0294;
extern char DAT_004A0295;
extern void* DAT_004A2990_BlockAnims;
void __cdecl player_update_horizontal_motion(void*);
void __cdecl player_check_horizontal_tile_collision(void*, void*);
int __cdecl collision_sweep_vertical_for_landing(void*, void*);
void __cdecl InitPlayerStand_00424090(void**);
void __cdecl InitPlayerWalk_00424940(void**);

void __cdecl PlayerStopFalling_00425cf0(void** player)
{
    if (FUN_004A0280 == 0 && FUN_004A0281 == 0 && DAT_004A0294 == 0 && DAT_004A0295 == 0 && DAT_004A0293 == 0) {
        int fallProgress = *(int*)((char*)player + 0x98) + 0x8000;
        *(int*)((char*)player + 0x98) = fallProgress;
        if (fallProgress >= 0x10000) {
            *(int*)((char*)player + 0x98) = fallProgress - 0x10000;
            if (*(int*)((char*)player + 0x54) == 3) {
                InitPlayerStand_00424090(player);
                return;
            }
            ++*(int*)((char*)player + 0x54);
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
