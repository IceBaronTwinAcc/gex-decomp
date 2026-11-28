extern "C" {
extern int DAT_0045A3C8[], DAT_0045A5C8[], DAT_0045A7C8[], DAT_0045A9C8[];
extern int DAT_004A2AC8;
struct Ob218 {
    char pad0[0x50]; int f50; int f54; char pad1[0x14]; int f6c; char pad2[8];
    int x; int y; int vx; char pad3[8]; int acc; char pad4[8];
    int ph; int baseY; int baseX; int mulY; int mulX; int ampY; int ampX; int flags;
    char pad5[0x1c]; int px; int py; int pad6; int fl2; int z0; int z1; int z2; int z3;
    int s50; int s54; int s6c; char pad7[0x10]; int q0; int q1;
};
extern int __cdecl OBI_CheckRemoveObject_0040fce0(void**);
#define TRIG_Q(z) ((z) > 128 ? -(((z) - 128) > 64 ? DAT_0045A9C8[-(z)] : DAT_0045A3C8[(z)]) : ((z) > 64 ? DAT_0045A7C8[-(z)] : DAT_0045A5C8[(z)]))
#define TRIG_A(y) ((y) > 256 ? TRIG_Q((y) % 256) : TRIG_Q(y))
#define TRIG_S(x) ((x) < 0 ? -TRIG_A(-(x)) : TRIG_A(x))
void __cdecl ob218DoIt_0043d630(void** objectData)
{
    Ob218* object = (Ob218*)objectData;
    int amplitude;
    int angle;
    int value;
    int t;
    object->px = object->x;
    object->py = object->y;
    object->s6c = object->f6c;
    object->s50 = object->f50;
    object->s54 = object->f54;
    object->z0 = 0;
    object->z1 = 0;
    object->z2 = 0;
    object->z3 = 0;
    value = object->fl2;
    value = (((value * 2) ^ value) & 0x200) ^ value;
    object->fl2 = value;
    object->fl2 &= 0xfffffeff;
    if (OBI_CheckRemoveObject_0040fce0(objectData) != 0) goto done;
    if (object->vx != 0) {
        value = object->acc + object->vx;
        object->acc = value;
        if (value >= 0x10000) {
            t = object->f54 + 1;
            object->acc = value - 0x10000;
            object->f54 = t;
        }
    }
    amplitude = object->ampX;
    if (amplitude != 0) {
        if ((object->flags & 1) != 0) {
            angle = (((object->ph >> 16) + DAT_004A2AC8) & 0xffff) * object->mulX;
            angle = (angle & 0xff0000) >> 16;
            value = (amplitude >> 1) * TRIG_S(angle);
        } else {
            angle = (((object->ph >> 16) + DAT_004A2AC8) & 0xffff) * object->mulX;
            angle = (angle & 0x1ff0000) >> 16;
            if (angle > 255) angle = 512 - angle;
            value = (amplitude * angle << 8) - (amplitude << 15);
        }
        object->x = object->baseX + value;
    }
    amplitude = object->ampY;
    if (amplitude == 0) goto done;
    if ((object->flags & 2) != 0) {
        angle = ((object->ph + DAT_004A2AC8) & 0xffff) * object->mulY;
        angle = (angle & 0xff0000) >> 16;
        value = (amplitude >> 1) * TRIG_S(angle);
    } else {
        angle = ((object->ph + DAT_004A2AC8) & 0xffff) * object->mulY;
        angle = (angle & 0x1ff0000) >> 16;
        if (angle > 255) angle = 512 - angle;
        value = (amplitude * angle << 8) - (amplitude << 15);
    }
    object->y = object->baseY + value;
done:
    if (object->q1 == -1) object->q0 = 0;
    object->q1 = -1;
}
#undef TRIG_S
#undef TRIG_A
#undef TRIG_Q
}