typedef struct GXObject {
    unsigned char _pad0[0x50]; int gob_50; unsigned char _pad54[0x18]; unsigned int gob_flags; int gob_type;
    unsigned char _pad74[4]; int gob_xpos; int gob_ypos; int gob_xvel; int gob_xmax;
    unsigned char _pad88[4]; int gob_yvel; int gob_ymax; int gob_94; int gob_98;
    unsigned char _pad9c[0xc]; int gob_a8; unsigned char _padac[4]; int gob_b0;
    unsigned char _padb4[0x10]; int gob_angle; int gob_scaleX; int gob_scaleY;
} GXObject;
extern "C" {
extern int DAT_0045A2C8[], DAT_0045A3C8[], DAT_0045A4C8[], DAT_0045A5C8[], DAT_0045A6C8[], DAT_0045A7C8[], DAT_0045A8C8[], DAT_0045A9C8[], DAT_0045AAC8[];
extern void *GEX_pGlob_004a2ad4;
int __cdecl abs(int);
GXObject *__cdecl GOB_AddObject_004195d0(int type, int x, int y, void *glob);
unsigned int __cdecl UTL_ReallyRandom32_00428c60(void);
int __cdecl UTL_ReallyRandom_00428c80(int range);
void __cdecl GOB_PutObjectInfrontOfObject_00419be0(GXObject *gob, GXObject *other);
#define SINE_QUADRANT(b) ((b) > 128 ? -(((b) - 128) > 64 ? DAT_0045A9C8[-(b)] : DAT_0045A3C8[(b)]) : ((b) > 64 ? DAT_0045A7C8[-(b)] : DAT_0045A5C8[(b)]))
#define COS_ANGLE (sparkAngle + 64)
void __cdecl object_93_emit_directional_sparks(GXObject *gob, int big)
{
    int sparkIndex;
    int baseDirection;
    int inheritedSpeed;
    GXObject *sparkObject;
    int sparkAngle;
    int sparkSpeed;
    baseDirection = (((gob->gob_flags & 0x80000000 ? 4 : 0) + 2 << 5) + (gob->gob_angle >> 16 & ~0x1f)) & 0xe0;
    inheritedSpeed = (abs(gob->gob_yvel) + abs(gob->gob_xvel)) >> 8;
    for (sparkIndex = 6; sparkIndex; sparkIndex--) {
        sparkObject = GOB_AddObject_004195d0(0x5c, gob->gob_xpos, gob->gob_ypos, GEX_pGlob_004a2ad4);
        if (sparkObject) {
            sparkAngle = ((UTL_ReallyRandom32_00428c60() & 0x3f) + baseDirection - 0x20) & 0xff;
            sparkSpeed = (UTL_ReallyRandom_00428c80(4) << 16 >> 8) + inheritedSpeed;
            sparkObject->gob_flags |= 0xc000;
            sparkObject->gob_xmax = 0x7fff0000;
            sparkObject->gob_xvel = ((sparkAngle < 0 ? -(-sparkAngle > 256 ? SINE_QUADRANT((-sparkAngle) % 256) : SINE_QUADRANT(-sparkAngle)) : (sparkAngle > 256 ? SINE_QUADRANT(sparkAngle % 256) : SINE_QUADRANT(sparkAngle))) >> 8) * sparkSpeed >> 2;
            sparkObject->gob_ymax = 0x7fff0000;
            sparkObject->gob_yvel = -(((COS_ANGLE < 0
                ? -(-COS_ANGLE > 256 ? SINE_QUADRANT((-COS_ANGLE) % 256)
                    : (-COS_ANGLE > 128
                        ? -((-COS_ANGLE - 128) > 64 ? DAT_0045AAC8[sparkAngle] : DAT_0045A2C8[-sparkAngle])
                        : (-COS_ANGLE > 64 ? DAT_0045A8C8[sparkAngle] : DAT_0045A4C8[-sparkAngle])))
                : (COS_ANGLE > 256 ? SINE_QUADRANT(COS_ANGLE % 256)
                    : (COS_ANGLE > 128
                        ? -((COS_ANGLE - 128) > 64 ? DAT_0045A8C8[-sparkAngle] : DAT_0045A4C8[sparkAngle])
                        : (COS_ANGLE > 64 ? DAT_0045A6C8[-sparkAngle] : DAT_0045A6C8[sparkAngle])))) >> 8) * sparkSpeed) >> 2;
            sparkObject->gob_94 = 0x4000;
            sparkObject->gob_50 = big ? 0x20 : 0x1b;
            sparkObject->gob_98 = 6;
            sparkObject->gob_type = 0x36;
            sparkObject->gob_scaleX = 0x20000;
            sparkObject->gob_a8 = -0x4000;
            sparkObject->gob_scaleY = 0x20000;
            sparkObject->gob_b0 = -0x4000;
            GOB_PutObjectInfrontOfObject_00419be0(sparkObject, gob);
        }
    }
}
}