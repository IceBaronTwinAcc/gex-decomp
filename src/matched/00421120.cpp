extern "C" int DAT_004A2824;
extern "C" int DAT_004A2844;
extern "C" int DAT_004a285c;
extern "C" int DAT_00457210[];

extern "C" void player_apply_horizontal_target_correction(int *playerObject)
{
    if (DAT_004A2824 == 0) return;
    int playerX = playerObject[0x1e];
    int correctionDivisor = DAT_004A2844 - playerX;
    if (correctionDivisor >= 0x300000) correctionDivisor = 0x300000;
    if (correctionDivisor <= -0x300000) correctionDivisor = -0x300000;
    correctionDivisor >>= 16;
    if (correctionDivisor == 0) return;
    if (DAT_004a285c != 0) {
        if (DAT_00457210[playerObject[0x1c]] & 0x20) {
            playerObject[0x20] += 0x50000 / correctionDivisor;
        } else {
            playerObject[0x1e] = playerX + 0x50000 / correctionDivisor;
        }
    } else {
        if (DAT_00457210[playerObject[0x1c]] & 0x20) {
            playerObject[0x20] += -0x20000 / correctionDivisor;
        } else {
            playerObject[0x1e] = playerX + -0x50000 / correctionDivisor;
        }
    }
}
// Rejudge after verified conditional-jump relocation repair.
