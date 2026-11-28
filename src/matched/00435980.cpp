extern "C" {
extern "C" void __cdecl object_2_draw_layered_animation(void**);
extern "C" void __cdecl FUN_00441150(void*);
extern "C" void __cdecl FUN_00444590(void*);
extern "C" { extern int DAT_0045b7b4; }

extern "C" void __cdecl ob2Draw_00435980(void** object)
{
    int state = (int)object[0x1c];
    switch (state) {
    case 0:
        object_2_draw_layered_animation(object);
        object[0x15] = object[0x26];
        object[0x14] = 0;
        if (((unsigned int)object[0x2d] & 1) != 0) {
            int rotationAngle = (int)object[0x2a] + DAT_0045b7b4;
            object[0x2a] = (void*)rotationAngle;
            rotationAngle &= 0xff0000;
            object[0x2a] = (void*)rotationAngle;
            object[0x31] = (void*)rotationAngle;
            FUN_00441150(object);
            object[0x31] = 0;
            return;
        }
        FUN_00444590(object);
        return;
    case 1:
        FUN_00444590(object);
        return;
    }
}
}
