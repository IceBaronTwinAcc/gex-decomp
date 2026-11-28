extern "C" int __cdecl CLD_CheckRotatedRects_0041d250(int* rectA, int* rectB)
{
    int p2x0 = rectB[1];
    int p2y0 = rectB[2];
    int p2x1 = rectB[5];
    int p2y1 = rectB[6];

    for (int i1 = 0; i1 < 4; ++i1) {
        int x = rectA[9 + i1 * 2];
        int y = rectA[10 + i1 * 2];
        if (x >= p2x0 && x <= p2x1 && y >= p2y0 && y <= p2y1)
            return 1;
    }

    int p1x0 = rectA[1];
    int p1y0 = rectA[2];
    int p1x1 = rectA[5];
    int p1y1 = rectA[6];
    for (int i2 = 0; i2 < 4; ++i2) {
        int x = rectB[9 + i2 * 2];
        int y = rectB[10 + i2 * 2];
        if (x >= p1x0 && x <= p1x1 && y >= p1y0 && y <= p1y1)
            return 1;
    }
    return 0;
}