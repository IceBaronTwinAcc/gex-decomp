typedef struct CLDEdges {
    int points[6];
    int left;
    int right;
    int top;
    int bottom;
} CLDEdges;
typedef struct GXObject {
    unsigned char _pad0[0x6c];
    unsigned int gob_flags;
    unsigned char _pad70[0x78 - 0x70];
    int gob_xpos;
    int gob_ypos;
    unsigned char _pad80[0xc4 - 0x80];
    int gob_angle;
} GXObject;
extern "C" {
extern GXObject *FUN_004A2864;
void __cdecl GOB_ResetState_00420bc0(GXObject *gob);
int __cdecl CLD_ComputeAngleEdges_0041cb80(GXObject *gob, CLDEdges *edges);
void __cdecl player_init_inside_corner_turn(GXObject *gex, int adjustX, int adjustY);
void __cdecl player_init_inside_corner_turn_on_platform(GXObject *gex, int adjustX, int adjustY)
{
    CLDEdges edges;
    int direction;
    GOB_ResetState_00420bc0(gex);
    if (FUN_004A2864 && CLD_ComputeAngleEdges_0041cb80(FUN_004A2864, &edges)) {
        direction = (gex->gob_flags & 0x80000000 ? 8 : 0) | gex->gob_angle >> 21;
        if (adjustX) {
            if (direction != 0xe)
                gex->gob_xpos = edges.left - 0x180000;
            else
                gex->gob_xpos = edges.right + 0x180000;
        }
        if (adjustY)
            gex->gob_ypos = edges.bottom + 0x180000;
        player_init_inside_corner_turn(gex, adjustX ? 2 : 0, adjustY ? 2 : 0);
    }
}
}
// Rejudge after verified metadata repair.
