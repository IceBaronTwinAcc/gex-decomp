// Field names from Ghidra's GXObject layout (evidence, not proof).
typedef struct GXObject {
    unsigned char _pad0[0x78];
    int gob_xpos;       /* 0x78 */
    unsigned char _pad7c[4];
    int gob_xVel;       /* 0x80 */
    unsigned char _pad84[0x8];
    int gob_yVel;       /* 0x8c */
    unsigned char _pad90[0x14];
    int gob_work3;      /* 0xa4 */
    unsigned char _padA8[0xe0];
    int gob_checkYpos;  /* 0x188 */
} GXObject;
typedef struct JumpStep { int xVel; int yVel; int velocity; } JumpStep;
extern "C" {
extern GXObject *DAT_004A23D8;
extern GXObject *DAT_004A27FC;
extern int DAT_004a23c8;
extern int DAT_004a2890_velocity_unk;
extern int DAT_0045b008[];
extern int DAT_0045b00c[];
extern int D_0045B010[];
void __cdecl object_finish_tile_animation_immediately(GXObject *gob);
GXObject *__cdecl GOB_AddObject_004195d0(int type, int x, int y, int flags);
int __cdecl collision_resolve_ceiling(GXObject *gob, int arg);
int __cdecl collision_bounce_player_from_ceiling(GXObject *gob, int arg)
{
    GXObject *spawnedObject;
    if (gob == DAT_004A27FC) {
        if (DAT_004A23D8)
            object_finish_tile_animation_immediately(DAT_004A23D8);
        spawnedObject = GOB_AddObject_004195d0(0x11c, gob->gob_xpos, gob->gob_checkYpos, 0);
        if (spawnedObject) {
            DAT_004A23D8 = spawnedObject;
            spawnedObject->gob_work3 = 2;
        }
        collision_resolve_ceiling(gob, arg);
        gob->gob_xVel = DAT_0045b008[DAT_004a23c8 * 3];
        gob->gob_yVel = DAT_0045b00c[DAT_004a23c8 * 3];
        DAT_004a2890_velocity_unk = -D_0045B010[DAT_004a23c8++ * 3];
        if (DAT_004a23c8 == 4)
            DAT_004a23c8--;
        return 0;
    }
    return collision_resolve_ceiling(gob, arg);
}
}
// Rejudge after verified metadata repair.
