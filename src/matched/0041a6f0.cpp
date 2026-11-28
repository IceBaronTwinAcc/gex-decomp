extern "C" unsigned char D_004A2710;
typedef struct GXObject {
    unsigned char _pad0[0x50];
    int gob_currentFrameGroup;
    int gob_currentFrameIndex;
    unsigned char _pad58[0x20];
    int gob_xpos;
    int gob_ypos;
    unsigned char _pad80[0x18];
    int gob_work0;
    int gob_work1;
    int gob_work2;
    unsigned char _padA4[0x10];
    int gob_work7;
} GXObject;
typedef struct GexTileStruct GexTileStruct;
extern "C" {
extern int DAT_004a27d4;
extern int DAT_00456ADC;
extern int DAT_0046359c;
extern int DAT_004a280c_xPos;
extern int DAT_004a2810_yPos;
extern int DAT_004a282c_startxPos;
extern int DAT_004a2830_startypos;
extern int DAT_00456AE0;
extern GexTileStruct *DAT_004A2990_BlockAnims;
extern int DAT_004A2A98;
extern int DAT_004A2A40;
int __cdecl GetGlueDist_0040f1d0(GexTileStruct *, GXObject *);
void __cdecl GOB_RemoveMapObject_00419840(GXObject *);
void __cdecl VSIT_PlayVoiceSituation_0041f8c0(int);
void __cdecl CameraInit_0041a6f0(GXObject *gob) {
    int glueDistance;
    if (DAT_004a27d4) {
        DAT_0046359c = 0;
        if (gob->gob_work7 == DAT_00456ADC) {
            DAT_004a280c_xPos = gob->gob_xpos;
            DAT_004a2810_yPos = gob->gob_ypos;
            gob->gob_ypos += 0x200000;
            DAT_004a282c_startxPos = gob->gob_xpos;
            DAT_004a2830_startypos = gob->gob_ypos;
            DAT_00456AE0 = 1;
            glueDistance = GetGlueDist_0040f1d0(DAT_004A2990_BlockAnims, gob);
            if ((glueDistance < 0 ? -glueDistance : glueDistance) < 0x5a0000)
                DAT_004a2830_startypos += glueDistance;
        }
        GOB_RemoveMapObject_00419840(gob);
    } else if (*((unsigned char *)((u32)&D_004A2710) + DAT_004A2A98) == gob->gob_work7) {
        if (DAT_004a282c_startxPos >= 0 && DAT_00456AE0 == 1 && DAT_004A2A40) {
            gob->gob_work1 = 0;
            gob->gob_work2 = 0;
            gob->gob_currentFrameIndex = 0;
            gob->gob_currentFrameGroup = 0;
            gob->gob_work0 = 1;
        } else {
            gob->gob_work0 = 3;
            gob->gob_currentFrameIndex = 0;
            gob->gob_currentFrameGroup = 2;
        }
    } else {
        VSIT_PlayVoiceSituation_0041f8c0(0x4a);
    }
}
}
// Rejudge after verified metadata repair.
