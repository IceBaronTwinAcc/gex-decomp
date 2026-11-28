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
extern int probe_pad_15;
}
typedef struct GXObject GXObject;
struct GXObject {
    GXObject *gob_next;
    int unk4;
    int gob_type;
    unsigned char padc[0x98 - 0xc];
    int gob_work0;
};
typedef struct ObjectList {
    GXObject *head;
    int a;
    int b;
} ObjectList;
extern "C" {
extern ObjectList objectLists_004a28a0[10];
extern ObjectList DAT_004a2918_LevelObjectsListEnd;
GXObject *__cdecl GOB_FindWithWork0_0040c110(int type, int work0)
{
    int found = 0;
    ObjectList *list = objectLists_004a28a0;
    GXObject *gob;
    do {
        gob = list->head;
        while (gob->gob_next) {
            if (gob->gob_type == type && gob->gob_work0 == work0) {
                found = 1;
                break;
            }
            gob = gob->gob_next;
        }
        if (found)
            break;
        list++;
    } while (list < &DAT_004a2918_LevelObjectsListEnd);
    return found ? gob : 0;
}
}