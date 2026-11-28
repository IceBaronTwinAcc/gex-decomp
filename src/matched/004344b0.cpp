// Adapted from pc_decomp_backup/src/functions/FUN_004344B0.cpp
// Historical source SHA256: 9aaf2b0261979deb993555bd1fbe37af4e93bcc7ccd169c03c4aedbed780582b
extern "C" {
extern "C" void __cdecl FUN_0040F260(void**);
extern "C" void __cdecl FUN_0040F2A0(void**);
extern "C" void __cdecl object_step_physics_xy(void** object) { FUN_0040F260(object); FUN_0040F2A0(object); }
}
