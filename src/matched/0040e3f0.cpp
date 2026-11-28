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
}
// Field names from Ghidra's GXObject layout (evidence, not proof).
typedef struct GXObject {
    unsigned char _pad0[0x54];
    int gob_currentFrameIndex;  /* 0x54 */
    unsigned char _pad58[0x20];
    int gob_xpos;               /* 0x78 */
    int gob_ypos;               /* 0x7c */
    unsigned char _pad80[0x1c];
    int gob_work1;              /* 0x9c */
    unsigned char _padA0[0x10];
    int gob_work6;              /* 0xb0 */
    unsigned int gob_work7;     /* 0xb4 */
    unsigned char _padB8[4];
    unsigned int gob_pixc;      /* 0xbc */
    unsigned char _padC0[0x138];
    int gob_last_x;             /* 0x1f8 */
    int gob_last_y;             /* 0x1fc */
} GXObject;
extern "C" {
// Unused declarations below are compiler-state padding, not recovered source:
// VC4 orders commutative operands/registers by internal symbol numbering,
// which the original headers set. They emit no code or relocations.
// See docs/knowledge/symbol-numbering.md.
extern int decl_pad_0;
extern int decl_pad_1;
extern int decl_pad_2;
extern int decl_pad_3;
extern unsigned char DAT_00456334;
GXObject *__cdecl GOB_FindWithWork0_0040c110(int type, unsigned int work0);
void __cdecl menu_update_item_and_query_links(int a, int b);
void __cdecl GOB_DisplayObject_00444590(GXObject *gob);
void __cdecl menu_draw_vertical_decoration(GXObject *gob)
{
    unsigned int pixc;
    int x;
    int y;
    int lastX;
    int lastY;
    int frame;
    GXObject *button;
    pixc = gob->gob_pixc;
    x = gob->gob_xpos;
    y = gob->gob_ypos;
    lastX = gob->gob_last_x;
    lastY = gob->gob_last_y;
    frame = gob->gob_currentFrameIndex;
    gob->gob_last_y = gob->gob_ypos = gob->gob_work1;
    gob->gob_last_x = gob->gob_xpos = 0x7d0000;
    gob->gob_currentFrameIndex = 4;
    if (gob->gob_work1 > 0x550000) {
        gob->gob_ypos = gob->gob_work1 -= 0x80000;
    } else {
        button = GOB_FindWithWork0_0040c110(0x7b, 1);
        if (!DAT_00456334) {
            DAT_00456334 = 1;
            button->gob_work7 &= ~1;
            button->gob_currentFrameIndex = 0;
            menu_update_item_and_query_links(1, 8);
            gob->gob_work6 = 1;
            button = GOB_FindWithWork0_0040c110(0x7b, 2);
            button->gob_work7 &= ~1;
            button->gob_currentFrameIndex = -1;
            button = GOB_FindWithWork0_0040c110(0x7b, 3);
            button->gob_work7 &= ~1;
            button->gob_currentFrameIndex = -1;
        }
    }
    GOB_DisplayObject_00444590(gob);
    gob->gob_xpos = x;
    gob->gob_ypos = y;
    gob->gob_last_x = lastX;
    gob->gob_last_y = lastY;
    gob->gob_currentFrameIndex = frame;
    gob->gob_pixc = pixc;
}
}
