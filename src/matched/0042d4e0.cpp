typedef struct GXObject {
    unsigned char _pad0[0x78];
    int gob_xpos;
    unsigned char _pad7c[0x68];
    int gob_leftEdge;
    int gob_rightEdge;
    unsigned char _padEC[0x98];
    int gob_checkXpos;
    int gob_checkYpos;
} GXObject;
extern "C" {
extern void *DAT_004A2990_BlockAnims;
int __cdecl M1_GetContourDataFromID_0040f100(void *level, unsigned int id, unsigned int position);
void __cdecl collision_kill_player_if_colliding_object(int reason, GXObject *object);
int __cdecl collision_resolve_left_wall_for_object(GXObject *gob, unsigned short *block)
{
    unsigned int id;
    unsigned int offset;
    int height;
    id = block[1];
    offset = gob->gob_checkXpos & 0x1fffff;
    if (!(id & 0xfff)) {
        gob->gob_xpos += 0x200000 - offset;
        gob->gob_rightEdge = (gob->gob_checkXpos & 0xffe00000) + 0x200000;
        if (gob->gob_leftEdge)
            collision_kill_player_if_colliding_object(0, gob);
        return 1;
    }
    height = M1_GetContourDataFromID_0040f100(DAT_004A2990_BlockAnims, id, offset);
    if (height && (gob->gob_checkYpos & 0x1fffff) >= height - 0x10000) {
        gob->gob_xpos += 0x200000 - offset;
        gob->gob_rightEdge = (gob->gob_checkXpos & 0xffe00000) + 0x200000;
        if (gob->gob_leftEdge)
            collision_kill_player_if_colliding_object(0, gob);
        return 1;
    }
    return 0;
}
}