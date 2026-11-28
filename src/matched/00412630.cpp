typedef struct GXObject {
    unsigned char _pad0[0x54]; int gob_currentFrameIndex;
    unsigned char _pad58[0x6c - 0x58]; unsigned int gob_flags;
    unsigned char _pad70[0x78 - 0x70]; int gob_xpos; int gob_ypos;
    unsigned char _pad80[0x98 - 0x80]; int gob_work0; unsigned int gob_work1;
    unsigned char _pada0[0xc4 - 0xa0]; int gob_angle;
} GXObject;
typedef struct TurnStep { int dx; int dy; } TurnStep;
extern "C" {
extern unsigned char DAT_004A0294;
extern int DAT_00458c78_ButtonUnk10;
extern TurnStep DAT_004586d8[16];
extern unsigned int DAT_00458068[16];
int __cdecl player_set_collision_edges_for_orientation(GXObject *gex);
void __cdecl player_follow_moving_platform(GXObject *gex);
void __cdecl InitPlayerSideCrawl_00411160(GXObject *gex);
void __cdecl InitPlayerSideJump_004138b0(GXObject *gex);
void __cdecl PlayerSideUTurn_00412630(GXObject *gex)
{
    unsigned int flags;
    unsigned int dir;
    int step;
    if (!DAT_00458c78_ButtonUnk10 && !DAT_004A0294) {
        if (player_set_collision_edges_for_orientation(gex)) {
            player_follow_moving_platform(gex);
            if ((gex->gob_work0 += 0x10000) > 0x10000) {
                gex->gob_work0 -= 0x10000;
                gex->gob_currentFrameIndex++;
                if (gex->gob_work1 & 0x10) {
                    step = (gex->gob_work1 & 0xf) << 3;
                    gex->gob_xpos += -(*(int *)((char *)DAT_004586d8 + step) * 5 << 16);
                    gex->gob_ypos += -(*(int *)((char *)DAT_004586d8 + step + 4) * 5 << 16);
                }
                if (gex->gob_currentFrameIndex > 3) {
                    flags = gex->gob_flags;
                    dir = DAT_00458068[(flags & 0x80000000 ? 8 : 0) | gex->gob_angle >> 21];
                    gex->gob_angle = (dir & 7) << 21;
                    flags &= 0x7fffffff;
                    gex->gob_flags = flags;
                    if (dir & 8) {
                        flags |= 0x80000000;
                        gex->gob_flags = flags;
                    }
                    InitPlayerSideCrawl_00411160(gex);
                }
            }
        }
    } else
        InitPlayerSideJump_004138b0(gex);
}
}