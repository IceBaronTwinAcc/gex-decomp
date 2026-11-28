extern "C" {
extern int DAT_0049FB90;
extern void** DAT_004A27FC;
int __cdecl SCRIPT_TrackGXDiag_00418680(int script, void** object) {
    int dy;
    int diagonalSum;
    int diagonalDifference;
    unsigned dx;
    dx = (int)DAT_004A27FC[0x1e] - (int)object[0x1e];
    dy = (int)DAT_004A27FC[0x1f] - (int)object[0x1f];
    diagonalDifference = dx - dy;
    diagonalSum = dx + dy;
    if (dy > 0) {
        if (diagonalDifference > -0x100000 && diagonalDifference < 0x100000) { DAT_0049FB90 = 1; return script; }
        if (diagonalSum > -0x100000 && diagonalSum < 0x100000) { DAT_0049FB90 = -1; return script; }
        DAT_0049FB90 = 0;
        return script;
    }
    DAT_0049FB90 = 0;
    return script;
}
}