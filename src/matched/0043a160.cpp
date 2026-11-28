typedef struct GXObjectLocal {
    unsigned char pad00[0x50];
    int currentFrameGroup;
    int currentFrameIndex;
    unsigned char pad58[0x78 - 0x58];
    int x;
    int y;
    unsigned char pad80[0xc4 - 0x80];
    int angle;
    int scale;
} GXObjectLocal;
extern "C" {
extern int PTR_ARRAY_00464610;
extern int DAT_00464660;
void __cdecl GOB_DisplayObjectScaleAndRotate_00441150(GXObjectLocal*);
void __cdecl object_315_draw_attached_segments(GXObjectLocal* object) {
    int* entries = &DAT_00464660;
    int* objects = &PTR_ARRAY_00464610;
    do {
        int value = *entries;
        int segmentOffset = (value >> 8) * 0xa0;
        object->scale = ((int)((value / 0x60) & 0xffffff01) >> 1) + 0x10000;
        object->x = *(int*)(*objects + 0x78) + segmentOffset;
        object->y = *(int*)(*objects + 0x7c) + segmentOffset;
        object->angle = *(int*)(*objects + 0xc4);
        object->currentFrameGroup = *(int*)(*objects + 0x50);
        object->currentFrameIndex = *(int*)(*objects + 0x54);
        GOB_DisplayObjectScaleAndRotate_00441150(object);
        objects++;
        entries += 4;
    } while (entries < (&DAT_00464660 + 32));
}
}