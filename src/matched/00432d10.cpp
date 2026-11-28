// Adapted from pc_decomp_backup/src/functions/FUN_00432D10.cpp
// Historical source SHA256: 645ae94d85a536697a76d326fda52db921d98a25a0991a3ec66acc49f836a655
extern "C" {
extern "C" void __cdecl FUN_00432C90(void**);
extern "C" void __cdecl object_restore_callbacks_from_tree_root(void** object) { void* child; while (child = object[0x57], child) object = (void**)child; FUN_00432C90(object); }
}
