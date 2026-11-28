// Field names from Ghidra's GXObject/GXHitArea layouts (evidence, not proof).
typedef struct GXHitArea { int gxha_left; int gxha_top; int gxha_right; int gxha_bottom; } GXHitArea;
typedef struct GXObFrame { int left; int top; int right; int bottom; GXHitArea *areas; } GXObFrame;
typedef struct GXObject {
    unsigned char _pad0[0x6c];
    unsigned int gob_flags;  /* 0x6c */
} GXObject;
extern "C" {
extern GXObject *DAT_004A27FC;
extern int DAT_00463F00;
extern int DAT_00463F04;
extern int DAT_00463F08;
extern int DAT_00463F0C;
GXObFrame *__cdecl GOB_GetCurrentFrameWithDefault_0041a380(GXObject *gob);
int __cdecl collision_check_segment_against_object_box(GXObject *gob, int top, int bottom, int left, int right, int a, int b, int c, int d);
int __cdecl object_229_test_beam_player_contact(void)
{
    GXObFrame *frame;
    GXHitArea *area;
    int left;
    int right;
    int top;
    int bottom;
    unsigned int flip;
    frame = GOB_GetCurrentFrameWithDefault_0041a380(DAT_004A27FC);
    top = frame->top;
    bottom = frame->bottom;
    flip = DAT_004A27FC->gob_flags & 0x80000000;
    if (flip)
        right = -frame->left;
    else
        right = frame->right;
    if (flip)
        left = -frame->right;
    else
        left = frame->left;
    if (collision_check_segment_against_object_box(DAT_004A27FC, top, bottom, left, right, DAT_00463F04, DAT_00463F0C, DAT_00463F00, DAT_00463F08)) {
        for (area = frame->areas; area->gxha_left != (int)0x80000000; area++) {
            if (DAT_004A27FC->gob_flags & 0x80000000) {
                left = -area->gxha_right;
                right = -area->gxha_left;
            } else {
                left = area->gxha_left;
                right = area->gxha_right;
            }
            if (DAT_004A27FC->gob_flags & 0x40000000) {
                top = -area->gxha_bottom;
                bottom = -area->gxha_top;
            } else {
                top = area->gxha_top;
                bottom = area->gxha_bottom;
            }
            if (collision_check_segment_against_object_box(DAT_004A27FC, top, bottom, left, right, DAT_00463F04, DAT_00463F0C, DAT_00463F00, DAT_00463F08))
                return 1;
        }
    }
    return 0;
}
}
// Rejudge after verified project metadata repairs.
