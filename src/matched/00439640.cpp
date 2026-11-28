typedef struct GXObject {
    unsigned char _pad0[0x78];
    int gob_xpos;
    int gob_ypos;
    unsigned char _pad80[0x9c - 0x80];
    int gob_work1;
    int gob_work2;
    unsigned char _pada4[0xd4 - 0xa4];
    int gob_oldX;
    int gob_oldY;
} GXObject;
typedef struct DiveSlot4 { int a, b, c, d; } DiveSlot4;
extern "C" {
extern GXObject *PTR_ARRAY_00464610[];
extern int FUN_004645B0[];
extern int DAT_004645ac[];
extern int DAT_00464524[];
extern DiveSlot4 PTR_00464518[];
extern DiveSlot4 DAT_00464528[];
extern DiveSlot4 DAT_00464660[];
extern int DAT_0046465c[];
extern int DAT_004646f0;
extern int DAT_004646f8;
unsigned int __cdecl math_sample_half_turn_wave_over_interval(int a, int b, int c);
void __cdecl object_315_record_segment_motion_history(GXObject *gob)
{
    int segmentIndex;
    GXObject *segment;
    int diveDepth;
    segmentIndex = gob->gob_work1;
    segment = PTR_ARRAY_00464610[segmentIndex];
    FUN_004645B0[3*segmentIndex+2] = FUN_004645B0[3*segmentIndex+1];
    FUN_004645B0[3*segmentIndex+1] = FUN_004645B0[3*segmentIndex];
    FUN_004645B0[3*segmentIndex] = segment->gob_work2;
    DAT_00464528[segmentIndex].c = DAT_00464528[segmentIndex].a;
    DAT_00464528[segmentIndex].d = DAT_00464528[segmentIndex].b;
    DAT_00464528[segmentIndex].a = gob->gob_oldX;
    DAT_00464528[segmentIndex].b = gob->gob_oldY;
    gob->gob_oldX = gob->gob_xpos;
    gob->gob_oldY = gob->gob_ypos;
    DAT_00464660[segmentIndex].d = DAT_00464660[segmentIndex].c;
    DAT_00464660[segmentIndex].c = DAT_00464660[segmentIndex].b;
    DAT_00464660[segmentIndex].b = DAT_00464660[segmentIndex].a;
    if (segmentIndex > 0)
        DAT_00464660[segmentIndex].a = DAT_0046465c[4*segmentIndex];
    else if (DAT_004646f0 != 5)
        DAT_00464660[segmentIndex].a = (math_sample_half_turn_wave_over_interval(0, DAT_00464524[0], DAT_004646f8) & 0xffffff00) * 0x60;
    else {
        diveDepth = DAT_004646f8;
        if (diveDepth > 0x600000)
            diveDepth = 0x600000;
        DAT_00464660[segmentIndex].a = diveDepth;
    }
    if (segmentIndex > 0 && DAT_004646f0 != 5) {
        PTR_ARRAY_00464610[segmentIndex]->gob_xpos = PTR_00464518[segmentIndex].c;
        PTR_ARRAY_00464610[segmentIndex]->gob_ypos = PTR_00464518[segmentIndex].d;
        gob->gob_work2 = DAT_004645ac[3*segmentIndex];
    } else if (segmentIndex > 0 && DAT_004646f0 == 5) {
        PTR_ARRAY_00464610[segmentIndex]->gob_xpos = PTR_00464518[segmentIndex].a;
        PTR_ARRAY_00464610[segmentIndex]->gob_ypos = PTR_00464518[segmentIndex].b;
        gob->gob_work2 = DAT_004645ac[3*segmentIndex];
    }
}
}