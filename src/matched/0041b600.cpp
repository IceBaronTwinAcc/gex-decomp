extern "C" {
extern int DAT_004592b8[4][4][2];
extern int DAT_00459338[][4];
extern int DAT_00459398[3][2];
void __cdecl tiles_advance_alternate_variant(int x, int y, int patternTiles);
void __cdecl tiles_apply_directional_alternate_pattern(int x, int y, int dir, int row, int col)
{
    int n;
    int *directionOffsets;
    int *patternTiles;
    int *offsetCursor;
    int *tileCursor;

    directionOffsets = DAT_004592b8[dir][0];
    patternTiles = DAT_00459338[row * 3 + col];
    offsetCursor = directionOffsets;
    tileCursor = patternTiles;
    n = 4;
    do {
        tiles_advance_alternate_variant(offsetCursor[0] + x, offsetCursor[1] + y, *tileCursor);
        offsetCursor += 2;
        tileCursor++;
    } while (--n);
    if (dir != 3) {
        x += DAT_00459398[dir][0];
        y += DAT_00459398[dir][1];
        n = 4;
        do {
            tiles_advance_alternate_variant(directionOffsets[0] + x, directionOffsets[1] + y, *patternTiles);
            directionOffsets += 2;
            patternTiles++;
        } while (--n);
    }
}
}