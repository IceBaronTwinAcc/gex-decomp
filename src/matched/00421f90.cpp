typedef struct GXObject {
    unsigned char pad[0x6c];
    int flags;
    unsigned char pad70[8];
    int x;
    int y;
    unsigned char pad80[0x44];
    int angle;
} GXObject;
typedef struct ContourData {
    int unk0;
    int base;
    int last;
    unsigned char heights[1];
} ContourData;
typedef struct Contour {
    unsigned int flags;
    int unk4[7];
    ContourData *data;
} Contour;
typedef struct AngleBox {
    Contour *contour;
    int unk4[3];
    int flip;
    int unk14;
    int left;
    int right;
    int top;
    int bottom;
} AngleBox;
typedef struct AngleProbe {
    int dx;
    int dy;
    int attr;
} AngleProbe;
typedef struct GexTileStruct GexTileStruct;
extern "C" {
extern GXObject *FUN_004A2864;
extern GexTileStruct *DAT_004A2990_BlockAnims;
extern AngleProbe DAT_0045A7D8[];
void __cdecl player_follow_moving_platform(GXObject *);
int __cdecl CLD_ComputeAngleEdges_0041cb80(GXObject *, AngleBox *);
int __cdecl collision_get_wall_tile_flags(GexTileStruct *, int, int);
int __cdecl M1_GetBlockAttributeIDAtPos_0040f170(GexTileStruct *, int, int);
void __cdecl TILES_CheckXTileClid_0042d060(GexTileStruct *, GXObject *, void *);
void __cdecl TILES_CheckYTileClid_0042d2c0(GexTileStruct *, GXObject *, void *);
void __cdecl player_apply_vertical_target_correction(GXObject *);
void __cdecl player_apply_horizontal_target_correction(GXObject *);
int __cdecl player_check_and_adjust_side_crawl_support(GXObject *gob) {
    AngleBox box;
    unsigned int orientationIndex;
    int wall;
    int flags;
    ContourData *data;
    int low;
    int high;
    int swap;
    flags = gob->flags;
    if (FUN_004A2864) {
        orientationIndex = (flags & 0x80000000 ? 8 : 0) | gob->angle >> 21;
        player_follow_moving_platform(gob);
        if (CLD_ComputeAngleEdges_0041cb80(FUN_004A2864, &box)) {
            low = 0;
            high = 0;
            if (box.contour->flags & 2) {
                data = box.contour->data;
                low = (data->heights[0] - 1 << 16) + data->base;
                high = (data->heights[data->last] - 1 << 16) + data->base;
                if (box.flip) {
                    swap = low;
                    low = high;
                    high = swap;
                }
            }
            switch (orientationIndex) {
            case 0:
            case 12:
                if (box.top + high <= gob->y - 0x180000 && gob->y + 0x180000 <= box.bottom &&
                    gob->x - 0x10000 <= box.right && box.right <= gob->x + 0x10000)
                    return 1;
                break;
            case 2:
            case 14:
                if (box.left <= gob->x - 0x180000 && gob->x + 0x180000 <= box.right &&
                    gob->y - 0x10000 <= box.bottom && box.bottom <= gob->y + 0x10000)
                    return 1;
                break;
            case 4:
            case 8:
                if (box.top + low <= gob->y - 0x180000 && gob->y + 0x180000 <= box.bottom &&
                    gob->x - 0x10000 <= box.left && box.left <= gob->x + 0x10000)
                    return 1;
                break;
            }
        }
        return 0;
    }
    orientationIndex = (flags & 0x80000000 ? 8 : 0) | gob->angle >> 21;
    wall = collision_get_wall_tile_flags(DAT_004A2990_BlockAnims, gob->x, gob->y);
    if (wall != ((AngleProbe *)((char *)DAT_0045A7D8 - 8))[orientationIndex].attr)
        return 0;
    wall = collision_get_wall_tile_flags(DAT_004A2990_BlockAnims,
                                           gob->x + ((AngleProbe *)((char *)DAT_0045A7D8 - 8))[orientationIndex].dx,
                                           gob->y + ((AngleProbe *)((char *)DAT_0045A7D8 - 8))[orientationIndex].dy);
    if (wall != ((AngleProbe *)((char *)DAT_0045A7D8 - 8))[orientationIndex].attr)
        return 0;
    wall = collision_get_wall_tile_flags(DAT_004A2990_BlockAnims,
                                           gob->x - ((AngleProbe *)((char *)DAT_0045A7D8 - 8))[orientationIndex].dx,
                                           gob->y - ((AngleProbe *)((char *)DAT_0045A7D8 - 8))[orientationIndex].dy);
    if (wall != ((AngleProbe *)((char *)DAT_0045A7D8 - 8))[orientationIndex].attr)
        return 0;
    wall = M1_GetBlockAttributeIDAtPos_0040f170(DAT_004A2990_BlockAnims, gob->x, gob->y);
    switch (wall) {
    case 45:
        gob->x -= 0x30000;
        TILES_CheckXTileClid_0042d060(DAT_004A2990_BlockAnims, gob, 0);
        break;
    case 46:
        gob->x += 0x30000;
        TILES_CheckXTileClid_0042d060(DAT_004A2990_BlockAnims, gob, 0);
        break;
    case 78:
        gob->y -= 0x30000;
        TILES_CheckYTileClid_0042d2c0(DAT_004A2990_BlockAnims, gob, 0);
        break;
    case 79:
        gob->y += 0x30000;
        TILES_CheckYTileClid_0042d2c0(DAT_004A2990_BlockAnims, gob, 0);
        break;
    }
    switch (orientationIndex) {
    case 0:
    case 4:
    case 8:
    case 12:
        player_apply_vertical_target_correction(gob);
        TILES_CheckYTileClid_0042d2c0(DAT_004A2990_BlockAnims, gob, 0);
        break;
    case 2:
    case 14:
        player_apply_horizontal_target_correction(gob);
        TILES_CheckXTileClid_0042d060(DAT_004A2990_BlockAnims, gob, 0);
        break;
    }
    return 1;
}
}