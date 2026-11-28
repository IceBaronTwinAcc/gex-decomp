extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
extern int probe_pad_2;
extern int probe_pad_3;
extern int probe_pad_4;
extern int probe_pad_5;
extern int probe_pad_6;
extern int probe_pad_7;
}
extern "C" {
extern int DAT_00450008;
extern int DAT_0045000C;
extern unsigned short *DAT_004a2f54_ppvBitsUnk;
extern int DAT_004a2f6c_DrawTilesTileHolder;
extern int DAT_004a2f78_TileRelated;
extern int FUN_004A33AC;

void __cdecl FUN_00449500_InnerGraphicsTiles1_Tiles1(int startXFixed, int xEnd, unsigned int uStart, unsigned int vStart, int uEnd, int vEnd, unsigned int destinationY, int blendMode) {
    int yStart = xEnd >> 16;
    if (DAT_00450008 >= yStart) return;
    int xStart = startXFixed >> 16;
    if (DAT_0045000C <= xStart) return;
    int count = (xEnd - startXFixed) >> 16;
    if (count == 0) return;
    volatile int uStep = (uEnd - (int)uStart) / count;
    int vStep = (vEnd - (int)vStart) / count;
    if (DAT_00450008 > xStart) {
        int clip = DAT_00450008 - xStart;
        uStart = (unsigned int)((int)uStart + uStep * clip);
        vStart = (unsigned int)((int)vStart + vStep * clip);
        count = count - DAT_00450008 + xStart;
        DAT_004a2f54_ppvBitsUnk = (unsigned short *)(((int)(destinationY & 0xffff001f) >> 5) + DAT_00450008 * 2 + (int)FUN_004A33AC);
    } else {
        DAT_004a2f54_ppvBitsUnk = (unsigned short *)(((int)(destinationY & 0xffff001f) >> 5) + xStart * 2 + (int)FUN_004A33AC);
    }
    if (DAT_0045000C - 1 < yStart) count += (DAT_0045000C - 1) - yStart;
    if (blendMode) {
        ++count;
        while (count > 0) {
            unsigned char tile = *(unsigned char *)(((int)(vStart & 0xffff001f) >> 5) +
                                                    ((int)uStart >> 17) + DAT_004a2f78_TileRelated);
            unsigned int index;
            if (uStart & 0x10000)
                index = (tile & 0xf7) >> 3;
            else
                index = (tile & 0xf) * 2;
            unsigned short color = *(unsigned short *)(DAT_004a2f6c_DrawTilesTileHolder + index);
            if (color != 0) {
                if (color >= 0x8000)
                    color = ((color & 0x7bde) >> 1) + ((*DAT_004a2f54_ppvBitsUnk & 0x7bde) >> 1);
                *DAT_004a2f54_ppvBitsUnk = color;
            }
            ++DAT_004a2f54_ppvBitsUnk;
            uStart += uStep;
            vStart += vStep;
            --count;
        }
    } else {
        ++count;
        while (count > 0) {
            unsigned char tile = *(unsigned char *)(((int)(vStart & 0xffff001f) >> 5) +
                                                    ((int)uStart >> 17) + DAT_004a2f78_TileRelated);
            unsigned int index;
            if (uStart & 0x10000)
                index = (tile & 0xf7) >> 3;
            else
                index = (tile & 0xf) * 2;
            unsigned short color = *(unsigned short *)(DAT_004a2f6c_DrawTilesTileHolder + index);
            if (color != 0) {
                *DAT_004a2f54_ppvBitsUnk = color;
            }
            ++DAT_004a2f54_ppvBitsUnk;
            uStart += uStep;
            vStart += vStep;
            --count;
        }
    }
}
}
