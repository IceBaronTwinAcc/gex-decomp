typedef struct GXObject { unsigned char pad0[0x7c]; int y; int xVel; unsigned char pad84[8]; int yVel; unsigned char pad90[0x14]; int work3; unsigned char padA8[0xdc]; int checkX; } GXObject;
extern "C" {
extern GXObject *DAT_004A27FC;
extern GXObject *DAT_004A23D0;
extern int DAT_004a23c8;
extern int DAT_004a2890_velocity_unk;
extern int DAT_0045b038[];
extern int D_0045B03C[];
extern int D_0045B040[];
void __cdecl object_finish_tile_animation_immediately(GXObject *);
GXObject *__cdecl GOB_AddObject_004195d0(int, int, int, int);
int __cdecl collision_resolve_left_wall(GXObject *, int);
int __cdecl collision_bounce_player_from_left_wall(GXObject *gob, int arg) {
    GXObject *spawnedObject;
    if (DAT_004A27FC == gob) {
        if (DAT_004A23D0) object_finish_tile_animation_immediately(DAT_004A23D0);
        spawnedObject = GOB_AddObject_004195d0(0x11c, gob->checkX, gob->y, 0);
        if (spawnedObject) { DAT_004A23D0 = spawnedObject; spawnedObject->work3 = 0; }
        collision_resolve_left_wall(gob, arg);
        gob->xVel = DAT_0045b038[DAT_004a23c8 * 3];
        gob->yVel = D_0045B03C[DAT_004a23c8 * 3];
        DAT_004a2890_velocity_unk = D_0045B040[DAT_004a23c8++ * 3];
        if (DAT_004a23c8 == 4) DAT_004a23c8--;
        return 0;
    }
    return collision_resolve_left_wall(gob, arg);
}
}
// Rejudge after verified metadata repair.
