typedef struct GXObject GXObject;
struct GXObject {
    unsigned char _pad0[0x50];
    int gob_currentFrameGroup;
    int gob_currentFrameIndex;
    unsigned char _pad58[0x78 - 0x58];
    int gob_xpos;
    int gob_ypos;
    unsigned char _pad80[0x15c - 0x80];
    GXObject *gob_parent;
};
extern "C" {
extern int CAMERA_XPos_004a2a38;
extern int CAMERA_YPos_004a2a1c;
unsigned int __cdecl SCRIPT_GetUInt_00417f00(unsigned char **script);
int __cdecl GOB_GetHotSpot_00419c00(GXObject *gob, int index, int flag, int *x, int *y);
void __cdecl GOB_DisplayCelToQuad_00443ae0(GXObject *gob, int cel, int x0, int y0, int x1, int y1, int x2, int y2, int x3, int y3);
unsigned char *__cdecl SCRIPT_CelToQuad_00419200(unsigned char *script, GXObject *gob)
{
    int i;
    int hx;
    int hy;
    int minX;
    int minY;
    int maxX;
    int maxY;
    int group;
    int frame;
    int savedGroup;
    int savedFrame;
    int ys[4];
    int xs[4];
    int hotSpotIndices[4];
    savedGroup = gob->gob_currentFrameGroup;
    savedFrame = gob->gob_currentFrameIndex;
    group = *script++;
    frame = *script++;
    minX = SCRIPT_GetUInt_00417f00(&script);
    minY = SCRIPT_GetUInt_00417f00(&script);
    maxX = SCRIPT_GetUInt_00417f00(&script);
    maxY = SCRIPT_GetUInt_00417f00(&script);
    hotSpotIndices[0] = *script++;
    hotSpotIndices[1] = *script++;
    hotSpotIndices[2] = *script++;
    hotSpotIndices[3] = *script++;
    script++;
    for (i = 0; i < 4; i++) {
        if (GOB_GetHotSpot_00419c00(gob, hotSpotIndices[i], 0, &hx, &hy)) {
            if (gob->gob_parent) {
                xs[i] = gob->gob_parent->gob_xpos + hx;
                ys[i] = gob->gob_parent->gob_ypos + hy;
            } else {
                xs[i] = gob->gob_xpos + hx;
                ys[i] = gob->gob_ypos + hy;
            }
            if (xs[i] < minX) xs[i] = minX;
            if (xs[i] > maxX) xs[i] = maxX;
            if (ys[i] < minY) ys[i] = minY;
            if (ys[i] > maxY) ys[i] = maxY;
            xs[i] -= CAMERA_XPos_004a2a38;
            ys[i] -= CAMERA_YPos_004a2a1c;
        }
    }
    gob->gob_currentFrameGroup = group;
    gob->gob_currentFrameIndex = frame;
    GOB_DisplayCelToQuad_00443ae0(gob, 0, xs[0], ys[0], xs[1], ys[1], xs[2], ys[2], xs[3], ys[3]);
    gob->gob_currentFrameGroup = savedGroup;
    gob->gob_currentFrameIndex = savedFrame;
    return script;
}
}