// Adapted from pc_decomp_backup/src/functions/FUN_0042DE00.cpp
// Historical source SHA256: 4205a004328803049eedf6ee0342b43336f37913f569ef6523dc128f16d5a812
extern "C" {
extern "C" void __cdecl collision_kill_player_on_tile_touch(void**, void**);
extern "C" int __cdecl collision_check_lethal_tile_lower_half(void** object, void** block)
{ if ((int)((unsigned int)object[0x62] & 0x1f0000) >= 0x100000) { collision_kill_player_on_tile_touch(object, block); return 1; } return 0; }
}
