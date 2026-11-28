extern "C" {
int DAT_00450008; int DAT_0045000C; int DAT_00450010; int DAT_00450014; int DAT_00450018; int DAT_0045001C;
int DAT_004a2b24; int DAT_004a2f58; int DAT_004a2f5c; int DAT_004a2f60; int DAT_004a2f64; int DAT_004a2f88; int DAT_004a2f8c;
unsigned short *DAT_004a2f78_TileRelated; unsigned short *DAT_004a33ac;
}
extern "C" void __cdecl FUN_00446430_DrawTilesInner6(const unsigned char *commandBytes) {
    int x = *(const short *)(commandBytes + 8), y = *(const short *)(commandBytes + 10), width = *(const short *)(commandBytes + 16), height = *(const short *)(commandBytes + 18);
    DAT_004a2f58 = commandBytes[12]; DAT_004a2f5c = commandBytes[13]; DAT_004a2f60 = x; DAT_004a2f64 = y; DAT_004a2f8c = width; DAT_004a2f88 = height;
    if (width <= 0 || height <= 0 || x >= DAT_0045000C) return;
    if (x < DAT_00450008) { int visibleExtent = x + width - DAT_00450008; if (visibleExtent <= 0) return; if (visibleExtent < width) width = visibleExtent; DAT_004a2f60 += width - visibleExtent; DAT_004a2f58 += width - visibleExtent; DAT_004a2f8c = width < DAT_00450018 ? width : DAT_00450018; }
    else if (x + width > DAT_0045000C) DAT_004a2f8c = DAT_0045000C - x;
    if (y >= DAT_00450014) return;
    if (y < DAT_00450010) { int visibleExtent = y + height - DAT_00450010; if (visibleExtent <= 0) return; DAT_004a2f64 += height - visibleExtent; DAT_004a2f5c += height - visibleExtent; DAT_004a2f88 = visibleExtent < DAT_0045001C ? visibleExtent : DAT_0045001C; }
    else if (y + height > DAT_00450014) DAT_004a2f88 = DAT_00450014 - y;
    DAT_004a2b24 = 0x800 - DAT_004a2f8c * 2;
    for (int row = 0; row < DAT_004a2f88; ++row) {
        short *dst = (short *)((char *)DAT_004a33ac + DAT_004a2f64 * 0x800 + DAT_004a2f60 * 2);
        short *src = (short *)((char *)DAT_004a2f78_TileRelated + (DAT_004a2f5c * 0x800 + DAT_004a2f58 * 2));
        for (int col = 0; col < DAT_004a2f8c; ++col) { short sourcePixel = src[col]; if (sourcePixel < 0) dst[col] = (short)(((unsigned short)sourcePixel >> 1 & 0x3def) + ((dst[col] & 0x7bde) >> 1)); else if (sourcePixel > 0) dst[col] = sourcePixel; }
        ++DAT_004a2f64; ++DAT_004a2f5c;
    }
}
