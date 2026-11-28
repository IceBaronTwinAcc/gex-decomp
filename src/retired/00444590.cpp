extern "C" int DAT_004A2974, DAT_004A2988, DAT_004A2AC8;
extern "C" short DAT_004a2a96_CameraX_After, DAT_004A2A94;
extern "C" void *__cdecl GOB_GetCurrentFrameOrReset_0041a500(void *);
extern "C" void __cdecl FUN_0043dc70_Graphics(char *, short, short, unsigned int, unsigned int, unsigned int,
                                              short, short);
extern "C" void __cdecl GOB_DisplayObject_00444590(void **objectPointer) {
    char *object = (char *)objectPointer;
    char *sprite = (char *)GOB_GetCurrentFrameOrReset_0041a500(objectPointer);
    if (!sprite)
        return;
    unsigned int objectColour = *(unsigned int *)(object + 0xbc),
                 objectPalette = *(unsigned int *)(object + 0xc0);
    int worldX = *(int *)(object + 0x78), worldY = *(int *)(object + 0x7c);
    int screenX = worldX - DAT_004A2974, screenY = worldY - DAT_004A2988;
    short offsetX, offsetY;
    if ((*(unsigned int *)(object + 0xe0) & 0x01000000) == 0 &&
        *(int *)(object + 0x1f4) - DAT_004A2AC8 == -1) {
        int delta = worldX - *(int *)(object + 0x1f8);
        if (delta < 0)
            delta += 0x10000;
        offsetX = (short)(delta >> 17) - DAT_004a2a96_CameraX_After;
        delta = worldY - *(int *)(object + 0x1fc);
        if (delta < 0)
            delta += 0x10000;
        offsetY = (short)(delta >> 17) - DAT_004A2A94;
        int absY = offsetY < 0 ? -offsetY : offsetY, absX = offsetX < 0 ? -offsetX : offsetX;
        if (absY + absX <= 0x64)
            goto offsets_ready;
    }
    offsetX = 0;
    offsetY = 0;
offsets_ready:
    {
        unsigned int **celList = *(unsigned int ***)(sprite + 0x18);
        for (;;) {
            unsigned int *celEntry = *celList++;
            if (!celEntry)
                return;
            int *cel = (int *)celEntry[2];
            unsigned int celFlags = celEntry[1];
            unsigned int objectFlags = *(unsigned int *)(object + 0x6c);
            int width = cel[0], height = cel[1];
            if ((short)cel[5] == 0)
                continue;
            unsigned int packedOffset = celEntry[0];
            int x = (celFlags & 0x80000000) == 0 ? cel[2] : width - cel[2];
            if ((objectFlags & 0x80000000) == 0)
                x += (packedOffset & 0xffff0000) + screenX;
            else
                x = (screenX - x) - (packedOffset & 0xffff0000);
            unsigned int combinedFlags = objectFlags ^ celFlags;
            if (combinedFlags & 0x80000000) {
                if (x < 0 || x - width >= 0x1400000)
                    continue;
            } else {
                if (width + x < 0 || x >= 0x1400000)
                    continue;
            }
            int y = (celFlags & 0x40000000) == 0 ? cel[3] : height - cel[3];
            if ((objectFlags & 0x40000000) == 0)
                y += packedOffset * 0x10000 + screenY;
            else
                y = (screenY - y) + packedOffset * -0x10000;
            if (combinedFlags & 0x40000000) {
                if (y < 0 || y - height >= 0xf00000)
                    continue;
            } else {
                if (height + y < 0 || y >= 0xf00000)
                    continue;
            }
            unsigned int palette = objectColour ? objectColour : celEntry[4],
                         colour = objectPalette ? objectPalette : celEntry[3];
            FUN_0043dc70_Graphics((char *)cel, (short)(x >> 16), (short)(y >> 16), colour, palette,
                                  combinedFlags, offsetX, offsetY);
        }
    }
}
