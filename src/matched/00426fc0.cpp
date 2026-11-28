// Field names from Ghidra's GXObject/GXInputRecord layouts (evidence, not proof).
typedef struct GXObject {
    unsigned char _pad0[0x54];
    int gob_currentFrameIndex;  /* 0x54 */
    unsigned char _pad58[0x14];
    unsigned int gob_flags;     /* 0x6c */
    unsigned char _pad70[0x28];
    int gob_work0;              /* 0x98 */
} GXObject;
typedef struct GexTileStruct GexTileStruct;
extern "C" {
extern unsigned char FUN_004A0280;
extern unsigned char FUN_004A0281;
extern GexTileStruct *DAT_004A2990_BlockAnims;
extern int DAT_00463abc;
void __cdecl InitPlayerRun_00424aa0(GXObject *gex);
int __cdecl player_try_ground_action(GXObject *gex);
void __cdecl InitPlayerRunSkidding_00426f60(GXObject *gex);
void __cdecl player_update_horizontal_motion(GXObject *gex);
void __cdecl player_check_horizontal_tile_collision(GexTileStruct *level, GXObject *gex);
int __cdecl collision_sweep_vertical_for_landing(GexTileStruct *level, GXObject *gex);
void __cdecl InitPlayerFalling_004252b0(GXObject *gex);
void __cdecl player_set_stop_flag(void);
void __cdecl TILES_CheckOneXPoint_0042cec0(GexTileStruct *level, GXObject *gex, void (__cdecl *hit)(void), int offset);
void __cdecl InitPlayerStand_00424090(GXObject *gex);
void __cdecl PlayerRunSkid_00426fc0(GXObject *gex)
{
    unsigned int facingLeft;
    facingLeft = gex->gob_flags & 0x80000000;
    if ((facingLeft && FUN_004A0281)
        || (!facingLeft && FUN_004A0280)) {
        InitPlayerRun_00424aa0(gex);
        return;
    }
    if (player_try_ground_action(gex))
        return;
    if (++gex->gob_work0 >= 2) {
        gex->gob_work0 = 0;
        if (++gex->gob_currentFrameIndex == 2) {
            InitPlayerRunSkidding_00426f60(gex);
            return;
        }
    }
    player_update_horizontal_motion(gex);
    player_check_horizontal_tile_collision(DAT_004A2990_BlockAnims, gex);
    if (!collision_sweep_vertical_for_landing(DAT_004A2990_BlockAnims, gex)) {
        InitPlayerFalling_004252b0(gex);
        return;
    }
    DAT_00463abc = 0;
    TILES_CheckOneXPoint_0042cec0(DAT_004A2990_BlockAnims, gex, player_set_stop_flag, -0x180000);
    if (DAT_00463abc)
        InitPlayerStand_00424090(gex);
}
}