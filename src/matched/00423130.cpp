// Adapted from pc_decomp_backup/src/functions/FUN_00423130.cpp
extern "C" {
extern "C" int __cdecl FUN_00419C00(void**, int, int, int*, int*);
extern "C" { extern void** DAT_004a2888; }
extern "C" void __cdecl player_position_caught_object_at_mouth(void** playerObject) {
    if (DAT_004a2888 == 0) return;
    int mouthXOffset, mouthYOffset;
    int hasHotspot = FUN_00419C00(playerObject, 1, 0, &mouthXOffset, &mouthYOffset);
    if (hasHotspot != 0) {
        DAT_004a2888[0x1e] = (void*)((int)playerObject[0x1e] + mouthXOffset);
        DAT_004a2888[0x1f] = (void*)((int)playerObject[0x1f] + mouthYOffset);
    }
}
}
