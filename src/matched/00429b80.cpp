extern "C" { extern int probe_pad_0; extern int probe_pad_1; extern int probe_pad_2; extern int probe_pad_3; extern int probe_pad_4; extern int probe_pad_5; extern int probe_pad_6; extern int probe_pad_7; }
typedef struct GXObject { struct GXObject *gob_next; struct GXObject *gob_prev; int gob_type; unsigned char _pad0[0x90]; int gob_work1; } GXObject;
typedef struct ObjectList { GXObject *head; int a; int b; } ObjectList;
extern "C" {
extern volatile int DAT_004A2964;
extern ObjectList objectLists_004a28a0[10];
extern char DAT_004a2918_LevelObjectsListEnd;
GXObject * __cdecl map_find_other_hub_tv(void)
{
    ObjectList *list = objectLists_004a28a0;
    do { GXObject *gob = list->head; while (gob->gob_next) { if (gob->gob_type == 0xdc) { int objectLevel=gob->gob_work1; int currentLevel=DAT_004A2964; if(objectLevel!=currentLevel && objectLevel>=0x31 && objectLevel<=0x36) return gob; } gob=gob->gob_next; } ++list; }
    while (list < (ObjectList *)&DAT_004a2918_LevelObjectsListEnd);
    return 0;
}
}