extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
extern int probe_pad_2;
extern int probe_pad_3;
extern int probe_pad_4;
extern int probe_pad_5;
extern int probe_pad_6;
extern int probe_pad_7;
extern int probe_pad_8;
extern int probe_pad_9;
extern int probe_pad_10;
extern int probe_pad_11;
extern int probe_pad_12;
extern int probe_pad_13;
extern int probe_pad_14;
extern int probe_pad_15;
extern int probe_pad_16;
extern int probe_pad_17;
extern int probe_pad_18;
}
typedef struct GXObject { unsigned char pad0[0x6c]; unsigned int gob_flags; unsigned char pad70[0x78-0x70]; int gob_xpos; int gob_ypos; unsigned char pad80[0xc8-0x80]; int gob_xScale; int gob_yScale; unsigned char padd0[0xdc-0xd0]; int gob_glue; unsigned int gob_flags2; } GXObject;
typedef struct HeightMap { int unk0; int base; int count; unsigned char heights[1]; } HeightMap;
typedef struct Frame { int left; int top; int right; int bottom; int unk10[4]; HeightMap *heights; } Frame;
typedef struct TileAttribute { unsigned int flags; int rest[7]; } TileAttribute;
extern "C" TileAttribute DAT_0045B9A0[];
extern "C" {
extern void *DAT_004A2990_BlockAnims;
extern unsigned char DAT_00400000;
int __cdecl GetGlueDist_0040f1d0(void *level, GXObject *gob);
void __cdecl player_apply_tile_motion_effects_once_per_frame(GXObject *gob);
Frame *__cdecl GOB_GetCurrentFrameWithDefault_0041a380(GXObject *gob);
int __cdecl M1_GetBlockAttributeIDAtPos_0040f170(void *level, int x, int y);
unsigned short *__cdecl GOB_GetBlockAddress_00419fe0(void *level, int x, int y);
int __cdecl M1_GetContourDataFromID_0040f100(void *level, unsigned int id, unsigned int position);
void __cdecl collision_move_object_x_along_tile_contours(GXObject *gob, int dx) {
    Frame *frame; int top; int first; HeightMap *heightMap; unsigned int headBlock; unsigned int headFlags; int contour; unsigned int block; int glue; int last; unsigned int tileType; unsigned int px; int side; unsigned int wallFlags; unsigned int flip;
    gob->gob_xpos += dx;
    if (!gob->gob_glue && dx) { glue = GetGlueDist_0040f1d0(DAT_004A2990_BlockAnims, gob); if (glue > -0x100000 && glue < 0x100000) { gob->gob_glue = 0; gob->gob_ypos += glue; } else { gob->gob_glue = glue; gob->gob_flags2 |= 0x1000; } }
    if (gob->gob_flags2 & 0x4000) player_apply_tile_motion_effects_once_per_frame(gob);
    if (!(gob->gob_flags & 0x10000)) return;
    if (gob->gob_flags & 0x1f000000) return;
    if (!dx) return;
    flip = gob->gob_flags & 0x80000000;
    frame = GOB_GetCurrentFrameWithDefault_0041a380(gob);
    if (frame->left & 2) { heightMap = frame->heights; first = flip ? heightMap->count - 1 : 0; last = flip ? 0 : heightMap->count - 1; if (dx < 0) last = first; top = ((heightMap->heights[last] - 1) << 16) + heightMap->base; }
    else if (gob->gob_flags & 0x40000000) top = -frame->bottom; else top = frame->top;
    if (dx >= 0) side = flip ? -frame->left : frame->right; else side = flip ? -frame->right : frame->left;
    if (gob->gob_flags2 & 0x400000) { top = (gob->gob_yScale >> 8) * (top >> 8); side = (gob->gob_xScale >> 8) * (side >> 8); }
    wallFlags = DAT_0045B9A0[M1_GetBlockAttributeIDAtPos_0040f170(DAT_004A2990_BlockAnims, gob->gob_xpos + side, gob->gob_ypos + top)].flags;
    headFlags = DAT_0045B9A0[M1_GetBlockAttributeIDAtPos_0040f170(DAT_004A2990_BlockAnims, gob->gob_xpos + side, gob->gob_ypos - 0x10000)].flags;
    block = GOB_GetBlockAddress_00419fe0(DAT_004A2990_BlockAnims, gob->gob_xpos + side, gob->gob_ypos + top)[1];
    headBlock = GOB_GetBlockAddress_00419fe0(DAT_004A2990_BlockAnims, gob->gob_xpos + side, gob->gob_ypos - 0x10000)[1];
    px = gob->gob_xpos + side & 0x1fffff;
    if (block & 0xfff) { contour = M1_GetContourDataFromID_0040f100(DAT_004A2990_BlockAnims, block, px); if ((int)(gob->gob_ypos + top & 0x1fffff) < contour) wallFlags &= ~0x800000; }
    if (headBlock & 0xfff) { contour = M1_GetContourDataFromID_0040f100(DAT_004A2990_BlockAnims, headBlock, px); if ((int)(gob->gob_ypos - 0x10000 & 0x1fffff) < contour) headFlags &= ~0x800000; }
    if ((headFlags | wallFlags) & 0x800000) {
        tileType = DAT_0045B9A0[M1_GetBlockAttributeIDAtPos_0040f170(DAT_004A2990_BlockAnims, gob->gob_xpos, gob->gob_ypos)].flags & 0xf000000;
        glue = GetGlueDist_0040f1d0(DAT_004A2990_BlockAnims, gob);
        if (tileType == 0x4000000) { if (glue > 0) return; if (!(gob->gob_flags2 & 0x2000)) gob->gob_ypos += glue; gob->gob_flags = gob->gob_flags & 0xeaffffff | 0xa000000; return; }
        if (tileType == 0x8000000) { if (glue > 0) return; if (!(gob->gob_flags2 & 0x2000)) gob->gob_ypos += glue; gob->gob_flags = gob->gob_flags & 0xe9ffffff | 0x9000000; return; }
        headFlags &= 0xf000000;
        if (headFlags != 0x8000000 && dx < 0 || headFlags != 0x4000000 && dx >= 0) { gob->gob_flags = gob->gob_flags & 0xe0ffffff | (dx < 0 ? 0x1000000 : 0x2000000); if (!(gob->gob_flags2 & 0x2000)) gob->gob_xpos += (dx < 0 ? 0x200000 : 0) - (gob->gob_xpos + side & 0x1fffff); }
        return;
    }
    tileType = DAT_0045B9A0[M1_GetBlockAttributeIDAtPos_0040f170(DAT_004A2990_BlockAnims, gob->gob_xpos + side, gob->gob_ypos + 0x100000)].flags & 0xf000000;
    if (tileType == 0x4000000) { gob->gob_flags = gob->gob_flags & 0xedffffff | 0xd000000; return; }
    if (tileType == 0x8000000) { gob->gob_flags = gob->gob_flags & 0xeeffffff | 0xe000000; return; }
    block = GOB_GetBlockAddress_00419fe0(DAT_004A2990_BlockAnims, gob->gob_xpos + side, gob->gob_ypos)[1];
    if (block & 0xfff) {
        if (M1_GetContourDataFromID_0040f100(DAT_004A2990_BlockAnims, block, gob->gob_xpos + side & 0x1fffff)) return;
        tileType = DAT_0045B9A0[M1_GetBlockAttributeIDAtPos_0040f170(DAT_004A2990_BlockAnims, gob->gob_xpos, gob->gob_ypos)].flags & 0xf000000;
        if (tileType == 0x4000000 || tileType == 0x8000000) return;
        gob->gob_flags = gob->gob_flags & 0xe4ffffff | (dx < 0 ? 0x1000000 : 0x2000000) | 0x4000000;
    } else {
        tileType = DAT_0045B9A0[M1_GetBlockAttributeIDAtPos_0040f170(DAT_004A2990_BlockAnims, gob->gob_xpos, gob->gob_ypos)].flags & 0xf000000;
        if (tileType == 0x4000000 || tileType == 0x8000000) return;
        gob->gob_flags = gob->gob_flags & 0xe4ffffff | (dx < 0 ? 0x1000000 : 0x2000000) | 0x4000000;
    }
}
}