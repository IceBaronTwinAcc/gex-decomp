typedef struct PalData { unsigned char _pad0[0xc]; unsigned short *colors; } PalData;
typedef struct FrameImage { unsigned char _pad0[0x18]; PalData **pal; } FrameImage;
typedef struct FrameGroup { FrameImage *image; } FrameGroup;
typedef struct LoadData { FrameGroup **groups; } LoadData;
typedef struct GXObject {
    unsigned char _pad0[0xc]; LoadData *gob_objectLoadData;
    unsigned char _pad10[0x50 - 0x10]; int gob_currentFrameGroup; int gob_currentFrameIndex;
    unsigned char _pad58[0x78 - 0x58]; int gob_x; int gob_y;
    unsigned char _pad80[0x98 - 0x80]; int gob_state; int gob_phase;
    unsigned char _pada0[0xa4 - 0xa0]; int gob_yOffset;
    unsigned char _pada8[0xc0 - 0xa8]; unsigned short *gob_palette;
    unsigned char _padc4[0x118 - 0xc4]; int gob_palHeader; unsigned short gob_pal[16];
} GXObject;
extern "C" {
extern int DAT_004A2964;
void __cdecl GOB_DisplayObject_00444590(GXObject *gob);
void __cdecl ob278Draw_0040e570(GXObject *gob)
{
    unsigned short *src; unsigned short *dst; unsigned short *palette; unsigned short *pal;
    int i; unsigned short t; int y; int frame;
    src = gob->gob_objectLoadData->groups[gob->gob_currentFrameGroup]->image->pal[0]->colors;
    pal = gob->gob_pal;
    ((int *)pal)[-1] = 0xffffff00;
    *pal = *src++;
    dst = pal + 1;
    if (gob->gob_state) {
        gob->gob_state = 0;
        for (i = 15; i; i--) *dst++ = *src++;
    } else {
        for (i = 2; i; i--) {
            t = dst[10]; dst[10] = dst[8]; dst[8] = dst[6]; dst[6] = dst[4]; dst[4] = dst[2]; dst[2] = dst[0]; dst[0] = t; dst++;
        }
    }
    palette = gob->gob_palette; y = gob->gob_y; gob->gob_palette = pal; frame = gob->gob_currentFrameIndex;
    gob->gob_y = y - gob->gob_phase - 0x80000;
    if (DAT_004A2964 == 0x86) gob->gob_y -= 0x100000;
    gob->gob_currentFrameIndex = 0; gob->gob_x = 0x9f0000;
    GOB_DisplayObject_00444590(gob);
    gob->gob_y = y; gob->gob_currentFrameIndex = frame; gob->gob_palette = palette;
    if (gob->gob_yOffset) gob->gob_y = gob->gob_yOffset + y;
    gob->gob_phase += 0x70000; gob->gob_phase &= 0x3f0000;
}
}