typedef struct GXObject {
    unsigned char _pad0[0x54];
    int gob_currentFrameIndex;  /* 0x54 */
    unsigned char _pad58[0x98 - 0x58];
    int gob_work0;              /* 0x98 */
} GXObject;
typedef struct BUTTON_RECORD {
    unsigned char buttonLeft, buttonRight, buttonUp, buttonDown;
    unsigned char buttonA, buttonB, buttonC, buttonX, buttonL, buttonR, buttonStart;
    unsigned char unkB[4];
} BUTTON_RECORD;
typedef struct GXInputRecord {
    BUTTON_RECORD gxir_padButtons;        /* 0x0 */
    BUTTON_RECORD gxir_padJustOnButtons;  /* 0xf */
    unsigned char _pad1e[2];
    int gxir_dValue;                      /* 0x20 */
} GXInputRecord;
extern "C" {
extern void *M1_CurrentLevel_004a2990;
extern GXObject *gEatingObject_004a2888;
extern GXInputRecord gInputControllers_004a0280[];
int __cdecl player_has_overhead_collision(GXObject *gex);
int __cdecl collision_sweep_vertical_for_landing(void *level, GXObject *gex);
void __cdecl player_clear_tongue_lash_flag(GXObject *gex);
void __cdecl InitPlayerDuckSwallow_00414b60(GXObject *gex);
void __cdecl InitPlayerFall_004250b0(GXObject *gex);
void __cdecl InitPlayerStandJumpStart_00424b80(GXObject *gex);
void __cdecl InitPlayerDuckSpin_00414c90(GXObject *gex);
void __cdecl InitPlayerDuck_00427850(GXObject *gex);
void __cdecl player_update_tongue_lash(GXObject *gex);
void __cdecl player_update_horizontal_motion(GXObject *gex);
void __cdecl player_check_horizontal_tile_collision(void *level, GXObject *gex);
void __cdecl player_position_caught_object_at_mouth(GXObject *gex);
void __cdecl PlayerDuckTongueLash_00414900(GXObject *gex)
{
    int ducked;
    ducked = player_has_overhead_collision(gex);
    if (!collision_sweep_vertical_for_landing(M1_CurrentLevel_004a2990, gex)) {
        player_clear_tongue_lash_flag(gex);
        if (gEatingObject_004a2888)
            InitPlayerDuckSwallow_00414b60(gex);
        else
            InitPlayerFall_004250b0(gex);
        return;
    }
    if ((!ducked && gInputControllers_004a0280[0].gxir_padJustOnButtons.buttonB || gInputControllers_004a0280[0].gxir_padJustOnButtons.buttonC) && !gInputControllers_004a0280[0].gxir_padJustOnButtons.buttonA) {
        player_clear_tongue_lash_flag(gex);
        if (gEatingObject_004a2888)
            InitPlayerDuckSwallow_00414b60(gex);
        else if (gInputControllers_004a0280[0].gxir_padJustOnButtons.buttonB)
            InitPlayerStandJumpStart_00424b80(gex);
        else
            InitPlayerDuckSpin_00414c90(gex);
        return;
    }
    if (++gex->gob_work0 >= 1) {
        gex->gob_work0 = 0;
        if (++gex->gob_currentFrameIndex > 7) {
            player_clear_tongue_lash_flag(gex);
            if (gEatingObject_004a2888)
                InitPlayerDuckSwallow_00414b60(gex);
            else
                InitPlayerDuck_00427850(gex);
            return;
        }
        player_update_tongue_lash(gex);
    }
    player_update_horizontal_motion(gex);
    player_check_horizontal_tile_collision(M1_CurrentLevel_004a2990, gex);
    player_position_caught_object_at_mouth(gex);
}
}

/* rescan1 */
