extern "C" {
extern int FUN_004A33AC;
extern int DAT_004a2f70_TilesUnk1;
extern unsigned int DAT_004a2f74_TilesPixelBlue;
extern unsigned int DAT_004a2f7c_TilesPixelGreen;
extern unsigned int DAT_004a2f80_TilesPixelRed;
extern unsigned char DAT_004a2fa0_TilesToDrawPointer[];
extern unsigned char DAT_004a2b50_TRUETILESMAYBE[];
int *__cdecl FUN_00402400_InnerGraphicsTilesMostInner(unsigned char pixelRed, unsigned char pixelGreen, unsigned char pixelBlue, int paletteIndex, int tileCount)
{
 if (pixelRed == 0x80 && pixelGreen == 0x80 && pixelBlue == 0x80) return (int *)(FUN_004A33AC + (paletteIndex << 5));
 if (DAT_004a2f70_TilesUnk1 == paletteIndex && (pixelRed >> 3) == DAT_004a2f80_TilesPixelRed && (pixelGreen >> 3) == DAT_004a2f7c_TilesPixelGreen && (pixelBlue >> 3) == DAT_004a2f74_TilesPixelBlue) return (int *)DAT_004a2fa0_TilesToDrawPointer;
 DAT_004a2f80_TilesPixelRed = pixelRed >> 3; DAT_004a2f7c_TilesPixelGreen = pixelGreen >> 3; DAT_004a2f74_TilesPixelBlue = pixelBlue >> 3; DAT_004a2f70_TilesUnk1 = paletteIndex;
 DAT_004a2f80_TilesPixelRed <<= 5; DAT_004a2f7c_TilesPixelGreen <<= 5; DAT_004a2f74_TilesPixelBlue <<= 5;
 unsigned short *sourcePixels = (unsigned short *)(FUN_004A33AC + (paletteIndex << 5)); unsigned char *outputPixels = DAT_004a2fa0_TilesToDrawPointer; unsigned char *outputEnd = outputPixels + (unsigned int)tileCount * 2;
 do {
        unsigned int pixel = *sourcePixels++;
        unsigned int blue = pixel >> 10;
        unsigned int green = pixel >> 5;
        unsigned int red = pixel & 31;
        unsigned int packedColor = blue & 32;
        blue = (blue & 31) | DAT_004a2f74_TilesPixelBlue;
        green = (green & 31) | DAT_004a2f7c_TilesPixelGreen;
        red |= DAT_004a2f80_TilesPixelRed;
        packedColor |= DAT_004a2b50_TRUETILESMAYBE[blue];
        packedColor = (packedColor << 5) | DAT_004a2b50_TRUETILESMAYBE[green];
        packedColor = (packedColor << 5) | DAT_004a2b50_TRUETILESMAYBE[red];
        *(unsigned int *)outputPixels = packedColor;
        outputPixels += 2;
 } while (outputPixels != outputEnd);
 DAT_004a2f80_TilesPixelRed >>= 5; DAT_004a2f7c_TilesPixelGreen >>= 5; DAT_004a2f74_TilesPixelBlue >>= 5; return (int *)DAT_004a2fa0_TilesToDrawPointer;
}
}
