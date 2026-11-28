extern "C" {
extern int DAT_004A2964;
extern int DAT_004A0240;
extern int DAT_00456018_gex_Init_unk;
extern int DAT_004a0260;
extern void *PTR_004a2a10;
extern unsigned char FUN_004A0280;
extern unsigned char FUN_004A0281;
extern unsigned char DAT_004A0282;
extern unsigned char DAT_004A0283;
extern unsigned char DAT_004A0293;
extern unsigned char DAT_004A0294;
extern unsigned char DAT_004A0295;
extern void *DAT_004A2990_BlockAnims;
extern unsigned char DAT_0045B9A0[];
extern int DAT_004A2980;
extern unsigned char DAT_0045AA70[];
extern int DAT_004A0264;
void __cdecl InitPlayerDucking_00427a10(int *);
void __cdecl InitPlayerOldMan_00423d20(int *);
void __cdecl InitPlayerWalk_00424940(int *);
void __cdecl InitPlayerTailSlash_00427760(int *);
void __cdecl InitPlayerStandJumpStart_00424b80(int *);
void __cdecl InitPlayerTongueLash_00427b80(int *);
int __cdecl collision_sweep_vertical_for_landing(void *, int *);
void __cdecl InitPlayerFall_004250b0(int *);
int __cdecl M1_GetBlockAttributeIDAtPos_0040f170(void *, int, int);
void __cdecl InitPlayerSlide45_00424290(int *);
void __cdecl InitPlayerLookup_004146d0(int *);
void __cdecl player_update_horizontal_motion(int *);
void __cdecl player_check_horizontal_tile_collision(void *, int *);
int __cdecl collision_get_glue_distance_at_position(void *, int *, int, int);
void __cdecl VFX_Play_0041fa80(int);
int __cdecl UTL_ReallyRandom_00428c80(int);
void __cdecl IDL_SetIdle_0041fdb0(int);
int __cdecl IDL_Resolve_0041fd00(void);
void __cdecl PlayerStand_00423dc0(int *playerState)
{
    int rightGlueDistance;
    int leftGlueDistance;
    int c;
    if (DAT_004A2964 != 0x44 && !DAT_004A0240 && !DAT_00456018_gex_Init_unk) {
        DAT_004A0240 = 1;
        if (DAT_004A0283) {
            InitPlayerDucking_00427a10(playerState);
            return;
        }
        if (DAT_004a0260 && PTR_004a2a10)
            InitPlayerOldMan_00423d20(playerState);
        if (!FUN_004A0280 && !FUN_004A0281) {
            if (DAT_004A0295) {
                InitPlayerTailSlash_00427760(playerState);
                return;
            }
            if (DAT_004A0294) {
                InitPlayerStandJumpStart_00424b80(playerState);
                return;
            }
            if (!DAT_004A0293) {
                if (!collision_sweep_vertical_for_landing(DAT_004A2990_BlockAnims, playerState)) {
                    InitPlayerFall_004250b0(playerState);
                    return;
                }
                if ((!playerState[0x44] && (*(int *)(DAT_0045B9A0 + M1_GetBlockAttributeIDAtPos_0040f170(DAT_004A2990_BlockAnims, playerState[0x1e], playerState[0x1f]) * 32) & 0xc000006))
                    || (playerState[0x44] && (((int *)playerState[0x44])[0x2d] & 0x600))) {
                    InitPlayerSlide45_00424290(playerState);
                    return;
                }
                if (DAT_004A0282) {
                    InitPlayerLookup_004146d0(playerState);
                    return;
                }
                player_update_horizontal_motion(playerState);
                player_check_horizontal_tile_collision(DAT_004A2990_BlockAnims, playerState);
                rightGlueDistance = collision_get_glue_distance_at_position(DAT_004A2990_BlockAnims, playerState, playerState[0x1e] + 0x60000, playerState[0x1f]);
                leftGlueDistance = collision_get_glue_distance_at_position(DAT_004A2990_BlockAnims, playerState, playerState[0x1e] - 0x60000, playerState[0x1f]);
                if (!playerState[0x44] && ((((rightGlueDistance > 0x110000 || rightGlueDistance < (int)0xd8f00000) && (playerState[0x1b] & 0x80000000)))
                                 || ((leftGlueDistance > 0x110000 || leftGlueDistance < (int)0xd8f00000) && !(playerState[0x1b] & 0x80000000)))) {
                    VFX_Play_0041fa80(0x18);
                    *(playerState + 0x14) = 0x41;
                    if (playerState[0x15] > 0x1d)
                        playerState[0x15] = 0;
                }
            } else {
                InitPlayerTongueLash_00427b80(playerState);
                return;
            }
        } else {
            InitPlayerWalk_00424940(playerState);
            return;
        }
    }
    if (playerState[0x26]) {
        playerState[0x26]--;
        return;
    }
    playerState[0x26] = playerState[0x14] == 0x41 ? 1 : 3;
    if (playerState[0x14] == 0x29 && !playerState[0x44] && DAT_004A2964 != 0x44) {
        if (++playerState[0x2a] == 0xa0) {
            IDL_SetIdle_0041fdb0(DAT_004A2980 ? DAT_004A2980 : DAT_0045AA70[UTL_ReallyRandom_00428c80(0xf)]);
        } else if (playerState[0x2a] > 0xa0 && IDL_Resolve_0041fd00() && DAT_004A2964 != 0x1b && !DAT_004A0264) {
            InitPlayerOldMan_00423d20(playerState);
            return;
        }
    }
    playerState[0x15]++;
}
}
