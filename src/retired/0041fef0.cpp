extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
extern int probe_pad_2;
extern int probe_pad_3;
extern int probe_pad_4;
extern int probe_pad_5;
extern int probe_pad_6;
extern int probe_pad_7;
extern int probe_pad_8;
extern int probe_pad_9;
}
extern "C" short DAT_004A0270;
extern "C" short DAT_004A0272;
extern "C" void __cdecl FUN_00440cb0_DrawBackgroundInnerInner(void *, int, int);
extern "C" void __cdecl PAR_DrawParallax_0041fef0(int *parallax, int cameraX, int cameraY)
{
    int cameraXHigh = cameraX >> 16;
    int verticalCameraDelta = (cameraY >> 16) - (parallax[3] >> 16);
    parallax[3] = cameraY;
    cameraY = (int)((unsigned int)parallax[4] % (unsigned int)parallax[1]);
    int lowerLimit = cameraY + 0xf00000;
    int nextOrigin = cameraY + parallax[1];
    int upperLimit = cameraY + parallax[1] + 0xf00000;
    int **layerSlot = (int **)(parallax + 6);
    volatile int verticalOrigin;
    if (*layerSlot != 0) {
        do {
            int visible = 0;
            int *layer = *layerSlot++;
            int verticalStep = layer[5] * verticalCameraDelta + layer[7];
            layer[2] -= verticalStep;
            layer[3] -= verticalStep;
            while (layer[2] < 0) {
                layer[2] += parallax[1];
                layer[3] += parallax[1];
            }
            while (layer[2] >= parallax[1]) {
                layer[2] -= parallax[1];
                layer[3] -= parallax[1];
            }
            if (layer[3] >= cameraY && layer[2] <= lowerLimit) {
                verticalOrigin = cameraY;
                visible = 1;
            } else if (layer[3] >= nextOrigin && layer[2] <= upperLimit) {
                verticalOrigin = cameraY - parallax[1];
                visible = 1;
            }
            DAT_004A0272 = (short)((layer[2] - layer[9] + verticalOrigin) >> 17);
            layer[9] = layer[2] + verticalOrigin;
            if (!visible)
                continue;
            int oldCameraX = layer[8];
            layer[8] = cameraX;
            int horizontalStep = layer[4] * (cameraXHigh - (oldCameraX >> 16)) + layer[6];
            int offset = layer[1] + horizontalStep;
            layer[1] = offset;
            DAT_004A0270 = (short)(-horizontalStep >> 17);
            while (offset < 0) {
                layer[10] = layer[10] == 0 ? layer[11] : layer[10] - 1;
                int *tile = (int *)layer[12 + layer[10]];
                offset += tile[6];
                layer[1] = offset;
            }
            for (;;) {
                int *tile = (int *)layer[12 + layer[10]];
                if (tile[6] > offset)
                    break;
                offset -= tile[6];
                layer[10] = layer[10] == layer[11] ? 0 : layer[10] + 1;
                layer[1] = offset;
            }
            int drawX = -offset;
            int tileIndex = layer[10];
            int animateIndex = tileIndex;
            int layerY = verticalOrigin + layer[2];
            do {
                int *tile = (int *)layer[12 + tileIndex];
                if (animateIndex >= 0) {
                    tile[8] += tile[7];
                    if (tile[8] > 0x10000) {
                        tile[8] -= 0x10000;
                        ++tile[3];
                    }
                }
                FUN_00440cb0_DrawBackgroundInnerInner(tile, tile[4] + drawX, layerY + tile[5]);
                drawX += tile[6];
                tileIndex = tileIndex + 1 > layer[11] ? 0 : tileIndex + 1;
                if (animateIndex == tileIndex)
                    animateIndex = -1;
            } while (drawX < 0x1400000);
        } while (*layerSlot != 0);
    }
}