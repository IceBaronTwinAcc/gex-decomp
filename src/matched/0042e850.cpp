extern "C" void __cdecl object_apply_depth_scale(void**);
extern "C" int DAT_0045b10c_XPOS;
extern "C" int DAT_0045b110_YPOS;

extern "C" void __cdecl object_apply_depth_scale_and_draw_offset(void** object)
{
    object_apply_depth_scale(object);
    object[0x1e] = (void*)((int)object[0x1e] + DAT_0045b10c_XPOS);
    object[0x1f] = (void*)((int)object[0x1f] + DAT_0045b110_YPOS);
    object[0x7e] = (void*)((int)object[0x7e] + DAT_0045b10c_XPOS);
    object[0x7f] = (void*)((int)object[0x7f] + DAT_0045b110_YPOS);
}
