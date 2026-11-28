typedef struct Pair { int a; int b; } Pair;
typedef struct GXObject {
    unsigned char _pad0[0x54]; int gob_currentFrameIndex;
    unsigned char _pad58[0x6c - 0x58]; unsigned int gob_flags;
    unsigned char _pad70[0x78 - 0x70]; unsigned int gob_xpos; unsigned int gob_ypos;
    unsigned char _pad80[0x98 - 0x80]; int gob_work0;
    unsigned char _pad9c[0xc4 - 0x9c]; int gob_angle;
} GXObject;
extern "C" {
extern int decl_pad_0; extern int decl_pad_1; extern int decl_pad_2; extern int decl_pad_3; extern int decl_pad_4; extern int decl_pad_5; extern int decl_pad_6; extern int decl_pad_7; extern int decl_pad_8; extern int decl_pad_9; extern int decl_pad_10; extern int decl_pad_11; extern int decl_pad_12; extern int decl_pad_13; extern int decl_pad_14; extern int decl_pad_15; extern int decl_pad_16; extern int decl_pad_17; extern int decl_pad_18;
extern unsigned int DAT_004581c8[];
extern Pair DAT_00457fe8[]; extern Pair DAT_00457FEC[];
extern Pair DAT_00458148[]; extern Pair DAT_0045814C[];
extern int DAT_004580a8[][5];
int __cdecl player_set_collision_edges_for_orientation(GXObject *player);
void __cdecl InitPlayerSideCrawl_00411160(GXObject *player);
void __cdecl PlayerSideInside45Trans_00411a90(GXObject *player)
{
    unsigned int dir, flags;
    if (player_set_collision_edges_for_orientation(player)) {
        if ((player->gob_work0 += 0x8000) > 0x10000) {
            flags = player->gob_flags;
            dir = (flags & 0x80000000 ? 8 : 0) | player->gob_angle >> 21;
            player->gob_work0 -= 0x10000;
            player->gob_currentFrameIndex++;
            player->gob_xpos += DAT_004580a8[DAT_00458148[dir].a][player->gob_currentFrameIndex];
            player->gob_ypos += DAT_004580a8[DAT_0045814C[dir].a][player->gob_currentFrameIndex];
            if (player->gob_currentFrameIndex > 3) {
                dir = DAT_004581c8[dir];
                flags &= 0x7fffffff;
                player->gob_flags = flags;
                player->gob_angle = (dir & 7) << 21;
                if (dir & 8) { flags |= 0x80000000; player->gob_flags = flags; }
                player->gob_xpos &= 0xffe00000;
                player->gob_xpos |= DAT_00457fe8[dir].a;
                player->gob_ypos &= 0xffe00000;
                player->gob_ypos |= DAT_00457FEC[dir].a;
                InitPlayerSideCrawl_00411160(player);
            }
        }
    }
}
}
// Rejudge after verified metadata repair.
