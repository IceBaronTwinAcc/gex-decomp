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
extern int probe_pad_13;
extern int probe_pad_14;
}
// Field names from Ghidra's GXObject layout (evidence, not proof).
typedef struct LoadData { int a, b, count8, countc; int *state; } LoadData;
typedef struct GroupEntry { LoadData *data; int b; } GroupEntry;
typedef struct GXObject {
    unsigned char _pad0[0xc];
    LoadData *gob_objectLoadData;
    unsigned char _pad1[0x74];
    LoadData *gob_maxxVel;
    unsigned char _pad2[0x30];
    unsigned int gob_flashTime;
} GXObject;
extern "C" {
extern int decl_pad_0;
extern int decl_pad_1;
extern int decl_pad_2;
extern int decl_pad_3;
extern int decl_pad_4;
extern int decl_pad_5;
extern GroupEntry *FUN_004A2934;
void __cdecl HelpBoxInit_0040d6d0(GXObject *gob)
{
    int isDataReady = 0;
    LoadData *data = gob->gob_objectLoadData;
    if (data && data->count8 && data->countc > 0 && *data->state == 1)
        isDataReady = 1;
    if (gob->gob_flashTime && isDataReady) {
        gob->gob_maxxVel = data;
        gob->gob_flashTime = (unsigned int)FUN_004A2934[(gob->gob_flashTime & 0xffff) - 1].data;
    } else
        gob->gob_flashTime = (unsigned int)data;
    gob->gob_objectLoadData = (LoadData *)gob->gob_flashTime;
}
}
