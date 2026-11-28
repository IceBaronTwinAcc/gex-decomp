// Adapted from pc_decomp_backup/src/functions/object_enable_palette_overlay_from_root.cpp
// Historical source SHA256: c33d15b3ef2b2a61e887f8a1cc582e255576bce7463384363926f630c42cee2a
extern "C" {
extern "C" void __cdecl FUN_004330C0(void**);
extern "C" void __cdecl object_enable_palette_overlay_from_root(void** object) { void* c; while (c = object[0x57], c) object = (void**)c; FUN_004330C0(object); }
}
