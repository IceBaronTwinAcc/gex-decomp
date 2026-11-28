typedef struct GXObject {
    char pad0[0x78];
    int xpos;
    s32 ypos;
    char pad80[0x18];
    int work0;
    char pad9c[0xc];
    int work4;
    int work5;
    s32 work6;
    int work7;
} GXObject;

extern "C" {
extern int decl_pad_0;
extern int decl_pad_1;
extern int decl_pad_2;
extern int decl_pad_3;
extern int decl_pad_4;
extern int CAMERA_XPos_004a2a38;
extern int CAMERA_YPos_004a2a1c;
extern int DAT_004A29FC;
extern int DAT_004A297C;
extern int DAT_004A2A30;
extern int DAT_004A2A34;

void __cdecl CameraBarrierAdjustCamera_0040fe80(GXObject *object, int unused, int snap)
{
    int x;
    int y;
    int dx;
    int dy;
    int previousDx;
    int previousDy;
    int viewport = 0x1400000;
    x = object->xpos;
    dx = x - CAMERA_XPos_004a2a38;
    y = object->ypos;
    dy = y - CAMERA_YPos_004a2a1c;
    previousDx = x - DAT_004A29FC;
    previousDy = y - DAT_004A297C;
    switch (object->work0) {
    case 0:
        if (dy < 0 || dy >= 0xf00000)
            break;
        if (dy >= 0x140000 && dy <= 0xdc0000) {
            if (0 > dx)
                break;
            if (snap ? dx < viewport : (previousDx <= 0 && DAT_004A2A30 < 0)) {
                dx = previousDx;
                CAMERA_XPos_004a2a38 = x;
            }
        } else {
            if (0 > dx)
                break;
            if (snap ? dx < viewport : (dx < 0x140000 && DAT_004A2A30 < 0)) {
                dx = previousDx;
                CAMERA_XPos_004a2a38 = x;
            }
        }
        break;
    case 1:
        if (dy < 0 || dy >= 0xf00000)
            break;
        if (dy >= 0x140000 && dy <= 0xdc0000) {
            if (dx > viewport)
                break;
            if (snap ? dx >= 0 : (previousDx >= viewport && DAT_004A2A30 > 0)) {
                CAMERA_XPos_004a2a38 = x - viewport;
                dx = previousDx;
            }
        } else {
            if (viewport < dx)
                break;
            if (snap ? dx >= 0 : (dx > viewport - 0x140000 && DAT_004A2A30 > 0)) {
                CAMERA_XPos_004a2a38 = x - viewport;
                dx = previousDx;
            }
        }
        break;
    case 2:
        if (dx < 0 || dx >= viewport)
            break;
        if (dx >= 0x140000 && dx <= viewport - 0x140000) {
            if (dy < 0)
                break;
            if (snap ? dy < 0xf00000 : (previousDy <= 0 && DAT_004A2A34 < 0)) {
                CAMERA_YPos_004a2a1c = y;
                dy = previousDy;
            }
        } else {
            if (dy < 0)
                break;
            if (snap ? dy < 0xf00000 : (dy < 0x140000 && DAT_004A2A34 < 0)) {
                CAMERA_YPos_004a2a1c = y;
                dy = previousDy;
            }
        }
        break;
    case 3:
        if (dx < 0 || dx >= viewport)
            break;
        if (dx >= 0x140000 && dx <= viewport - 0x140000) {
            if (dy > 0xf00000)
                break;
            if (snap ? dy >= 0 : (previousDy >= 0xf00000 && DAT_004A2A34 > 0)) {
                CAMERA_YPos_004a2a1c = y - 0xf00000;
                dy = previousDy;
            }
        } else {
            if (0xf00000 < dy)
                break;
            if (snap ? dy >= 0 : (dy > 0xdc0000 && DAT_004A2A34 > 0)) {
                CAMERA_YPos_004a2a1c = y - 0xf00000;
                dy = previousDy;
            }
        }
        break;
    }
    object->work4 = dx;
    object->work5 = dy;
    object->work6 = CAMERA_XPos_004a2a38;
    object->work7 = CAMERA_YPos_004a2a1c;
}
}
