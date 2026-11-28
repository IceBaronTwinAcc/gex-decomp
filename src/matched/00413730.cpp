
struct GXObject {
    unsigned char unknown00[0x54]; int count54;
    unsigned char unknown58[0x24]; int ypos; int save80;
    unsigned char unknown84[0x8]; int save8c;
    unsigned char unknown90[0x8]; int frac98; int speed9c; int timerA0; int orderA4; int newA8; int newAC;
    unsigned char unknownB0[0x14]; int angleC4; unsigned char unknownC8[0x14]; int yvelDC;
};
extern "C" {
extern void *DAT_004A2990_BlockAnims;
extern int DAT_004a025c;
void __cdecl InitPlayerFalling_004252b0(GXObject *);
void __cdecl InitPlayerStopFall_00425c10(GXObject *);
void __cdecl GOB_KeepOutOfTiles_00420960(GXObject *);
void __cdecl player_update_vertical_motion(GXObject *);
void __cdecl player_record_airborne_motion_and_clear_speed(void);
void __cdecl TILES_CheckYTileClid_0042d2c0(void *, GXObject *, void (__cdecl *)(void));
void __cdecl player_update_horizontal_motion(GXObject *);
void __cdecl player_check_horizontal_tile_collision(void *, GXObject *);
int __cdecl player_apply_pending_vertical_impulse(GXObject *);
int __cdecl player_try_land_on_contour(GXObject *, int);
void __cdecl PlayerSideJump_00413730(GXObject *gob)
{
    gob->save80 = gob->newA8; gob->save8c = gob->newAC;
    gob->angleC4 += gob->speed9c; gob->angleC4 &= 0xff0000;
    gob->frac98 += 0xc000;
    if (gob->frac98 >= 0x10000) {
        gob->frac98 -= 0x10000; gob->count54++;
        if (gob->count54 > 2) {
            gob->ypos += 0x100000; DAT_004a025c = 0xfffe0000; gob->yvelDC = 0xfffe0000;
            InitPlayerFalling_004252b0(gob); return;
        }
        GOB_KeepOutOfTiles_00420960(gob);
    }
    if (gob->timerA0) {
        if (gob->orderA4) {
            player_update_vertical_motion(gob);
            TILES_CheckYTileClid_0042d2c0(DAT_004A2990_BlockAnims, gob, player_record_airborne_motion_and_clear_speed);
            player_update_horizontal_motion(gob);
            player_check_horizontal_tile_collision(DAT_004A2990_BlockAnims, gob);
        } else {
            player_update_horizontal_motion(gob);
            player_check_horizontal_tile_collision(DAT_004A2990_BlockAnims, gob);
            player_update_vertical_motion(gob);
            TILES_CheckYTileClid_0042d2c0(DAT_004A2990_BlockAnims, gob, player_record_airborne_motion_and_clear_speed);
        }
        if (player_apply_pending_vertical_impulse(gob)) { gob->ypos += 0x100000; return; }
        if (player_try_land_on_contour(gob, 0x200000)) {
            gob->ypos += 0x100000; DAT_004a025c = 0xfffe0000; gob->yvelDC = 0xfffe0000;
            InitPlayerStopFall_00425c10(gob); return;
        }
    }
    gob->timerA0++;
}
}
