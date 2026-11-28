typedef struct CornerOffset { int dx; int dy; } CornerOffset;
typedef struct CornerRow { int ix; int iy; } CornerRow;
typedef struct GXObject {
    unsigned char _pad0[0x54]; int gob_currentFrameIndex;
    unsigned char _pad58[0x6c - 0x58]; unsigned int gob_flags;
    unsigned char _pad70[0x78 - 0x70]; unsigned int gob_xpos; unsigned int gob_ypos;
    unsigned char _pad80[0x98 - 0x80]; int gob_work0;
    unsigned char _pad9c[0xc4 - 0x9c]; int gob_angle;
} GXObject;
extern "C" {
extern unsigned int FUN_004A2864;
extern unsigned int FUN_00458668[];
extern unsigned int FUN_00457F28[];
extern CornerOffset DAT_00457fe8[];
extern CornerOffset DAT_00457FEC[];
extern CornerRow DAT_004585E8[];
extern CornerRow DAT_004585EC[];
extern int DAT_00458548[][5];
int __cdecl player_set_collision_edges_for_orientation(GXObject *gex);
void __cdecl player_follow_moving_platform(GXObject *gex);
void __cdecl player_snap_to_platform_corner(GXObject *gex, unsigned int corner);
void __cdecl InitPlayerSideCrawl_00411160(GXObject *gex);
void __cdecl PlayerSideOutside90Trans_00412290(GXObject *gex)
{
    int direction; unsigned int nextDirection;
    if (player_set_collision_edges_for_orientation(gex)) {
        player_follow_moving_platform(gex);
        if ((gex->gob_work0 += 0x8000) > 0x10000) {
            direction = (gex->gob_flags & 0x80000000 ? 8 : 0) | gex->gob_angle >> 21;
            gex->gob_work0 -= 0x10000;
            gex->gob_currentFrameIndex++;
            gex->gob_xpos += DAT_00458548[DAT_004585E8[direction].ix][gex->gob_currentFrameIndex];
            gex->gob_ypos += DAT_00458548[DAT_004585EC[direction].ix][gex->gob_currentFrameIndex];
            if (gex->gob_currentFrameIndex > 3) {
                nextDirection = FUN_00458668[direction];
                gex->gob_flags &= 0x7fffffff;
                gex->gob_angle = (nextDirection & 7) << 21;
                if (nextDirection & 8) gex->gob_flags |= 0x80000000;
                if (FUN_004A2864)
                    player_snap_to_platform_corner(gex, FUN_00457F28[nextDirection]);
                else {
                    gex->gob_xpos &= 0xffe00000;
                    gex->gob_ypos &= 0xffe00000;
                }
                gex->gob_xpos += DAT_00457fe8[nextDirection].dx;
                gex->gob_ypos += DAT_00457FEC[nextDirection].dx;
                InitPlayerSideCrawl_00411160(gex);
            }
        }
    }
}
}
// Rejudge after verified metadata repair.
