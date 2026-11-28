typedef unsigned int Word;
extern "C" {
extern Word FUN_004A27B0;
extern Word FUN_0045CA38[][6];
extern Word objectLists_004a28a0[][3];
extern int FUN_004A27A4;
Word *__cdecl LST_RemTail_0042cc20(Word *);
void __cdecl LST_AddTail_0042cc00(Word *, Word *);
void __cdecl CLD_CheckCollisionNormal_0041e190(void);
void __cdecl CLD_AddObjectCollision_0041e7e0(Word *, int *, int *, void (__cdecl *)(void));
void __cdecl GOB_CallInit_0040f2e0(Word *, int);
void *__cdecl memset(void *, int, unsigned int);
Word *__cdecl GOB_AddObject_004195d0(int objectType, long xpos, long ypos, int gOb) {
    Word *object = LST_RemTail_0042cc20(&FUN_004A27B0);
    if (object != 0) {
        Word *objectData = FUN_0045CA38[objectType];
        Word listIndex = (objectData[5] & 0xf) + 1;
        memset(object, 0, 0x204);
        LST_AddTail_0042cc00(objectLists_004a28a0[listIndex], object);
        object[3] = (Word)gOb;
        ((long *)object)[0x1e] = xpos;
        ((long *)object)[0x1f] = ypos;
        ((long *)object)[0x35] = xpos;
        ((long *)object)[0x36] = ypos;
        object[0x37] = 0x7fffffff;
        object[0x1b] = (objectData[5] & 0xfffffff0) | listIndex;
        object[2] = (Word)objectType;
        object[0x32] = 0x10000;
        object[0x33] = 0x10000;
        *(object + 0x34) = 0xc00000;
        object[0x16] = objectData[0];
        object[0x19] = objectData[3];
        object[0x17] = objectData[1];
        object[0x18] = objectData[2];
        CLD_AddObjectCollision_0041e7e0(object, (int *)((objectData[5] & 0xf0) >> 4), (int *)((objectData[5] & 0xf00) >> 8), CLD_CheckCollisionNormal_0041e190);
        GOB_CallInit_0040f2e0(object, 0);
        ++FUN_004A27A4;
    }
    return object;
}
}