extern "C" {
extern int DAT_00456B04;
void __cdecl GOB_KeepOutOfTiles_00420960(int*);
void __cdecl FUN_00423b80_pStateUnk(int* playerState) {
    if (playerState[49] != 0) {
        int v = playerState[49];
        int d = v < 0 ? -v : v;
        int dir = -v;
        if (d > 0x800000) dir = -dir;
        if (d >= 0x200000) d = 0x200000;
        if (dir > 0) playerState[49] = v + d; else playerState[49] = v - d;
        playerState[49] &= 0xff0000;
        GOB_KeepOutOfTiles_00420960(playerState);
    }
    if (DAT_00456B04 == 0) return;
    int value = playerState[50];
    if (value < 0x10000) {
        value += 0x2000;
        playerState[50] = value;
        if (value >= 0x10000) value = 0x10000;
    } else {
        if (value <= 0x10000) goto next_field;
        value -= 0x2000;
        playerState[50] = value;
        if (value <= 0x10000) value = 0x10000;
    }
    playerState[50] = value;
next_field:
    value = playerState[51];
    if (value < 0x10000) {
        value += 0x2000;
        playerState[51] = value;
        if (value <= 0x10000) value = 0x10000;
        playerState[51] = value;
        return;
    }
    if (value <= 0x10000) return;
    value -= 0x2000;
    playerState[51] = value;
    if (value <= 0x10000) value = 0x10000;
    playerState[51] = value;
}
}