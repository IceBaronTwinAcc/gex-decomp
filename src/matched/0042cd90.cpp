extern "C" {
extern int DAT_00455B90;
extern int CAMERA_YPos_004a2a1c;
extern int CAMERA_XPos_004a2a38;

extern int __cdecl CLD_ComputeAngleEdges_0041cb80(int *object, int *callback);
extern void __cdecl collision_kill_player_if_colliding_object(int object, int *callback);

int __cdecl TILES_CheckVertForcedScroll_0042cd90(int *object, void (__cdecl *callback)(int *, int))
{
    int local[10];
    int deltaY;

    if (DAT_00455B90 != 0) {
        if (CLD_ComputeAngleEdges_0041cb80(object, local) == 0)
            return 0;

        deltaY = local[9] - CAMERA_YPos_004a2a1c;
        if (deltaY >= 0xf00000) {
            object[0x1f] = object[0x1f] + (deltaY - 0xf00001);
            if (callback != 0)
                callback(object, 0);
            object[0x3b] = CAMERA_XPos_004a2a38 + 0xf00000;
            if (object[0x3c] != 0)
                collision_kill_player_if_colliding_object(0, object);
        }

        deltaY = local[8] - CAMERA_YPos_004a2a1c;
        if (deltaY < 0) {
            object[0x1f] = object[0x1f] - deltaY;
            if (callback != 0)
                callback(object, 0);
            object[0x3c] = CAMERA_YPos_004a2a1c;
            if (object[0x3b] != 0)
                collision_kill_player_if_colliding_object(0, object);
        }
    }

    return 0;
}
}
// Rejudge after verified project metadata repairs.
