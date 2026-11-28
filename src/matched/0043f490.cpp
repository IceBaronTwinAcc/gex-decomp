extern "C" {
extern int gFadeStepRedFixed, gFadeStepGreenFixed, gFadeStepBlueFixed;
extern int gFadeTargetRedFixed, gFadeTargetGreenFixed, gFadeTargetBlueFixed;
extern int DAT_0046a648, DAT_0046a644, DAT_0046a640;
extern unsigned char DAT_004a2afa, DAT_004a2af8, DAT_004a2af9;
extern int DAT_004a2afc, DAT_004a2b00;

void __cdecl GFX_Fade_0043f490(int duration, int redMin, int redMax, int greenMin, int greenMax, int blueMin, int blueMax) {
    DAT_004a2b00 = 1;
    if (redMax < redMin) redMax = redMin;
    if (greenMax < greenMin) greenMax = greenMin;
    if (blueMax < blueMin) blueMax = blueMin;
    gFadeTargetRedFixed = (redMin + redMax + 1) * 0x8000;
    gFadeTargetGreenFixed = (greenMin + greenMax + 1) * 0x8000;
    gFadeTargetBlueFixed = (blueMin + blueMax + 1) * 0x8000;
    if (duration != 0) {
        gFadeStepRedFixed = (gFadeTargetRedFixed - DAT_0046a648) / duration;
        gFadeStepGreenFixed = (gFadeTargetGreenFixed - DAT_0046a644) / duration;
        gFadeStepBlueFixed = (gFadeTargetBlueFixed - DAT_0046a640) / duration;
        return;
    }
    unsigned char r = (unsigned char)(gFadeTargetRedFixed >> 16);
    unsigned char g = (unsigned char)(gFadeTargetGreenFixed >> 16);
    unsigned char b = (unsigned char)(gFadeTargetBlueFixed >> 16);
    DAT_004a2afa = r;
    DAT_004a2af9 = g;
    DAT_004a2af8 = b;
    DAT_004a2afc = r + (((b << 8) + g) << 8);
}
}
