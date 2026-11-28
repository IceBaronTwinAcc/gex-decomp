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
extern "C" {

struct GXObject {
    GXObject *nd_next;
    GXObject *nd_prev;
    int gob_type;
    char pad[0x9c - 0xc];
    int gob_work1;
};

// Unused declarations below are compiler-state padding, not recovered source:
// VC4 orders commutative operands/registers by internal symbol numbering,
// which the original headers set. They emit no code or relocations.
// See docs/knowledge/symbol-numbering.md.
extern int decl_pad_0;
extern int decl_pad_1;
extern int decl_pad_2;
extern int decl_pad_3;
extern int decl_pad_4;
extern int decl_pad_5;
extern int decl_pad_6;
extern int decl_pad_7;
extern int decl_pad_8;
extern int decl_pad_9;
extern GXObject *objectLists_004a28a0[];
extern GXObject *DAT_004a2918_LevelObjectsListEnd;

GXObject * __cdecl RemoteFindWithLevel_00429b40(int levelId)
{
    GXObject *currentObject;
    GXObject ***objectList;
    objectList = (GXObject ***)&objectLists_004a28a0;
    do {
        currentObject = (GXObject *)*objectList;
        while (currentObject->nd_next) {
            if (currentObject->gob_type == 0xdc && currentObject->gob_work1 == levelId)
                return currentObject;
            currentObject = currentObject->nd_next;
        }
        objectList = objectList + 3;
    } while ((GXObject **)objectList < &DAT_004a2918_LevelObjectsListEnd);
    return 0;
}

}