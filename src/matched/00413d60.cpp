extern "C" {
void __cdecl InitPlayerBounceUnFall_00413ee0(void**);
int __cdecl player_try_airborne_action(void**);
void __cdecl player_apply_horizontal_input_in_air(void**, int);
void __cdecl player_update_horizontal_motion(void*);
void __cdecl player_check_horizontal_tile_collision(int, void**);
int __cdecl player_try_air_to_side_crawl(void**);
void __cdecl player_update_vertical_motion(void**);
unsigned int __cdecl PlayerBreakSomething_00421900(void**);
void __cdecl TILES_CheckYTileClid_0042d2c0(int, void**, int (__cdecl *)(void**));
void __cdecl InitPlayerTailBounce_00413c80(void**);
void __cdecl player_spawn_splash_on_boundary_crossing(void**);
int __cdecl player_apply_pending_vertical_impulse(void**);
int __cdecl player_try_land_on_contour(void**, int);
void __cdecl InitPlayerStopFall_00425c10(void**);
extern int DAT_004A284C;
extern unsigned char DAT_004A0283;
extern int DAT_004A01E0;
int __cdecl player_record_airborne_motion_and_clear_speed(void**);
extern int DAT_004A2990_BlockAnims;
void __cdecl PlayerBounceFall_00413d60(void** GexObject) {
    DAT_004A284C = 1;
    if (DAT_004A0283 == 0) InitPlayerBounceUnFall_00413ee0(GexObject);
    if ((int)GexObject[0x23] > 0x20000) GexObject[0x15] = (void*)1;
    if ((int)GexObject[0x23] > 0x50000) GexObject[0x15] = (void*)2;
    int iVar1 = player_try_airborne_action(GexObject);
    if (!iVar1) {
        player_apply_horizontal_input_in_air(GexObject, 0x10000);
        player_update_horizontal_motion(GexObject);
        DAT_004A01E0 = 0;
        player_check_horizontal_tile_collision(DAT_004A2990_BlockAnims, GexObject);
        iVar1 = player_try_air_to_side_crawl(GexObject);
        if (iVar1 == 0) {
            player_update_vertical_motion(GexObject);
            unsigned int uVar2 = PlayerBreakSomething_00421900(GexObject);
            TILES_CheckYTileClid_0042d2c0(DAT_004A2990_BlockAnims, GexObject, player_record_airborne_motion_and_clear_speed);
            if (uVar2 != 0) { InitPlayerTailBounce_00413c80(GexObject); return; }
            player_spawn_splash_on_boundary_crossing(GexObject);
            iVar1 = player_apply_pending_vertical_impulse(GexObject);
            if (iVar1 == 0) {
                iVar1 = player_try_land_on_contour(GexObject, 0);
                if (iVar1 != 0) InitPlayerStopFall_00425c10(GexObject);
            }
        }
    }
}
}