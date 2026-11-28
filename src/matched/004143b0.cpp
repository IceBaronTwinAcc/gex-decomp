typedef struct GXObject {
    unsigned char _pad0[0x54];
    int gob_currentFrameIndex;   /* 0x54 */
    unsigned char _pad58[0x7c - 0x58];
    int gob_y;                   /* 0x7c */
    int gob_a;                   /* 0x80 */
    unsigned char _pad84[0x8c - 0x84];
    int gob_b;                   /* 0x8c */
    unsigned char _pad90[0x98 - 0x90];
    int gob_state;               /* 0x98 */
    unsigned char _pad9c[0xa8 - 0x9c];
    int gob_c;                   /* 0xa8 */
    int gob_d;                   /* 0xac */
    unsigned char _padb0[0xdc - 0xb0];
    int gob_yVel;                /* 0xdc */
} GXObject;
extern "C" {
extern void *M1_CurrentLevel_004a2990;
extern int DAT_004a025c;
void __cdecl player_recover_airborne_rotation_and_scale(GXObject *);
void __cdecl InitPlayerFalling_004252b0(GXObject *);
void __cdecl InitPlayerStopFall_00425c10(GXObject *);
void __cdecl GOB_KeepOutOfTiles_00420960(GXObject *);
void __cdecl player_apply_horizontal_input_in_air(GXObject *, int);
void __cdecl player_update_horizontal_motion(GXObject *);
void __cdecl player_check_horizontal_tile_collision(void *, GXObject *);
int __cdecl player_try_air_to_side_crawl(GXObject *);
void __cdecl player_update_vertical_motion(GXObject *);
void __cdecl player_record_airborne_motion_and_clear_speed(void);
void __cdecl TILES_CheckYTileClid_0042d2c0(void *, GXObject *, void (__cdecl *)(void));
void __cdecl player_spawn_splash_on_boundary_crossing(GXObject *);
int __cdecl player_apply_pending_vertical_impulse(GXObject *);
int __cdecl player_try_land_on_contour(GXObject *, int);
void __cdecl PlayerFaceCrawlToAir_004143b0(GXObject *gob)
{
    gob->gob_a = gob->gob_c;
    gob->gob_b = gob->gob_d;
    player_recover_airborne_rotation_and_scale(gob);
    if (++gob->gob_state >= 1) {
        if (gob->gob_currentFrameIndex == 2) {
            gob->gob_y += 0x200000;
            gob->gob_yVel = DAT_004a025c = 0xffe00000;
            InitPlayerFalling_004252b0(gob);
            return;
        }
        gob->gob_state = 0;
        gob->gob_currentFrameIndex++;
        GOB_KeepOutOfTiles_00420960(gob);
    }
    player_apply_horizontal_input_in_air(gob, 0x10000);
    player_update_horizontal_motion(gob);
    player_check_horizontal_tile_collision(M1_CurrentLevel_004a2990, gob);
    if (!player_try_air_to_side_crawl(gob)) {
        player_update_vertical_motion(gob);
        TILES_CheckYTileClid_0042d2c0(M1_CurrentLevel_004a2990, gob, player_record_airborne_motion_and_clear_speed);
        player_spawn_splash_on_boundary_crossing(gob);
        if (player_apply_pending_vertical_impulse(gob)) {
            gob->gob_y += 0x200000;
            return;
        }
        if (player_try_land_on_contour(gob, 0x200000)) {
            gob->gob_y += 0x200000;
            gob->gob_yVel = DAT_004a025c = 0xffe00000;
            InitPlayerStopFall_00425c10(gob);
        }
    }
}
}

/* rescan1 */
