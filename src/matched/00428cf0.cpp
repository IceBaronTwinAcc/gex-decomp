// Unused declarations below are compiler-state padding, not recovered source:
// VC4 orders commutative operands/registers by internal symbol numbering,
// which the original headers set. They emit no code or relocations.
// See docs/knowledge/symbol-numbering.md.
extern "C" int decl_pad_0;
extern "C" int decl_pad_1;
extern "C" int decl_pad_2;
typedef struct ColourHSV {
    int r, g, b;
    int hue, saturation, v;
} ColourHSV;
extern "C" {
void __cdecl color_convert_rgb_to_hsv(ColourHSV *color)
{
    int r;
    int g;
    int b;
    int max;
    int min;
    int delta;
    int saturation;
    int hue;
    int redOffset;
    int greenOffset;
    int blueOffset;
    r = color->r;
    if (r >= 0) {
        if (r >= 255)
            r = 255;
    } else
        r = 0;
    g = color->g;
    if (g >= 0) {
        if (g >= 255)
            g = 255;
    } else
        g = 0;
    b = color->b;
    if (b >= 0) {
        if (b >= 255)
            b = 255;
    } else
        b = 0;
    max = b > g ? b : g;
    max = max > r ? max : r;
    min = b < g ? b : g;
    min = min < r ? min : r;
    delta = max - min;
    if (max)
        saturation = delta * 255 / max;
    else
        saturation = 0;
    if (saturation) {
        redOffset = (max - r << 8) / delta;
        greenOffset = (max - g << 8) / delta;
        blueOffset = (max - b << 8) / delta;
        if (max == r)
            hue = min == g ? blueOffset + 0x500 : 0x100 - greenOffset;
        else if (max == g)
            hue = min == b ? redOffset + 0x100 : 0x300 - blueOffset;
        else
            hue = min == r ? greenOffset + 0x300 : 0x500 - redOffset;
        hue = hue * 360 / 0x600;
    } else
        hue = color->hue;
    color->hue = hue;
    color->v = max;
    color->saturation = saturation;
}
}
// Rejudge after verified conditional-jump relocation repair.
