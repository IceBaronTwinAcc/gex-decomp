extern "C" {
extern int DAT_004A27A4;
extern void* DAT_004A27B0;
extern void* DAT_004A28A0;
extern void* DAT_004a2918_LevelObjectsListEnd;

extern void __cdecl FUN_0041E930();
extern void __cdecl FUN_0042CBF0(void**);
extern void __cdecl FUN_0042CC00(void**, void**);

void __cdecl GOB_FreeRemovedObjects_00419b20()
{
    void* object;
    void* nextObject;
    char* listCursor;
    int flagMask;

    listCursor = (char*)&DAT_004A28A0;
    FUN_0041E930();
    do {
        object = *(void**)listCursor;
        if (*(void**)object == (void*)0x0) {
            goto next_list;
        }
        flagMask = 0x100000;
        do {
            nextObject = *(void**)object;
            if ((*(int*)((int)object + 0x6c) & flagMask) != 0) {
                FUN_0042CBF0((void**)object);
                FUN_0042CC00((void**)&DAT_004A27B0, (void**)object);
                DAT_004A27A4 = DAT_004A27A4 - 1;
            }
            object = nextObject;
        } while (*(void**)nextObject != (void*)0x0);
next_list:
        listCursor += 0x0c;
    } while (listCursor < (char*)&DAT_004a2918_LevelObjectsListEnd);
}
}
