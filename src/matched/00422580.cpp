typedef struct TongueVel { int xVel; int yVel; } TongueVel;
typedef struct TongueAim { int xVel; int yVel; int angle; } TongueAim;
typedef struct GXObject {
    unsigned char _pad0[0x6c];
    unsigned int gob_flags;
    int gob_state;
    unsigned char _pad74[0x80 - 0x74];
    int gob_xVel;
    int gob_xMax;
    unsigned char _pad88[0x8c - 0x88];
    int gob_yVel;
    int gob_yMax;
    int gob_yAccel;
    unsigned char _pad98[0xc4 - 0x98];
    int gob_angle;
} GXObject;
extern "C" {
extern TongueVel DAT_0045aa10[];
extern TongueAim DAT_0045a890[];
extern TongueAim DAT_0045a950[];
void __cdecl GOB_SetObjectDisplayPriority_00419b80(GXObject *gob, int priority);
void __cdecl GOB_PutObjectBehindObject_00419bc0(GXObject *front, GXObject *behind);
extern GXObject *PTR_004a2838;
void __cdecl player_scale_tongue_projectile_velocity(GXObject *tongue);
void __cdecl player_init_tongue_projectile_motion(GXObject *gex, GXObject *tongue)
{
    int orientationIndex;
    int angle;
    GOB_SetObjectDisplayPriority_00419b80(tongue, gex->gob_flags & 0xf);
    GOB_PutObjectBehindObject_00419bc0(tongue, gex);
    tongue->gob_xMax = 0x7fffffff;
    tongue->gob_yMax = 0x7fffffff;
    switch (gex->gob_state) {
    default:
        tongue->gob_angle = gex->gob_flags & 0x80000000 ? 0x800000 : 0;
        tongue->gob_xVel = gex->gob_flags & 0x80000000 ? 0x10000 : -0x10000;
        tongue->gob_yVel = 0;
        player_scale_tongue_projectile_velocity(tongue);
        tongue->gob_xVel += gex->gob_xVel;
        if (PTR_004a2838 == tongue)
            tongue->gob_yAccel = 0x14000;
        return;
    case 0x14:
    case 0x27:
        tongue->gob_angle = 0x400000;
        tongue->gob_xVel = 0;
        tongue->gob_yVel = -0x10000;
        player_scale_tongue_projectile_velocity(tongue);
        return;
    case 0x2f:
        angle = gex->gob_angle;
        tongue->gob_angle = (angle + 0x400000) & 0xff0000;
        tongue->gob_xVel = DAT_0045aa10[angle >> 22].xVel;
        tongue->gob_yVel = DAT_0045aa10[angle >> 22].yVel;
        player_scale_tongue_projectile_velocity(tongue);
        return;
    case 0x3a:
        orientationIndex = (gex->gob_flags & 0x80000000 ? 8 : 0) | gex->gob_angle >> 21;
        tongue->gob_xVel = DAT_0045a890[orientationIndex].xVel;
        tongue->gob_yVel = DAT_0045a890[orientationIndex].yVel;
        tongue->gob_angle = DAT_0045a890[orientationIndex].angle;
        player_scale_tongue_projectile_velocity(tongue);
        return;
    case 0x3b:
        orientationIndex = (gex->gob_flags & 0x80000000 ? 8 : 0) | gex->gob_angle >> 21;
        tongue->gob_xVel = DAT_0045a950[orientationIndex].xVel;
        tongue->gob_yVel = DAT_0045a950[orientationIndex].yVel;
        tongue->gob_angle = DAT_0045a950[orientationIndex].angle;
        player_scale_tongue_projectile_velocity(tongue);
        return;
    }
}
}