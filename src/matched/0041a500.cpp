
typedef struct GXObFrame GXObFrame;
typedef struct GXLoadObject {
    GXObFrame ***gxlob_anims;
    unsigned char **gxlob_scripts;
    unsigned int gxlob_version;
    int gxlob_numAnims;
    int *gxlob_numFrames;
} GXLoadObject;
typedef struct GXObject {
    unsigned char _pad0[8];
    int gob_type;
    GXLoadObject *gob_objectLoadData;
    unsigned char _pad10[0x40];
    int gob_currentFrameGroup;
    int gob_currentFrameIndex;
} GXObject;
extern "C" {
extern char D_00458FB0[];
extern char D_00458F78[];
void __cdecl assertfail_00405350(const char *format, ...);
GXObFrame *__cdecl GOB_GetCurrentFrameOrReset_0041a500(GXObject *gob)
{
    GXObFrame *frame;
    GXLoadObject *lob;
    frame = 0;
    lob = gob->gob_objectLoadData;
    if (lob && gob->gob_currentFrameIndex >= 0 && gob->gob_currentFrameGroup >= 0) {
        if (lob->gxlob_version) {
            if (gob->gob_currentFrameGroup >= lob->gxlob_numAnims) {
                assertfail_00405350(D_00458FB0, gob->gob_type);
                goto done;
            }
            if (gob->gob_currentFrameIndex > lob->gxlob_numFrames[gob->gob_currentFrameGroup]) {
                assertfail_00405350(D_00458F78, gob->gob_type);
                goto done;
            }
        }
        frame = lob->gxlob_anims[gob->gob_currentFrameGroup][gob->gob_currentFrameIndex];
        if (!frame) {
            gob->gob_currentFrameIndex = 0;
            frame = lob->gxlob_anims[gob->gob_currentFrameGroup][0];
        }
    }
done:
    return frame;
}
}
