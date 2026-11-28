// Adapted from pc_decomp_backup/src/functions/FUN_00421780.cpp
// Historical source SHA256: f5d9715cc12ff6192507a7b7336c02a1eeef997518d6232679ead469b2e6cf20
extern "C" {
extern "C" { extern int DAT_00463acc_GexVelocityInAir; }
extern void* DAT_004A2990_BlockAnims;
extern "C" int __cdecl FUN_0040F030(void*, unsigned int, unsigned int);

extern "C" void __cdecl player_nudge_sideways_near_fall_contour(void** playerObject)
{
    int leftContourDistance;
    int rightContourDistance;

    if (DAT_00463acc_GexVelocityInAir != 0 && playerObject[0x20] == (void*)0x0 && playerObject[0x22] == (void*)0x0) {
        leftContourDistance = FUN_0040F030(DAT_004A2990_BlockAnims, (unsigned int)((char*)playerObject[0x1e] - 0xc0000), (unsigned int)playerObject[0x1f]);
        rightContourDistance = FUN_0040F030(DAT_004A2990_BlockAnims, (unsigned int)((char*)playerObject[0x1e] + 0xc0000), (unsigned int)playerObject[0x1f]);
        if (leftContourDistance < 0x100000 && leftContourDistance > -0x100000) {
            playerObject[0x20] = (void*)0xfffe0000;
            return;
        }
        if (rightContourDistance < 0x100000 && rightContourDistance > -0x100000) {
            playerObject[0x20] = (void*)0x20000;
        }
    }
}
}
// Rejudge after verified conditional-jump relocation repair.
