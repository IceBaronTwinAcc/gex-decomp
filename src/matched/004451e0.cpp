typedef struct Rect16 { short x, y, w, h; } Rect16;
extern "C" {
extern unsigned short *gPaletteDataPtr_004a33ac;
int __cdecl graphics_upload_vram_rectangle(Rect16 *rect, unsigned short *sourcePixels)
{
    unsigned short *dest = gPaletteDataPtr_004a33ac + (rect->y << 10) + rect->x;
    unsigned short *src = sourcePixels;
    // Keep destination rows on the VRAM pitch even though the source rectangle is tightly packed.
    int destinationRowPadding = 0x400 - rect->w;
    int rows, n;
    for (rows = rect->h; rows; rows--) {
        for (n = rect->w; n; n--)
            *dest++ = *src++;
        dest += destinationRowPadding;
    }
    return 1;
}
}

/* rescan1 */
