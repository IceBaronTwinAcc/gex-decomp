extern "C" {
extern int DAT_0045A2C8[];
extern int DAT_0045A3C8[];
extern int DAT_0045A4C8[];
extern int DAT_0045A6C8[];
extern int DAT_0045A8C8[];
extern int DAT_0045A5C8[];
extern int DAT_0045A7C8[];
extern int DAT_0045A9C8[];
extern int DAT_0045AAC8[];
extern int DAT_00460028;
extern int DAT_00460030;
extern int DAT_00464E0C;
extern struct Ob261Object *PTR_00464E14;
extern int DAT_00464E1C;
void __cdecl GOB_DisplayObjectScaleAndRotate_00441150(struct Ob261Object *);
}
struct Ob261Object {
    unsigned char pad0[0x78];
    int x;
    int y;
    unsigned char pad1[0x9c-0x80];
    int angle;
    unsigned char pad2[0xb8-0xa0];
    int timer;
    int color;
    unsigned char pad3[0xc8-0xc0];
    int xscale;
    int yscale;
};
#define Q(a) ((a)>128 ? -((a)-128>64 ? DAT_0045A9C8[-(a)] : DAT_0045A3C8[(a)]) : ((a)>64 ? DAT_0045A7C8[-(a)] : DAT_0045A5C8[(a)]))
#define OB261_SINE(a) ((a)<0 ? -(-(a)>256 ? Q((-(a))%256) : Q(-(a))) : ((a)>256 ? Q((a)%256) : Q(a)))
#define OB261_COS(a) ((a)+64<0 ? -(-((a)+64)>256 ? Q((-((a)+64))%256) : (-((a)+64)>128 ? -(-((a)+64)-128>64 ? DAT_0045AAC8[(a)] : DAT_0045A2C8[-(a)]) : (-((a)+64)>64 ? DAT_0045A8C8[(a)] : DAT_0045A4C8[-(a)]))) : ((a)+64>256 ? Q(((a)+64)%256) : ((a)+64>128 ? -((a)+64-128>64 ? DAT_0045A8C8[-(a)] : DAT_0045A4C8[(a)]) : ((a)+64>64 ? DAT_0045A6C8[-(a)] : DAT_0045A6C8[(a)]))))
extern "C" void __cdecl ob261Draw_0043c490(Ob261Object *object) {
    int angle = object->angle;
    int scaleAdjustment = DAT_00464E0C << 3;
    int scale = DAT_00460028 + (scaleAdjustment < 0 ? -scaleAdjustment : scaleAdjustment);
    int sa = (OB261_SINE(angle) >> 8) * (scale >> 8);
    int sb = (OB261_COS(angle) >> 8) * (scale >> 8);
    int ca = (OB261_SINE(DAT_00460030) >> 8) * (sa >> 8);
    int da = (OB261_COS(DAT_00460030) >> 8) * (sa >> 8);
    int factor = -(da >> 7) + 0x10000;
    int result = 0x10000000;
    if (factor >= 0x10) {
        factor >>= 4;
        result = 0x10000000 / factor;
    }
    object->xscale = result;
    object->yscale = result;
    object->x = PTR_00464E14->x + sb;
    object->y = PTR_00464E14->y + ca + DAT_00464E1C;
    int remainingTimer = object->timer - 1;
    object->timer = remainingTimer;
    if (remainingTimer < 0) {
        GOB_DisplayObjectScaleAndRotate_00441150(object);
        if (angle > 0x10 && angle < 0x70) {
            int savedColor = object->color;
            object->color = 0x1f801c80;
            GOB_DisplayObjectScaleAndRotate_00441150(object);
            object->color = savedColor;
        }
        return;
    }
    if ((remainingTimer % 2) != 0) {
        GOB_DisplayObjectScaleAndRotate_00441150(object);
        return;
    }
    int savedColor = object->color;
    object->color = 0x1d001d00;
    GOB_DisplayObjectScaleAndRotate_00441150(object);
    object->color = savedColor;
}