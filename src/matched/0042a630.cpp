extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
extern int probe_pad_2;
extern int probe_pad_3;
extern int probe_pad_4;
extern int probe_pad_5;
extern int probe_pad_6;
extern int probe_pad_7;
extern int probe_pad_8;
extern int probe_pad_9;
extern int probe_pad_10;
extern int probe_pad_11;
extern int probe_pad_12;
}
// Field names from Ghidra's GXObject layout (evidence, not proof).
typedef struct GXObject {
    unsigned char _pad0[0x98];
    int gob_work0;   /* 0x98 */
    unsigned char _pad1[0x8];
    int gob_work3;   /* 0xa4 */
} GXObject;
extern "C" {
int __cdecl GEX_AdvanceFrameTowardTarget_0042a630(GXObject *gob)
{
    if (gob->gob_work3 > gob->gob_work0) {
        gob->gob_work0 += 0x40000;
        if (gob->gob_work3 <= gob->gob_work0) {
            gob->gob_work0 = gob->gob_work3;
            return 1;
        }
    } else if (gob->gob_work3 < gob->gob_work0) {
        gob->gob_work0 -= 0x40000;
        if (gob->gob_work3 >= gob->gob_work0) {
            gob->gob_work0 = gob->gob_work3;
            return 1;
        }
    } else
        return 1;
    return 0;
}
}
