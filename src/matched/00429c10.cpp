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
typedef struct GXObject {
    struct GXObject *gob_next;
    struct GXObject *gob_prev;
    int gob_type;
    unsigned char _pad0[0x90];
    unsigned int gob_work1;
} GXObject;
typedef struct ObjectList { GXObject *head; int a; int b; } ObjectList;
extern "C" {
extern int decl_pad_0;
extern int decl_pad_1;
extern ObjectList objectLists_004a28a0[10];
extern int DAT_004a2918_LevelObjectsListEnd;
GXObject * __cdecl map_find_remote_by_id(unsigned int remoteId)
{
    ObjectList *list = objectLists_004a28a0;
    GXObject *gob;
    do {
        for (gob = list->head; gob->gob_next; gob = gob->gob_next)
            if (gob->gob_type == 0x10e && (gob->gob_work1 >> 16) == remoteId)
                return gob;
        ++list;
    } while (list < (ObjectList *)&DAT_004a2918_LevelObjectsListEnd);
    return 0;
}
}