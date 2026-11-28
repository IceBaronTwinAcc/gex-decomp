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
    unsigned char _pad10[0xe4];
    int gob_oldFrameGroup;
    int gob_oldFrameIndex;
} GXObject;
extern "C" {
extern char DAT_00458FE8[];
extern char DAT_00459018[];
void __cdecl assertfail_00405350(const char *format, ...);
GXObFrame *__cdecl GOB_GetOldFrame_0041a400(GXObject *gob)
{
    GXObFrame *frame;
    GXLoadObject *lob;
    frame = 0;
    lob = gob->gob_objectLoadData;
    if (lob && gob->gob_oldFrameIndex >= 0 && gob->gob_oldFrameGroup >= 0) {
        if (lob->gxlob_version) {
            if (gob->gob_oldFrameGroup >= lob->gxlob_numAnims) {
                assertfail_00405350(DAT_00459018, gob->gob_type);
                goto done;
            }
            if (gob->gob_oldFrameIndex > lob->gxlob_numFrames[gob->gob_oldFrameGroup]) {
                assertfail_00405350(DAT_00458FE8, gob->gob_type);
                goto done;
            }
        }
        frame = lob->gxlob_anims[gob->gob_oldFrameGroup][gob->gob_oldFrameIndex];
        if (!frame) {
            frame = lob->gxlob_anims[gob->gob_oldFrameGroup][0];
        }
    }
done:
    return frame;
}
}