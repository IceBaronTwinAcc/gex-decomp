extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
extern int probe_pad_2;
extern int probe_pad_3;
extern int probe_pad_4;
extern int probe_pad_5;
extern int probe_pad_6;
extern int probe_pad_7;
extern int probe_pad_8;
extern int probe_pad_9;
extern int probe_pad_10;
extern int probe_pad_11;
extern int probe_pad_12;
extern int probe_pad_13;
extern int probe_pad_14;
extern int probe_pad_15;
extern int probe_pad_16;
extern int probe_pad_17;
extern int probe_pad_18;
extern int probe_pad_19;
extern int probe_pad_20;
extern int probe_pad_21;
extern int probe_pad_22;
extern int probe_pad_23;
extern int probe_pad_24;
extern int probe_pad_25;
extern int probe_pad_26;
}
extern "C" void __cdecl boss_draw_cycling_red_palette_overlay(int*);
extern "C" void __cdecl GOB_DisplayObjectScaleAndRotate_00441150(int*);
extern "C" void __cdecl GOB_RezzifyObject_00444530(int*);

extern "C" void __cdecl KFBossDraw_00434080(int* object)
{
    int* parent = (int*)object[0x15c / 4];
    if ((object[0xe0 / 4] & 0x40000) != 0)
        GOB_RezzifyObject_00444530(object);

    if (parent != 0)
    {
        int oldX = object[0x78 / 4];
        int oldY = object[0x7c / 4];
        int oldScaleX = object[0x1f8 / 4];
        int oldScaleY = object[0x1fc / 4];
        int totalX = 0;
        int totalY = 0;
        int next = parent[0x15c / 4];
        while (next != 0)
        {
            totalX += parent[0x78 / 4];
            totalY += parent[0x7c / 4];
            parent = (int*)parent[0x15c / 4];
            next = parent[0x15c / 4];
        }
        object[0x78 / 4] = parent[0x78 / 4] + totalX + oldX;
        object[0x1f8 / 4] = object[0x78 / 4];
        object[0x7c / 4] = parent[0x7c / 4] + totalY + oldY;
        object[0x1fc / 4] = object[0x7c / 4];
        if ((object[0xe0 / 4] & 0x200000) != 0)
            boss_draw_cycling_red_palette_overlay(object);
        else
            GOB_DisplayObjectScaleAndRotate_00441150(object);
        object[0x78 / 4] = oldX;
        object[0x7c / 4] = oldY;
        object[0x1f8 / 4] = oldScaleX;
        object[0x1fc / 4] = oldScaleY;
        return;
    }
    if ((object[0xe0 / 4] & 0x200000) != 0)
        boss_draw_cycling_red_palette_overlay(object);
    else
        GOB_DisplayObjectScaleAndRotate_00441150(object);
}