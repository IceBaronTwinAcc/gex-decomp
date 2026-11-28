// Adapted from pc_decomp_backup/src/functions/FUN_004330C0.cpp
// Historical source SHA256: 45206ce27740c3a2104d7aa92298cbff608e230454d13ad19e91196ff72868d6
extern "C" {
extern "C" void __cdecl object_add_parent_chain_position(void**);
extern "C" void __cdecl FUN_0041E7C0(void**);
extern "C" void __cdecl object_draw_with_palette_overlay();

extern "C" void __cdecl object_enable_palette_overlay_for_tree(void** object)
{
    if (object[0x59] != 0) object_enable_palette_overlay_for_tree((void**)object[0x59]);
    if (object[0x58] != 0) object_enable_palette_overlay_for_tree((void**)object[0x58]);
    object_add_parent_chain_position(object);
    object[0x40] = object[0x17];
    object[0x41] = object[0x18];
    object[0x42] = object[0x19];
    object[0x43] = object[0x1b];
    object[0x17] = 0;
    object[0x18] = (void*)&object_draw_with_palette_overlay;
    object[0x19] = 0;
    FUN_0041E7C0(object);
}
}
