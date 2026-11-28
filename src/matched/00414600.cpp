extern "C" {
extern int DAT_004a0220;
extern unsigned char DAT_004A0282;
extern unsigned char DAT_004A0293;
extern unsigned char DAT_004A0294;
extern unsigned char DAT_004A0295;
extern int DAT_004A2990_BlockAnims;
void __cdecl InitPlayerStand_00424090(void*);
void __cdecl InitPlayerTailSlash_00427760(void*);
void __cdecl InitPlayerStandJumpStart_00424b80(void*);
void __cdecl InitPlayerTongueUp_00414890(void*);
int __cdecl collision_sweep_vertical_for_landing(int, void*);
void __cdecl InitPlayerFall_004250b0(void*);
void __cdecl player_update_horizontal_motion(void*);
void __cdecl player_check_horizontal_tile_collision(int, void*);

void __cdecl PlayerLookup_00414600(void* player) {
    int* playerFields = (int*)player;
    if (DAT_004a0220 == 0) {
        DAT_004a0220 = 1;
        if (DAT_004A0282 == 0) {
            InitPlayerStand_00424090(player);
            return;
        }
        if (DAT_004A0295 != 0) {
            InitPlayerTailSlash_00427760(player);
            return;
        }
        if (DAT_004A0294 != 0) {
            InitPlayerStandJumpStart_00424b80(player);
            return;
        }
        if (DAT_004A0293 == 0) {
            if (collision_sweep_vertical_for_landing(DAT_004A2990_BlockAnims, player) == 0) {
                InitPlayerFall_004250b0(player);
                return;
            }
        } else {
            InitPlayerTongueUp_00414890(player);
            return;
        }
    }
    if (playerFields[0x26] == 3) {
        playerFields[0x15] = 1;
    } else {
        playerFields[0x26] = playerFields[0x26] + 1;
    }
    player_update_horizontal_motion(player);
    player_check_horizontal_tile_collision(DAT_004A2990_BlockAnims, player);
}
}