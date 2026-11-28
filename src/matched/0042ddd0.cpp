// Adapted from pc_decomp_backup/src/functions/FUN_0042DDD0.cpp
// Historical source SHA256: 33d5d2a7615087ddd2c16d27dd70471c1a7a777adaf9835797d801c9aea57164
extern "C" {
extern "C" void __cdecl FUN_0042DCF0(void**, void**);
extern "C" void __cdecl FUN_0042D7B0(void**, void**);
extern "C" void __cdecl collision_handle_lethal_nonsolid_tile(void** objectArg, void** blockArg) { void** object = objectArg; void** block = blockArg; FUN_0042DCF0(object, block); FUN_0042D7B0(object, block); }
}
