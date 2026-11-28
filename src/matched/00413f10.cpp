extern "C" {
struct GXObject {
    unsigned char _pad0[0x54];
    int gob_currentFrameIndex;
    unsigned char _pad58[0x8c - 0x58];
    int gob_yVel;
    unsigned char _pad90[0x98 - 0x90];
    int gob_state;
    int gob_targetYVel;
};
extern int DAT_004A01E0;
extern unsigned char DAT_004A0283;
extern int DAT_004A2990_BlockAnims;
void __cdecl GOB_KeepOutOfTiles_00420960(GXObject*);
int __cdecl player_try_airborne_action(GXObject*);
void __cdecl InitPlayerBounceFall_00413e60(GXObject*);
void __cdecl InitPlayerFall_004250b0(GXObject*);
void __cdecl player_apply_horizontal_input_in_air(GXObject*, int);
void __cdecl player_update_horizontal_motion(GXObject*);
void __cdecl player_check_horizontal_tile_collision(int, GXObject*);
int __cdecl player_try_air_to_side_crawl(GXObject*);
void __cdecl player_update_vertical_motion(GXObject*);
void __cdecl TILES_CheckYTileClid_0042d2c0(int, GXObject*, void (__cdecl *)(void));
void __cdecl player_spawn_splash_on_boundary_crossing(GXObject*);
int __cdecl player_try_land_on_contour(GXObject*, int);
void __cdecl InitPlayerStand_00424090(GXObject*);
void __cdecl player_record_airborne_motion_and_clear_speed(void);
void __cdecl PlayerBounceRise_00413f10(GXObject* gob)
{
    int result;
    if (gob->gob_yVel > -0xe0000) {
        gob->gob_currentFrameIndex = 0xa;
        GOB_KeepOutOfTiles_00420960(gob);
    }
    if (gob->gob_yVel > -0x90000) {
        gob->gob_currentFrameIndex = 0;
        GOB_KeepOutOfTiles_00420960(gob);
    }
    if (gob->gob_state != 0) {
        gob->gob_state--;
        gob->gob_yVel = gob->gob_targetYVel;
    }
    result = player_try_airborne_action(gob);
    if (!result) {
        if (gob->gob_yVel > 0x20000) {
            if (DAT_004A0283) {
                InitPlayerBounceFall_00413e60(gob);
                return;
            }
            InitPlayerFall_004250b0(gob);
            return;
        }
        player_apply_horizontal_input_in_air(gob, 0x10000);
        player_update_horizontal_motion(gob);
        DAT_004A01E0 = 0;
        player_check_horizontal_tile_collision(DAT_004A2990_BlockAnims, gob);
        result = player_try_air_to_side_crawl(gob);
        if (!result) {
            player_update_vertical_motion(gob);
            TILES_CheckYTileClid_0042d2c0(DAT_004A2990_BlockAnims, gob, player_record_airborne_motion_and_clear_speed);
            player_spawn_splash_on_boundary_crossing(gob);
            result = player_try_land_on_contour(gob, 0);
            if (result) {
                InitPlayerStand_00424090(gob);
            }
        }
    }
}
}