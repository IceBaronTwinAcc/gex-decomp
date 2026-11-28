extern "C" void __cdecl GOB_DisplayObjectScaleAndRotate_00441150(void *);
extern "C" void __cdecl GFX_Fade_0043f490(int, int, int, int, int, int, int);
extern "C" void __cdecl GOB_RemoveObject_00419520(void *);
extern "C" int D_00459060[4];
extern "C" int DAT_0046359c;

extern "C" void __cdecl object_draw_scripted_scale_and_fade(int *object)
{
    int action = D_00459060[object[0x98 / 4]];
    if (action > 20) {
        object[0xc8 / 4] = action;
        object[0xcc / 4] = action;
        object[0x98 / 4]++;
        GOB_DisplayObjectScaleAndRotate_00441150(object);
        return;
    }
    switch (action) {
    case 0:
        GFX_Fade_0043f490(2, 255, 255, 255, 255, 255, 255);
        object[0x9c / 4] = 5;
        object[0x98 / 4]++;
        GOB_DisplayObjectScaleAndRotate_00441150(object);
        break;
    case 1:
        GOB_DisplayObjectScaleAndRotate_00441150(object);
        if (--object[0x9c / 4] == 0) {
            GFX_Fade_0043f490(15, 0, 255, 0, 255, 0, 255);
            object[0x9c / 4] = 17;
            object[0x98 / 4]++;
        }
        break;
    case 2:
        if (--object[0x9c / 4] == 0) {
            DAT_0046359c = 0;
            GOB_RemoveObject_00419520(object);
        }
        break;
    }
}