// Field names from Ghidra's GXObject layout (evidence, not proof).
typedef struct GXObject {
    unsigned char _pad0[0x78];
    int gob_xpos;       /* 0x78 */
    unsigned char _pad7c[0x10];
    int gob_yVel;       /* 0x8c */
    unsigned char _pad90[0x14];
    int gob_work3;      /* 0xa4 */
    unsigned char _padA8[0xe0];
    int gob_checkYpos;  /* 0x188 */
} GXObject;
typedef struct BounceStep { int yVel; int velocity; int unk8; } BounceStep;
extern "C" {
extern GXObject *DAT_004A27FC;
extern GXObject *DAT_004A23DC;
extern int DAT_004a23c8;
extern int DAT_004a2890_velocity_unk;
extern BounceStep DAT_0045b00c[];
void __cdecl object_finish_tile_animation_immediately(GXObject *gob);
GXObject *__cdecl GOB_AddObject_004195d0(int type, int x, int y, int flags);
int __cdecl collision_resolve_floor(GXObject *gob, int arg);
int __cdecl collision_bounce_player_from_floor(GXObject *gob, int arg)
{
    GXObject *spawnedObject;
    if (DAT_004A27FC == gob) {
        if (DAT_004A23DC)
            object_finish_tile_animation_immediately(DAT_004A23DC);
        spawnedObject = GOB_AddObject_004195d0(0x11c, gob->gob_xpos, gob->gob_checkYpos, 0);
        if (spawnedObject) {
            DAT_004A23DC = spawnedObject;
            spawnedObject->gob_work3 = 3;
        }
        collision_resolve_floor(gob, arg);
        gob->gob_yVel = -DAT_0045b00c[DAT_004a23c8].yVel;
        DAT_004a2890_velocity_unk = DAT_0045b00c[DAT_004a23c8++].velocity;
        if (DAT_004a23c8 == 4)
            DAT_004a23c8--;
        return 0;
    }
    return collision_resolve_floor(gob, arg);
}
}
// Rejudge after verified metadata repair.
