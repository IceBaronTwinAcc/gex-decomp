typedef struct LevelEntry { unsigned short info; unsigned char rest[6]; } LevelEntry;
typedef struct GXObject {
    unsigned char _pad0[0x54]; int gob_currentFrameIndex;
    unsigned char _pad58[0x98 - 0x58];
    int gob_work0, gob_work1, gob_work2, gob_work3, gob_work4, gob_work5;
    unsigned char _padb0[0xc8 - 0xb0]; int gob_xScale, gob_yScale;
} GXObject;
extern "C" {
// Unused compiler symbol-numbering padding, not recovered source.
extern int decl_pad_0;
extern int DAT_00455be8, DAT_00455bec, DAT_00455bfc, DAT_00455c00;
extern int DAT_00455C3C, DAT_00456AD8, DAT_00456ae8, DAT_004A2964, DAT_004A2A7C;
extern int DAT_00458898[];
extern unsigned int FUN_004A2660[];
extern unsigned int DAT_004a2678[];
extern unsigned char DAT_004588d0[];
extern unsigned char gRemotesGained_004a2420[];
extern unsigned char BYTE_ARRAY_004a2540[];
extern LevelEntry DAT_004577B0[];
void __cdecl player_update_level_exit_transition(GXObject *gob)
{
    unsigned int *remoteEntry;
    int remoteKind;
    int imageId;
    gob->gob_work2 += 0x5556;
    if (gob->gob_work2 >= 0x10000) {
        gob->gob_work2 -= 0x10000;
        gob->gob_currentFrameIndex++;
    }
    int levelIndex = gob->gob_work0;
    imageId = DAT_00458898[levelIndex];
    if (!imageId) {
        if (DAT_00456ae8 == 4) {
            DAT_00455C3C = 5;
            remoteEntry = FUN_004A2660;
            do {
                remoteKind = *remoteEntry & 0xff;
                if (remoteKind >= 0 && remoteKind <= 2)
                    gRemotesGained_004a2420[DAT_004A2964] |= DAT_004588d0[remoteKind];
                remoteEntry++;
            } while (remoteEntry < DAT_004a2678);
            if (gRemotesGained_004a2420[DAT_004A2964] >> 4 == (gRemotesGained_004a2420[DAT_004A2964] & 0xf))
                BYTE_ARRAY_004a2540[DAT_004A2964] |= 2;
        } else if (DAT_004577B0[DAT_00456AD8].info & 0x80)
            DAT_00455C3C = 2;
        else {
            if (DAT_00456AD8 == 47 || DAT_00456AD8 == 61)
                DAT_00456AD8 = DAT_004A2964;
            DAT_00455C3C = 3;
        }
        if (DAT_004A2964 != DAT_00456AD8) {
            DAT_004A2964 = DAT_00456AD8;
            DAT_004A2A7C = 1;
        } else
            DAT_004A2A7C = 3;
    } else {
        gob->gob_xScale -= 0x400;
        gob->gob_yScale -= 0x400;
        gob->gob_work0 = levelIndex + 1;
        DAT_00455be8 = imageId;
        DAT_00455bec = imageId;
        DAT_00455bfc += gob->gob_work4;
        DAT_00455c00 += gob->gob_work5;
    }
}
}
// Rejudge after verified conditional-jump relocation repair.
