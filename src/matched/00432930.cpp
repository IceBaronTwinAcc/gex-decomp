extern "C" {
extern "C" void __cdecl object_add_parent_chain_position(void**);
extern "C" void __cdecl FUN_0041E7C0(void**);
extern "C" void** __cdecl FUN_0041A380(void**);
extern "C" void __cdecl object_94_draw_flickering_overlay(void*);

extern "C" void __cdecl object_94_install_flickering_overlay_for_tree(void** object)
{
    if (object[0x59] != 0)
        object_94_install_flickering_overlay_for_tree((void**)object[0x59]);
    if (object[0x58] != 0)
        object_94_install_flickering_overlay_for_tree((void**)object[0x58]);
    object_add_parent_chain_position(object);
    object[0x17] = 0;
    object[0x19] = 0;
    object[0x1b] = (void*)((unsigned int)object[0x1b] & 0xffbfffff);
    object[0x26] = 0;
    object[0x18] = (void*)&object_94_draw_flickering_overlay;
    object[0x28] = (void*)0x1e;
    object[0x27] = 0;
    FUN_0041E7C0(object);
    void** currentFrame = FUN_0041A380(object);

    unsigned int f = (unsigned int)object[0x1b] & 0x40000000;
    int a;
    int b;
    if (f)
        a = -(int)currentFrame[3];
    else
        a = (int)currentFrame[1];
    if (f)
        b = -(int)currentFrame[1];
    else
        b = (int)currentFrame[3];
    object[0x2a] = 0;
    object[0x2b] = (void*)(a + ((b - a + 1) >> 1));
}
}
