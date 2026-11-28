typedef struct GXAniScript { unsigned char *as_script; int as_data[7]; } GXAniScript;
typedef int (__cdecl *GobFunc)(struct GXObject *gob);
typedef struct GXObject {
    unsigned char _pad0[0xc];
    void *gob_objectLoadData;
    GXAniScript gob_scripts[2];
    int gob_currentFrameGroup;
    int gob_currentFrameIndex;
    GobFunc gob_initFunc;
    GobFunc gob_doitFunc;
    unsigned char _pad60[0xc];
    unsigned int gob_flags;
    unsigned char _pad70[0x8];
    int gob_xpos;
    int gob_ypos;
    unsigned char _pad80[0x28];
    int gob_work4;
    unsigned char _padAC[0x24];
    int gob_removeDist;
    unsigned char _padD4[0xc];
    unsigned int gob_flags2;
} GXObject;
extern "C" {
extern GXAniScript DAT_0049FCC0;
extern GXAniScript DAT_0049FCE0;
extern GXObject *PTR_00463D7C;
extern unsigned char *gEventStreamCursor;
int __cdecl GOB_GetHotSpot_00419c00(GXObject *gob, int group, int index, int *x, int *y);
GXObject *__cdecl GOB_AddObject_004195d0(int type, int x, int y, void *loadData);
int __cdecl FUN_0042F6E0(GXObject *gob);
void __cdecl object_229_spawn_spinning_emitter_at_hotspot(GXObject *gob)
{
    int x;
    int y;
    GXObject *spawned;
    if (GOB_GetHotSpot_00419c00(gob, 0, 0, &x, &y)) {
        x += gob->gob_xpos;
        y += gob->gob_ypos;
        spawned = GOB_AddObject_004195d0(0xe5, x, y, gob->gob_objectLoadData);
        if (spawned) {
            PTR_00463D7C = spawned;
            spawned->gob_currentFrameGroup = 0xe;
            spawned->gob_currentFrameIndex = 0;
            spawned->gob_doitFunc = FUN_0042F6E0;
            if (*gEventStreamCursor == 6)
                spawned->gob_scripts[0] = DAT_0049FCC0;
            else
                spawned->gob_scripts[0] = DAT_0049FCE0;
            spawned->gob_flags = gob->gob_flags;
            spawned->gob_removeDist = 0x30000000;
            spawned->gob_flags2 |= 0x40;
        }
    }
}
}
// Rejudge after verified metadata repair.
