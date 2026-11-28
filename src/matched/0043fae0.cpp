struct Glyph {
    short width;
    char pad[6];
};

struct FontData {
    char pad[0x28];
    Glyph glyphs[1];
};

struct Font {
    int field_0;
    FontData *glyphData;
    unsigned char firstChar;
    unsigned char lastChar;
    char pad[6];
    int spacing;
};

extern Font *gFont_004a2af4;

extern "C" int TXT_PixelLength_0043fae0(char *text) {
    int pixelLength = 0;
    if (*text != 0) {
        do {
            int characterCode = *text++;
            if ((unsigned)characterCode >= gFont_004a2af4->firstChar) {
                if ((unsigned)characterCode <= gFont_004a2af4->lastChar) {
                    pixelLength += gFont_004a2af4->glyphData->glyphs[characterCode - gFont_004a2af4->firstChar].width + gFont_004a2af4->spacing;
                }
            }
        } while (*text != 0);
    }
    return pixelLength << 16;
}

/* rescan1 */
