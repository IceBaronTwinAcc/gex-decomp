extern "C" {
void __cdecl object_add_parent_chain_position(void**);
void** __cdecl FUN_0041A380(void**);
void __cdecl FUN_0041E7C0(void**);
void __cdecl object_draw_particle_overlay_with_emission();

void __cdecl object_93_install_particle_overlay_for_tree(void** object, int direction)
{
    if (object[0x59]) object_93_install_particle_overlay_for_tree((void**)object[0x59], direction);
    if (object[0x58]) object_93_install_particle_overlay_for_tree((void**)object[0x58], direction);
    object_add_parent_chain_position(object);
    object[0x17] = 0;
    object[0x19] = 0;
    object[0x26] = (void*)direction;
    object[0x27] = 0;
    object[0x18] = (void*)object_draw_particle_overlay_with_emission;
    object[0x28] = 0;
    void** currentFrame = FUN_0041A380(object);
    int left, right, top, bottom;
    right = (unsigned int)object[0x1b] & 0x80000000;
    bottom = (unsigned int)object[0x1b] & 0x40000000;
    left = right ? -(int)currentFrame[2] : (int)currentFrame[0];
    right = right ? -(int)currentFrame[0] : (int)currentFrame[2];
    top = bottom ? -(int)currentFrame[3] : (int)currentFrame[1];
    bottom = bottom ? -(int)currentFrame[1] : (int)currentFrame[3];
    right = (right - left + 1) >> 1;
    bottom = (bottom - top + 1) >> 1;
    object[0x2a] = (void*)(left + right);
    object[0x2b] = (void*)(top + bottom);
    object[0x2c] = (void*)right;
    object[0x2d] = (void*)bottom;
    FUN_0041E7C0(object);
}
}
