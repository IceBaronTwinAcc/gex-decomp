// Field names from Ghidra's GXObject layout (evidence, not proof).
typedef struct GXObject {
    unsigned char _pad0[0x78];
    int gob_xpos;   /* 0x78 */
    int gob_ypos;   /* 0x7c */
    int gob_xVel;   /* 0x80 */
    unsigned char _pad1[0x8];
    int gob_yVel;   /* 0x8c */
    unsigned char _pad2[0x10];
    int gob_work2;  /* 0xa0 */
} GXObject;
extern "C" {
extern int __cdecl collision_check_landing_at_current_position(GXObject *);
extern void __cdecl collision_probe_solid_tile_at_position(GXObject *, int, int);
extern int DAT_0045b150;
extern int DAT_00463fe0;
int __cdecl collision_probe_object_motion_for_tile_hit(GXObject *object)
{
    if (collision_check_landing_at_current_position(object))
        return 1;
    if (object->gob_work2 > 0) {
        object->gob_work2--;
        collision_probe_solid_tile_at_position(object, object->gob_xpos - object->gob_xVel * DAT_0045b150, object->gob_ypos - object->gob_yVel * DAT_0045b150);
        if (DAT_00463fe0)
            return 1;
    }
    collision_probe_solid_tile_at_position(object, object->gob_xpos, object->gob_ypos);
    return DAT_00463fe0 != 0;
}
}

/* rescan1 */
