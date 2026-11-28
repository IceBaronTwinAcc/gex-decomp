extern "C" {
int __cdecl player_has_overhead_collision(void**);
int __cdecl collision_sweep_vertical_for_landing(int, void**);
void __cdecl FUN_004250B0(void**);
void __cdecl FUN_00414A30(void**);
void __cdecl FUN_00424B80(void**);
void __cdecl FUN_00414E20(void**);
void __cdecl FUN_00421900(void**);
void __cdecl player_update_horizontal_motion(void*);
void __cdecl player_check_horizontal_tile_collision(int, void**);
extern unsigned char DAT_004a0293;
extern unsigned char DAT_004a0294;
extern unsigned char DAT_004a0295;
extern int FUN_004A2990;
extern int FUN_004A284C;

void __cdecl PlayerDuckSpin_00414bb0(void** player)
{
    int hasOverheadCollision = player_has_overhead_collision(player);
    int hasLandingSurface = collision_sweep_vertical_for_landing(FUN_004A2990, player);
    if (hasLandingSurface == 0) { FUN_004250B0(player); return; }
    if (DAT_004a0293 != 0 && DAT_004a0295 == 0) { FUN_00414A30(player); return; }
    if (hasOverheadCollision == 0 && DAT_004a0294 != 0 && DAT_004a0295 == 0) { FUN_00424B80(player); return; }
    FUN_004A284C = 1;
    int val = ((int*)player)[0x26] + 0x8000;
    ((int*)player)[0x26] = val;
    if (val >= 0x10000) {
        ((int*)player)[0x26] = val - 0x10000;
        int frame = ((int*)player)[0x15] + 1;
        ((int*)player)[0x15] = frame;
        if (frame > 1) { FUN_00414E20(player); return; }
        FUN_00421900(player);
    }
    player_update_horizontal_motion(player);
    player_check_horizontal_tile_collision(FUN_004A2990, player);
}
}
