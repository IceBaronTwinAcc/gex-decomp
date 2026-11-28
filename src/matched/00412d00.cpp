extern "C" {

extern int gPlayerFaceSpinAngle;
extern int DAT_00458798;
extern int DAT_0045879C;
extern int DAT_004587A0;
extern int DAT_004587A4;
extern int DAT_004A0218;

extern void __cdecl FUN_00420BC0(int *p);
extern int __cdecl FUN_00423A50(int *p);
extern void __cdecl FUN_00412B50(int *p);

void __cdecl InitPlayerFaceSpinAround_00412d00(int *player)
{
    int startX;
    int startY;
    int directionIndex;
    int stepX;
    int stepY;

    FUN_00420BC0(player);
    player[0x1c] = 0x34;
    player[0x26] = 0;
    gPlayerFaceSpinAngle = player[0x31];
    startX = player[0x1e];
    startY = player[0x1f];
    player[0x14] = 0x45;
    directionIndex = (int)((((unsigned int)player[0x31] + 0x200000u) & 0xC00000u) >> 0x16) << 0x4;
    player[0x15] = 0x3;
    stepX = *(int *)((char *)&DAT_00458798 + directionIndex);
    stepY = *(int *)((char *)&DAT_0045879C + directionIndex);

    do {
        player[0x1e] = startX + stepX;
        player[0x1f] = startY + stepY;
        if (FUN_00423A50(player) != 0) {
            break;
        }
        stepX = stepX + *(int *)((char *)&DAT_004587A0 + directionIndex);
        stepY = stepY + *(int *)((char *)&DAT_004587A4 + directionIndex);
    } while (stepX != 0 || stepY != 0);

    player[0x2a] = startX;
    player[0x2b] = startY;
    DAT_004A0218 = 0x67;
    FUN_00412B50(player);
}

}
