extern "C" {
void __cdecl FUN_00424B80(void**);
void __cdecl FUN_00427B80(void**);
void __cdecl FUN_00421900(void**);
void __cdecl FUN_004275A0(void**, int);
void __cdecl player_update_horizontal_motion(void*);
void __cdecl player_check_horizontal_tile_collision(int, void**);
int __cdecl collision_sweep_vertical_for_landing(int, void**);
void __cdecl FUN_004250B0(void**);
void __cdecl FUN_00425AF0(void**);
void __cdecl FUN_00424AA0(void**);
void __cdecl FUN_00424090(void**);
extern int FUN_004A284C;
extern int FUN_004A2990;
extern unsigned char DAT_004A0294;
extern unsigned char DAT_004A0295;
extern unsigned char DAT_004A0293;

void __cdecl PlayerTailSlash_004275e0(void** player) {
    if (DAT_004A0294 != 0 && DAT_004A0295 == 0) {
        FUN_00424B80(player);
        return;
    }
    if (DAT_004A0293 != 0 && DAT_004A0295 == 0) {
        FUN_00427B80(player);
        return;
    }
    FUN_004A284C = 1;
    void* counter = (void*)((int)player[0x26] + 1);
    player[0x26] = counter;
    if ((int)counter >= 1) {
        player[0x26] = 0;
        counter = (void*)((int)player[0x15] + 1);
        player[0x15] = counter;
        if ((int)counter > 10) {
            if (player[0x29] != 0) {
                FUN_00424AA0(player);
                return;
            }
            FUN_00424090(player);
            return;
        }
        FUN_00421900(player);
    }
    FUN_004275A0(player, 0x8000);
    player_update_horizontal_motion(player);
    player_check_horizontal_tile_collision(FUN_004A2990, player);
    int landingResult = collision_sweep_vertical_for_landing(FUN_004A2990, player);
    if (landingResult == 0) {
        if ((int)player[0x15] > 2) {
            FUN_004250B0(player);
            return;
        }
        FUN_00425AF0(player);
    }
}
}
