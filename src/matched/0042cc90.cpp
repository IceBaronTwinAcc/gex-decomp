extern "C" {
int __cdecl FUN_0041CB80(void**, int*);
void __cdecl collision_kill_player_if_colliding_object(int, void**);
extern int DAT_00455B8C;
extern int DAT_004A01E4;
extern int CAMERA_XPos_004a2a38;

int __cdecl TILES_CheckHorizForcedScroll_0042cc90(void** object, void (__cdecl *callback)(void**, int)) {
    int edges[10];
    if (DAT_00455B8C != 0) {
        if (FUN_0041CB80(object, edges) == 0) return 0;
        int delta = edges[7] - CAMERA_XPos_004a2a38;
        if (delta >= 0x1300000) {
            DAT_004A01E4 = 1;
            object[0x1e] = (char*)object[0x1e] + (0x12f0000 - delta);
            if (callback != 0) callback(object, 0);
            object[0x39] = (void*)(CAMERA_XPos_004a2a38 + 0x12f0000);
            if (object[0x3a] != 0) collision_kill_player_if_colliding_object(0, object);
        }
        delta = edges[6] - CAMERA_XPos_004a2a38;
        if (delta < 0x100000) {
            DAT_004A01E4 = 1;
            object[0x1e] = (char*)object[0x1e] + (0x110000 - delta);
            if (callback != 0) callback(object, 0);
            object[0x3a] = (void*)(CAMERA_XPos_004a2a38 + 0x110000);
            if (object[0x39] != 0) collision_kill_player_if_colliding_object(0, object);
        }
    }
    return 0;
}
}
// Rejudge after verified project metadata repairs.
