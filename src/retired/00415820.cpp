extern "C" {
extern int DAT_00455BB4, DAT_00455BB8, DAT_00455BBC, DAT_00455BC0;
extern int DAT_00455BC4, DAT_00455BC8, DAT_00455BCC, DAT_00455BD0;
extern unsigned char FUN_004A0280, FUN_004A0281;
extern unsigned char DAT_004A0282, DAT_004A0283;
extern int DAT_004A2990_BlockAnims, DAT_004A2AC8;
int __cdecl M1_GetBlockAttributeIDAtPos_0040f170(int, int, int);
void __cdecl SND_PlayObSound_0041a250(int *, int, int, int);
void __cdecl SND_PlaySound_0041a340(int *, int);
void __cdecl VFX_Play_0041fa80(int);
}
#define DIR_TABLE ((int *)0x00458910)
extern "C" void __cdecl PlayerGoThruTube_00415820(int *player)
{
    DAT_00455BB4 = 0x9f0000;
    DAT_00455BB8 = 0xa10000;
    DAT_00455BCC = 0x9f0000;
    DAT_00455BD0 = 0xa10000;
    DAT_00455BC4 = 0x9f0000;
    DAT_00455BC8 = 0xa10000;
    DAT_00455BBC = 0x770000;
    DAT_00455BC0 = 0x790000;
    VFX_Play_0041fa80(0x49);

    int direction;
    int isExiting = 0;
    if (player[0x26] != 0) {
        int tileAttributeId = M1_GetBlockAttributeIDAtPos_0040f170(
            DAT_004A2990_BlockAnims, player[0x1e], player[0x1f]);
        switch (tileAttributeId) {
        case 0x58: case 0x59: case 0x5a: case 0x5b:
            direction = tileAttributeId - 0x58; break;
        case 0x5c: case 0x5d: case 0x5e: case 0x5f:
            direction = tileAttributeId - 0x5c;
            if (FUN_004A0280 && player[0x27] != 1) {
                if (M1_GetBlockAttributeIDAtPos_0040f170(DAT_004A2990_BlockAnims, player[0x1e] - 0x200000, player[0x1f]) == 0x58) direction = 0;
            } else if (FUN_004A0281 && player[0x27] != 0) {
                if (M1_GetBlockAttributeIDAtPos_0040f170(DAT_004A2990_BlockAnims, player[0x1e] + 0x200000, player[0x1f]) == 0x59) direction = 1;
            } else if (DAT_004A0282 && player[0x27] != 3) {
                if (M1_GetBlockAttributeIDAtPos_0040f170(DAT_004A2990_BlockAnims, player[0x1e], player[0x1f] - 0x200000) == 0x5a) direction = 2;
            } else if (DAT_004A0283 && player[0x27] != 2) {
                if (M1_GetBlockAttributeIDAtPos_0040f170(DAT_004A2990_BlockAnims, player[0x1e], player[0x1f] + 0x200000) == 0x5b) direction = 3;
            }
            break;
        case 0x60:
            direction = player[0x27]; break;
        case 0x74: case 0x75: case 0x76: case 0x77:
            direction = tileAttributeId - 0x74; break;
        default:
            SND_PlayObSound_0041a250(player, 0xed, 0x80, 0x60);
            direction = player[0x27]; isExiting = 1;
            player[0x20] = DIR_TABLE[direction * 5];
            player[0x23] = DIR_TABLE[direction * 5 + 1];
            player[0x22] = 0; player[0x1d] = 0x10;
            break;
        }
    } else {
        player[0x26] = 1;
        direction = player[0x27];
    }
    if ((DAT_004A2AC8 & 7) == 0) SND_PlaySound_0041a340(player, 0xee);
    int oldDirection = player[0x27];
    if (direction != oldDirection) {
        int x = player[0x1e] & 0x1f0000;
        int y = player[0x1f] & 0x1f0000;
        if (x < 0xc0000 || x > 0x140000 || y < 0xc0000 || y > 0x140000) direction = oldDirection;
    }
    int *directionData = DIR_TABLE + direction * 5;
    player[0x1e] += directionData[0]; player[0x1f] += directionData[1];
    player[0x32] = directionData[2]; player[0x33] = directionData[3]; player[0x31] = directionData[4];
    if (direction == oldDirection) ++player[0x15]; else player[0x15] = -1;
    player[0x27] = direction;
    if (isExiting) player[0x31] = 0;
}