extern "C" {
extern int decl_pad_0;
extern "C" void __cdecl TILES_CheckXTileClid_0042d060(void*, void**, void*);
extern "C" int __cdecl player_stop_leftward_motion_on_tile_contact();
extern "C" int __cdecl player_stop_rightward_motion_on_tile_contact();
extern "C" void __cdecl player_check_horizontal_tile_collision(void* p1, void** object) { TILES_CheckXTileClid_0042d060(p1, object, (void*)((int)object[0x20] < 0 ? player_stop_leftward_motion_on_tile_contact : player_stop_rightward_motion_on_tile_contact)); }
}