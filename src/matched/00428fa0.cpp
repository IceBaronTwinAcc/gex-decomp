typedef struct ColourHSV {
    int r, g, b;
    int h, s, v;
} ColourHSV;
extern "C" {
void __cdecl color_convert_rgb_to_hsv(ColourHSV *packedColor);
void __cdecl color_convert_hsv_to_rgb(ColourHSV *packedColor);
void __cdecl AdjustPlut_00428fa0(unsigned short *src, unsigned short *dst, int hueAdjustment, int saturationAdjustment, int valueAdjustment)
{
    ColourHSV hsv;
    unsigned short packedColor;
    int count;
    int i;
    int adjustmentRange;
    saturationAdjustment = saturationAdjustment * 255 / 100;
    valueAdjustment = valueAdjustment * 255 / 100;
    ((unsigned int *)dst)[-1] = ((unsigned int *)src)[-1] | 0xffffff00;
    if (hueAdjustment || saturationAdjustment || valueAdjustment) {
        count = ((unsigned char *)dst)[-4] ? 256 : 16;
        for (i = 0; i < count; i++) {
            packedColor = *src++;
            if (!packedColor)
                *dst = 0;
            else {
                hsv.r = (packedColor & 0x1f) * 255 / 31;
                hsv.g = ((packedColor & 0x3e0) >> 5) * 255 / 31;
                hsv.b = ((packedColor & 0x7c00) >> 10) * 255 / 31;
                color_convert_rgb_to_hsv(&hsv);
                hsv.h = (hsv.h + hueAdjustment + 360) % 360;
                adjustmentRange = saturationAdjustment >= 0 ? 255 - hsv.s : hsv.s;
                hsv.s += saturationAdjustment * adjustmentRange / 255;
                hsv.s = hsv.s < 255 ? hsv.s : 255;
                hsv.s = hsv.s > 0 ? hsv.s : 0;
                adjustmentRange = valueAdjustment >= 0 ? 255 - hsv.v : hsv.v;
                hsv.v += valueAdjustment * adjustmentRange / 255;
                hsv.v = hsv.v < 255 ? hsv.v : 255;
                hsv.v = hsv.v > 0 ? hsv.v : 0;
                color_convert_hsv_to_rgb(&hsv);
                *dst = ((unsigned short)((unsigned short)((unsigned short)hsv.b & 0xfff8) << 5 | (unsigned short)hsv.g) & 0xfff8 | 0xe000) << 2 | hsv.r >> 3;
            }
            dst++;
        }
    }
}
}
// Rejudge after verified metadata repair.
