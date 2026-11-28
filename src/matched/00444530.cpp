extern "C" void* __cdecl FUN_0041A500(void*);
extern "C" void __cdecl FUN_00444410(int);

extern "C" void __cdecl GOB_RezzifyObject_00444530(void* object)
{
    int* self = (int*)object;
    int* spriteFrame;
    int* drawEntryCursor;
    int* drawEntry;

    if (self[0x15] < 0)
        return;

    spriteFrame = (int*)FUN_0041A500(object);
    if (spriteFrame == 0)
        return;

    if (self[0x30] != 0) {
        FUN_00444410(self[0x30]);
        return;
    }

    drawEntryCursor = (int*)spriteFrame[6];
    if (drawEntryCursor == 0)
        return;

    while (*drawEntryCursor != 0) {
        drawEntry = (int*)*drawEntryCursor;
        drawEntryCursor += 1;
        if (*(int*)drawEntry[2] > 0)
            FUN_00444410(drawEntry[3]);
    }
}
