extern "C" {
// Unused declarations below are compiler-state padding, not recovered source:
// VC4 orders commutative operands/registers by internal symbol numbering,
// which the original headers set. They emit no code or relocations.
// See docs/knowledge/symbol-numbering.md.
extern int decl_pad_0;
extern int decl_pad_1;
extern int decl_pad_2;
extern int decl_pad_3;
extern int decl_pad_4;
extern int decl_pad_5;
extern int decl_pad_6;
extern int DAT_004a2b00;
extern int DAT_004a2afc;
extern unsigned char DAT_004a2af8_InitUnk4;
extern unsigned char DAT_004a2af9_InitUnk5;
extern unsigned char DAT_004a2afa_InitUnk6;
extern int gFadeCurrentBlueFixed;
extern int gFadeCurrentGreenFixed;
extern int gFadeCurrentRedFixed;
extern int gFadeStepBlueFixed;
extern int gFadeStepRedFixed;
extern int gFadeStepGreenFixed;
extern int gFadeTargetBlueFixed;
extern int gFadeTargetGreenFixed;
extern int gFadeTargetRedFixed;
void __cdecl graphics_step_color_transition(void)
{
    int changed;
    if (!DAT_004a2b00)
        return;
    changed = 0;
    if (gFadeCurrentRedFixed < gFadeTargetRedFixed) {
        changed = 1;
        gFadeCurrentRedFixed += gFadeStepRedFixed;
        if (gFadeCurrentRedFixed > gFadeTargetRedFixed)
            gFadeCurrentRedFixed = gFadeTargetRedFixed;
        DAT_004a2afa_InitUnk6 = gFadeCurrentRedFixed >> 16;
    } else if (gFadeCurrentRedFixed > gFadeTargetRedFixed) {
        changed = 1;
        gFadeCurrentRedFixed += gFadeStepRedFixed;
        if (gFadeCurrentRedFixed < gFadeTargetRedFixed)
            gFadeCurrentRedFixed = gFadeTargetRedFixed;
        DAT_004a2afa_InitUnk6 = gFadeCurrentRedFixed >> 16;
    }
    if (gFadeCurrentGreenFixed < gFadeTargetGreenFixed) {
        changed = 1;
        gFadeCurrentGreenFixed += gFadeStepGreenFixed;
        if (gFadeCurrentGreenFixed > gFadeTargetGreenFixed)
            gFadeCurrentGreenFixed = gFadeTargetGreenFixed;
        DAT_004a2af9_InitUnk5 = gFadeCurrentGreenFixed >> 16;
    } else if (gFadeCurrentGreenFixed > gFadeTargetGreenFixed) {
        changed = 1;
        gFadeCurrentGreenFixed += gFadeStepGreenFixed;
        if (gFadeCurrentGreenFixed < gFadeTargetGreenFixed)
            gFadeCurrentGreenFixed = gFadeTargetGreenFixed;
        DAT_004a2af9_InitUnk5 = gFadeCurrentGreenFixed >> 16;
    }
    if (gFadeCurrentBlueFixed < gFadeTargetBlueFixed) {
        changed = 1;
        gFadeCurrentBlueFixed += gFadeStepBlueFixed;
        if (gFadeCurrentBlueFixed > gFadeTargetBlueFixed)
            gFadeCurrentBlueFixed = gFadeTargetBlueFixed;
        DAT_004a2af8_InitUnk4 = gFadeCurrentBlueFixed >> 16;
    } else if (gFadeCurrentBlueFixed > gFadeTargetBlueFixed) {
        changed = 1;
        gFadeCurrentBlueFixed += gFadeStepBlueFixed;
        if (gFadeCurrentBlueFixed < gFadeTargetBlueFixed)
            gFadeCurrentBlueFixed = gFadeTargetBlueFixed;
        DAT_004a2af8_InitUnk4 = gFadeCurrentBlueFixed >> 16;
    }
    DAT_004a2afc = (DAT_004a2af8_InitUnk4 * 256 + DAT_004a2af9_InitUnk5) * 256 + DAT_004a2afa_InitUnk6;
    if (!changed)
        DAT_004a2b00 = 0;
}
}
// Rejudge after verified conditional-jump relocation repair.
