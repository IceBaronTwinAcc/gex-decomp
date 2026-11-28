extern "C" unsigned char D_0045A790;
typedef struct GXObject {
    unsigned char _pad0[0x6c];
    unsigned int gob_flags;
    unsigned char _pad70[0x78 - 0x70];
    int gob_xpos;
    int gob_ypos;
    unsigned char _pad80[0xc4 - 0x80];
    int gob_angle;
    unsigned char _padc8[0xe4 - 0xc8];
    int gob_leftEdge;
    int gob_rightEdge;
    int gob_topEdge;
    int gob_bottomEdge;
} GXObject;
extern "C" {
int __cdecl player_set_collision_edges_for_orientation(GXObject *gex)
{
    unsigned int collisionSides;
    collisionSides = ((unsigned int *)((u32)&D_0045A790))[(gex->gob_flags & 0x80000000 ? 8 : 0) | gex->gob_angle >> 21];
    if (collisionSides & 0x1000)
        gex->gob_leftEdge = gex->gob_xpos;
    if (collisionSides & 0x100)
        gex->gob_rightEdge = gex->gob_xpos;
    if (collisionSides & 0x10)
        gex->gob_topEdge = gex->gob_ypos;
    if (collisionSides & 1)
        gex->gob_bottomEdge = gex->gob_ypos;
    return 1;
}
}
