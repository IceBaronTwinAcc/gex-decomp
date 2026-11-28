typedef struct GXObject { unsigned char _pad0[0x78]; int gob_xpos; int gob_ypos; unsigned char _pad80[0x9c - 0x80]; int gob_work1; } GXObject;
extern "C" {
extern int decl_pad_0; extern int decl_pad_1; extern int decl_pad_2; extern int decl_pad_3; extern int decl_pad_4; extern int decl_pad_5; extern int decl_pad_6; extern int decl_pad_7; extern int decl_pad_8; extern int decl_pad_9; extern int decl_pad_10; extern int decl_pad_11;
extern int CAMERA_XPos_004a2a38;
extern int CAMERA_YPos_004a2a1c;
extern int gObject307VisibleObjectCount;
extern GXObject *gObject307FadeController;
extern int DAT_004a2b00;
extern int DAT_00455BE4;
extern int gObject307FadePhase;
void __cdecl GFX_Fade_0043f490(int mode, int from, int to, int a, int b, int c, int d);
void __cdecl object_307_update(GXObject *gob)
{
    int fadeLevel;
    int fade;
    int viewportWidth = 0x1400000;
    if (gob->gob_work1 && (gob->gob_xpos < CAMERA_XPos_004a2a38 || gob->gob_xpos > CAMERA_XPos_004a2a38 + viewportWidth || gob->gob_ypos < CAMERA_YPos_004a2a1c || gob->gob_ypos > CAMERA_YPos_004a2a1c + 0xf00000))
        gObject307VisibleObjectCount--;
    else if (!gob->gob_work1 && gob->gob_xpos >= CAMERA_XPos_004a2a38 && gob->gob_xpos <= CAMERA_XPos_004a2a38 + viewportWidth && gob->gob_ypos >= CAMERA_YPos_004a2a1c && gob->gob_ypos <= CAMERA_YPos_004a2a1c + 0xf00000)
        gObject307VisibleObjectCount++;
    if (gObject307FadeController == gob && !DAT_004a2b00 && !DAT_00455BE4) {
        fadeLevel = 0xff - (gObject307VisibleObjectCount << 7 > 0 ? gObject307VisibleObjectCount << 7 : 0);
        fadeLevel = fadeLevel > 0 ? fadeLevel : 0;
        if (!gObject307FadePhase) {
            GFX_Fade_0043f490(0x12, 0xff - fadeLevel, 0xff, 0, 0xff, 0, 0xff);
            gObject307FadePhase = 1;
        } else {
            GFX_Fade_0043f490(0x12, 0, 0xff, 0, 0xff, 0, 0xff);
            gObject307FadePhase = 0;
        }
    }
    if (gob->gob_xpos >= CAMERA_XPos_004a2a38 && gob->gob_xpos <= CAMERA_XPos_004a2a38 + viewportWidth && gob->gob_ypos >= CAMERA_YPos_004a2a1c && gob->gob_ypos <= CAMERA_YPos_004a2a1c + 0xf00000)
        gob->gob_work1 = 1;
    else
        gob->gob_work1 = 0;
}
}