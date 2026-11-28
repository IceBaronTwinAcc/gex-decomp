extern "C" {
extern unsigned char DAT_004A0293;
extern unsigned char DAT_004A0294;
extern unsigned char DAT_004A0295;
extern void *FUN_004A2888;
extern void *DAT_004A2990_BlockAnims;

void __cdecl player_clear_tongue_lash_flag(int *);
void __cdecl InitPlayerSwallow_00427ce0(int *);
void __cdecl InitPlayerStandJumpStart_00424b80(int *);
void __cdecl InitPlayerTailSlash_00427760(int *);
int __cdecl CLD_ComputeAngleEdges_0041cb80(int *, unsigned int *);
int __cdecl collision_point_intersects_solid_tile(unsigned int, unsigned int);
void __cdecl player_update_tongue_lash(int *);
void __cdecl player_update_horizontal_motion(int *);
void __cdecl player_check_horizontal_tile_collision(void *, int *);
void __cdecl player_position_caught_object_at_mouth(int *);
int __cdecl collision_sweep_vertical_for_landing(void *, int *);
void __cdecl InitPlayerFall_004250b0(int *);
void __cdecl InitPlayerLookup_004146d0(int *);
}

extern "C" void __cdecl PlayerTongueUp_00414710(int *player)
{
    unsigned int angleEdges[10];

    if ((DAT_004A0294 || DAT_004A0295) && !DAT_004A0293) {
        player_clear_tongue_lash_flag(player);
        if (FUN_004A2888) {
            InitPlayerSwallow_00427ce0(player);
            return;
        }
        if (DAT_004A0294) {
            InitPlayerStandJumpStart_00424b80(player);
            return;
        }
        InitPlayerTailSlash_00427760(player);
        return;
    }

    if (CLD_ComputeAngleEdges_0041cb80(player, angleEdges)) {
        if (collision_point_intersects_solid_tile((unsigned int)player[0x1e] - 0xc0000U, angleEdges[8]))
            goto finish;
        if (collision_point_intersects_solid_tile((unsigned int)player[0x1e] + 0xc0000U, angleEdges[8]))
            goto finish;
    }

    if (++player[0x26] >= 1) {
        player[0x26] = 0;
        if (++player[0x15] <= 10) {
            player_update_tongue_lash(player);
        } else {
            goto finish;
        }
    }

    player_update_horizontal_motion(player);
    player_check_horizontal_tile_collision(DAT_004A2990_BlockAnims, player);
    player_position_caught_object_at_mouth(player);
    if (!collision_sweep_vertical_for_landing(DAT_004A2990_BlockAnims, player)) {
        player_clear_tongue_lash_flag(player);
        if (FUN_004A2888)
            InitPlayerSwallow_00427ce0(player);
        InitPlayerFall_004250b0(player);
    }
    return;

finish:
    player_clear_tongue_lash_flag(player);
    if (FUN_004A2888) {
        InitPlayerSwallow_00427ce0(player);
        return;
    }
    InitPlayerLookup_004146d0(player);
}