struct GraphicsFillRect { short x; short y; short width; short height; };
extern "C" unsigned short *FUN_004A33AC;
extern "C" int __cdecl FUN_00444d10_GFX_OpenGraphics(GraphicsFillRect *rect, unsigned char red, unsigned char green, unsigned char blue)
{
    unsigned short color = (unsigned short)((((blue & 0xf8) << 5 | (green & 0xf8)) << 2) | (red >> 3));
    unsigned short *pixels = FUN_004A33AC;
    pixels += rect->y * 0x400 + (int)rect->x;
    int stride = 0x400 - rect->width;
    int height = rect->height;
    if (height != 0) {
        do {
            unsigned int count = (unsigned int)rect->width;
            if (count != 0) {
                unsigned int pair = ((unsigned int)color << 16) | color;
                unsigned int *d = (unsigned int *)pixels;
                for (unsigned int i = count >> 1; i != 0; i--) {
                    *d++ = pair;
                }
                if (count & 1) {
                    *(unsigned short *)d = color;
                }
            }
            pixels += (int)rect->width + stride;
            height--;
        } while (height != 0);
    }
    return 1;
}