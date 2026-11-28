extern "C" {
extern int DAT_00450008;
extern int DAT_0045000C;
extern unsigned short *DAT_004a2f54_ppvBitsUnk;
extern int DAT_004a2f78_TileRelated;
extern int FUN_004A33AC;
void __cdecl FUN_00448560_InnerGraphicsTiles3_Tiles3(int startXFixed, int xEnd, int uStart, unsigned int vStart, int uEnd, int vEnd, unsigned int destinationY, int blendMode) {
    int count = xEnd;
    int yStart = count >> 16;
    if (yStart <= DAT_00450008) return;
    int xStart = startXFixed >> 16;
    if (xStart >= DAT_0045000C) return;
    count = (count - startXFixed) >> 16;
    if (!count) return;
    int x = uStart;
    int y = (int)vStart;
    int xStep = (uEnd - x) / count;
    int yStep = (vEnd - y) / count;
    if (DAT_00450008 > xStart) {
        int clip = DAT_00450008 - xStart;
        x += xStep * clip;
        y += yStep * clip;
        count -= clip;
        DAT_004a2f54_ppvBitsUnk = (unsigned short *)(((int)(destinationY & 0xffff001f) >> 5) + DAT_00450008 * 2 + FUN_004A33AC);
    } else {
        DAT_004a2f54_ppvBitsUnk = (unsigned short *)(((int)(destinationY & 0xffff001f) >> 5) + xStart * 2 + FUN_004A33AC);
    }
    if (yStart > DAT_0045000C - 1) count += (DAT_0045000C - 1) - yStart;
    if (blendMode) {
        count++;
        if (count > 0) {
            do {
                unsigned short color = *(unsigned short *)(((int)(y & 0xffff001f) >> 5) + (x >> 16) * 2 + DAT_004a2f78_TileRelated);
                if (color) {
                    if (color < 0x8000) *DAT_004a2f54_ppvBitsUnk = color;
                    else *DAT_004a2f54_ppvBitsUnk = ((*DAT_004a2f54_ppvBitsUnk & 0x7bde) >> 1) + ((color & 0x7bde) >> 1);
                }
                DAT_004a2f54_ppvBitsUnk++;
                x += xStep;
                y += yStep;
                count--;
            } while (count != 0);
        }
    } else {
        count++;
        if (count > 0) {
            do {
                unsigned short color = *(unsigned short *)(((int)(y & 0xffff001f) >> 5) + (x >> 16) * 2 + DAT_004a2f78_TileRelated);
                if (color) *DAT_004a2f54_ppvBitsUnk = color;
                DAT_004a2f54_ppvBitsUnk++;
                x += xStep;
                y += yStep;
                count--;
            } while (count != 0);
        }
    }
}
}