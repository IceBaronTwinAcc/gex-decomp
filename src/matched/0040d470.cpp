typedef struct LevelEntry {
    unsigned short info;
    unsigned char rest[6];
} LevelEntry;
typedef struct GXObject {
    unsigned char _pad0[0x54];
    int gob_currentFrameIndex;  /* 0x54 */
    unsigned char _pad58[0x78 - 0x58];
    int gob_xpos;               /* 0x78 */
    int gob_ypos;               /* 0x7c */
    unsigned char _pad80[0xac - 0x80];
    int gob_work5;              /* 0xac */
    unsigned char _padb0[0xe0 - 0xb0];
    unsigned int gob_flags2;    /* 0xe0 */
} GXObject;
extern "C" {
extern unsigned int gCollectibles_004a2660[6];
extern LevelEntry DAT_004577B0[];
extern int DAT_004561fc;
extern int DAT_00456200;
extern int DAT_00456204;
void __cdecl GOB_DisplayObject_00444590(GXObject *gob);
void __cdecl ob256Draw_0040d470(GXObject *gob)
{
    unsigned char frameOffsets[21];
    unsigned int *collectible;
    int x;
    int y;
    int i;
    unsigned int collectibleValue;
    gob->gob_flags2 |= 0x1000000;
    x = gob->gob_xpos;
    y = gob->gob_ypos;
    frameOffsets[0] = 0;
    frameOffsets[1] = 0;
    frameOffsets[2] = 0;
    frameOffsets[3] = 2;
    frameOffsets[4] = 8;
    frameOffsets[5] = 14;
    frameOffsets[6] = 1;
    frameOffsets[7] = 7;
    frameOffsets[8] = 13;
    frameOffsets[9] = 4;
    frameOffsets[10] = 10;
    frameOffsets[11] = 16;
    frameOffsets[12] = 5;
    frameOffsets[13] = 11;
    frameOffsets[14] = 17;
    frameOffsets[15] = 3;
    frameOffsets[16] = 9;
    frameOffsets[17] = 15;
    frameOffsets[18] = 0;
    frameOffsets[19] = 6;
    frameOffsets[20] = 12;
    gob->gob_xpos = DAT_004561fc;
    gob->gob_ypos = DAT_00456200;
    i = 0;
    for (collectible = gCollectibles_004a2660; collectible < &gCollectibles_004a2660[6]; collectible++, i++) {
        collectibleValue = *collectible;
        if (collectibleValue != 4 && collectibleValue != 3) {
            gob->gob_currentFrameIndex = (gob->gob_work5 + i) % 38 + frameOffsets[(DAT_004577B0[(int)((collectibleValue & 0xffff00) >> 8)].info & 0xf) * 3 + ((collectibleValue & 0xf000000) >> 24)] * 38;
            GOB_DisplayObject_00444590(gob);
            gob->gob_xpos += DAT_00456204;
        }
    }
    gob->gob_currentFrameIndex = -1;
    if (++gob->gob_work5 >= 38)
        gob->gob_work5 = 0;
    gob->gob_xpos = x;
    gob->gob_ypos = y;
}
}

/* rescan1 */
