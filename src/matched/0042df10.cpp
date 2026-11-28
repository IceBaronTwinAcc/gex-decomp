// Adapted from pc_decomp_backup/src/functions/FUN_0042DF10.cpp
// Historical source SHA256: 41ee33718d73e9fe998bfa64d742bcc38995d8c10c2f8f67c123f59dbd15ffe7
extern "C" {
extern "C" void __cdecl FUN_0042DE30(void**, void**);
extern "C" void __cdecl FUN_0042D7B0(void**, void**);
extern "C" void __cdecl collision_handle_damaging_nonsolid_tile(void** objectArg, void** blockArg) { void** object = objectArg; void** block = blockArg; FUN_0042DE30(object, block); FUN_0042D7B0(object, block); }
}
