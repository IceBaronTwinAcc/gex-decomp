typedef struct Pair { int a; int b; } Pair;
typedef struct GXObject {
    unsigned char _pad0[0x54]; int gob_currentFrameIndex;
    unsigned char _pad58[0x6c - 0x58]; unsigned int gob_flags;
    unsigned char _pad70[0x78 - 0x70]; unsigned int gob_xpos; unsigned int gob_ypos;
    unsigned char _pad80[0x98 - 0x80]; int gob_work0;
    unsigned char _pad9c[0xc4 - 0x9c]; int gob_angle;
} GXObject;
extern "C" {
extern unsigned int DAT_00458328[];
extern Pair DAT_00457fe8[]; extern Pair DAT_00457FEC[];
extern Pair DAT_004582a8[]; extern Pair DAT_004582AC[];
extern int DAT_00458208[][5];
int __cdecl player_set_collision_edges_for_orientation(GXObject *gex);
void __cdecl InitPlayerSideCrawl_00411160(GXObject *gex);
void __cdecl PlayerSideOutside45Trans_00411c60(GXObject *gex)
{
    unsigned int dir, flags;
    if (player_set_collision_edges_for_orientation(gex)) {
        if ((gex->gob_work0 += 0x8000) > 0x10000) {
            flags = gex->gob_flags;
            dir = (flags & 0x80000000 ? 8 : 0) | gex->gob_angle >> 21;
            gex->gob_work0 -= 0x10000;
            gex->gob_currentFrameIndex++;
            gex->gob_xpos += DAT_00458208[DAT_004582a8[dir].a][gex->gob_currentFrameIndex];
            gex->gob_ypos += DAT_00458208[DAT_004582AC[dir].a][gex->gob_currentFrameIndex];
            if (gex->gob_currentFrameIndex > 3) {
                dir = DAT_00458328[dir];
                flags &= 0x7fffffff;
                gex->gob_flags = flags;
                gex->gob_angle = (dir & 7) << 21;
                if (dir & 8) { flags |= 0x80000000; gex->gob_flags = flags; }
                gex->gob_xpos &= 0xffe00000;
                gex->gob_xpos |= DAT_00457fe8[dir].a;
                gex->gob_ypos &= 0xffe00000;
                gex->gob_ypos |= DAT_00457FEC[dir].a;
                InitPlayerSideCrawl_00411160(gex);
            }
        }
    }
}
}
// Rejudge after verified metadata repair.
