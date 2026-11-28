extern "C" { extern int probe_pad_0; extern int probe_pad_1; extern int probe_pad_2; }
extern "C" void *__cdecl memcpy(void *, const void *, unsigned int);
extern "C" unsigned char *DAT_00487F70;
extern "C" short D_004517F0[];
extern "C" void __cdecl pause_capture_backdrop(void)
{
    int *sourceRow = (int *)DAT_00487F70;
    int *backdropRow = (int *)(DAT_00487F70 + 0x78000);
    for (int row = 0xf0; row; --row) { memcpy(backdropRow, sourceRow, 0x280); sourceRow += 0x200; backdropRow += 0x200; }
    // Dim each RGB channel independently so shifting cannot bleed across channel boundaries.
    short *pixels = (short *)(DAT_00487F70 + 0x78000);
    int column;
    for (int dimRow = 0xf0; dimRow; --dimRow) { for (column = 0x140; column; --column) { *pixels = (*pixels & 0x7bde) >> 1; ++pixels; } pixels += 0x2c0; }
    // Keep the dimmed image visible through the pause overlay's color-keyed pixels.
    short key = D_004517F0[0];
    short *palette = D_004517F0;
    short *overlay = (short *)(DAT_00487F70 + 0xad0b6);
    int overlayColumn;
    short value;
    for (int overlayRow = 0x1b; overlayRow; --overlayRow) { for (overlayColumn = 0x8a; overlayColumn; --overlayColumn) { value = *palette; if (key != value) *overlay = value; ++overlay; ++palette; } overlay += 0x376; }
}