extern "C" {
extern unsigned char DAT_004a0294;
extern unsigned char DAT_004a0283;
extern int FUN_004A2990;
void __cdecl FUN_00424B80(void* player);
void __cdecl FUN_00424090(void* player);
void __cdecl FUN_004250B0(void* player);
void __cdecl FUN_00427850(void* player);
void __cdecl FUN_004213f0(void* player);
void __cdecl player_check_horizontal_tile_collision(int level, void* player);
int  __cdecl collision_sweep_vertical_for_landing(int level, void* player);
}

struct GXObjectWork {
    char pad[0x98];
    int counter;
};

extern "C" void __cdecl PlayerDucking_00427980(void* player)
{
    if (DAT_004a0294 != 0) {
        FUN_00424B80(player);
        return;
    }
    if (DAT_004a0283 == 0) {
        FUN_00424090(player);
        return;
    }
    if (collision_sweep_vertical_for_landing(FUN_004A2990, player) == 0) {
        FUN_004250B0(player);
        return;
    }
    GXObjectWork* playerWork = (GXObjectWork*)player;
    if (++playerWork->counter >= 4) {
        FUN_00427850(player);
        return;
    }
    FUN_004213f0(player);
    player_check_horizontal_tile_collision(FUN_004A2990, player);
}

/* rescan1 */
