extern "C" {
extern int FUN_004A27B0;
extern int FUN_004A27A4;
extern int objectLists_004a28a0;
extern int FUN_0045CA38;
extern int FUN_004A2934;
extern int M1_ObjectIntroTrackerTable;
extern char D_00458EE0[];
void *__cdecl memset(void *, int, unsigned int);
void *__cdecl FUN_0042CC20(int *);
void __cdecl FUN_0042CC00(int *, int);
void __cdecl FUN_00405350(char *, int, int);
void __cdecl FUN_0041E7E0(int *, int *, int *, int *);
void __cdecl FUN_0040F2E0(int *, int);
int __cdecl FUN_0041E190(void **, void *);

void __cdecl GOB_AddMapObject_00419870(int *intro, int *introTracker)
{
    int *object;
    unsigned int groupIndex;
    unsigned int displayPriority;
    int *objectFields;
    int displayFlags;
    int *propertyData;
    int *childIntro;
    int value;
    int *childTracker;
    int *objectDefinition;

    object = (int *)FUN_0042CC20(&FUN_004A27B0);
    if (object != 0) {
        memset(object, 0, 0x204);
        displayPriority = ((intro[2] & 0xf000000) >> 0x18) + 1;
        if (displayPriority >= 9) {
            FUN_00405350(D_00458EE0, intro[1] & 0x3fff, (int)displayPriority);
            FUN_0042CC00(&FUN_004A27B0, (int)object);
            FUN_004A27A4 = FUN_004A27A4 - 1;
            return;
        }
        FUN_0042CC00(&objectLists_004a28a0 + displayPriority * 3, (int)object);
        value = intro[1] & 0x3fff;
        object[2] = value;
        objectDefinition = &FUN_0045CA38 + value * 6;
        groupIndex = intro[2] & 0xffff;
        if (groupIndex != 0) {
            object[3] = *(int *)(FUN_004A2934 + groupIndex * 8 - 8);
        }
        object[0x1e] = intro[0] & 0xffff0000;
        object[0x1f] = (unsigned int)intro[0] << 0x10;
        object[0x35] = object[0x1e];
        object[0x36] = object[0x1f];
        object[0x37] = 0x7fffffff;
        displayFlags = (objectDefinition[5] & 0xfffffff0) | displayPriority;
        object[0x1b] = displayFlags;
        object[0x1b] = (intro[2] & 0xc0000000) | displayFlags;
        object[0x32] = 0x10000;
        object[0x33] = 0x10000;
        object[0x34] = introTracker[0x0e];
        object[0x16] = objectDefinition[0];
        object[0x19] = objectDefinition[3];
        object[0x17] = objectDefinition[1];
        object[0x18] = objectDefinition[2];
        object[99] = (int)intro;
        object[100] = (int)introTracker;
        intro[1] = intro[1] | 0x8000;
        FUN_0041E7E0(object,
            (int *)(((unsigned int)objectDefinition[5] & 0xf0) >> 4),
            (int *)(((unsigned int)objectDefinition[5] & 0xf00) >> 8),
            (int *)&FUN_0041E190);
        if (groupIndex != 0) {
            int *groupFields;
            int *groupValues;
            groupValues = (int *)*(int *)(FUN_004A2934 + groupIndex * 8 - 4);
            groupFields = object + 0x1a;
            while (*groupValues != 0) {
                groupFields[*groupValues & 0xffff] = groupValues[1];
                groupValues += 2;
            }
        }
        propertyData = (int *)intro[3];
        objectFields = object + 0x1a;
        while (*propertyData != 0) {
            unsigned int fieldCode = *propertyData;
            value = propertyData[1];
            if ((fieldCode & 0x10000000) != 0) {
                childTracker = ((int **)M1_ObjectIntroTrackerTable)[(unsigned int)value >> 0x10];
                childIntro = (int *)(childTracker[0] + ((unsigned int)value & 0xffff) * 16);
                if ((childIntro[1] & 0x8000) == 0) {
                    GOB_AddMapObject_00419870(childIntro, childTracker);
                }
            } else {
                objectFields[fieldCode & 0xffff] = value;
            }
            propertyData += 2;
        }
        FUN_0040F2E0(object, 0);
        FUN_004A27A4 = FUN_004A27A4 + 1;
    }
}
}