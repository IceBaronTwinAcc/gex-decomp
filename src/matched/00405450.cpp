extern "C" {
void *__cdecl memset(void *destinationPixel, int value, unsigned int count);
extern unsigned char *DAT_00487F70;
extern short D_00453510[];
void __cdecl graphics_draw_keyed_window_backdrop(void)
{
    unsigned char *row; short transparencyKey; short *sourcePixel; short *destinationPixel; int x; int z; int y;
    row = DAT_00487F70;
    for (z = 240; z; z--) { memset(row, 0, 640); row += 0x800; }
    transparencyKey = D_00453510[0];
    sourcePixel = D_00453510;
    destinationPixel = (short *)(DAT_00487F70 + 0x368a0);
    for (y = 21; y; y--) {
        for (x = 160; x; x--) {
            if (transparencyKey != *sourcePixel) *destinationPixel = *sourcePixel;
            destinationPixel++; sourcePixel++;
        }
        destinationPixel += 0x360;
    }
}
}