extern "C" {
extern int CAMERA_XPos_004a2a38;
extern void __cdecl FUN_00441150(void*);
}

extern "C" void __cdecl ob258Draw_0043b890(int* object)
{
    int savedColor;

    object[0x1e] = object[0x2b] + CAMERA_XPos_004a2a38;
    if (--object[0x2e] < 0) {
        FUN_00441150(object);
        return;
    }
    if (object[0x2e] % 2) {
        FUN_00441150(object);
        return;
    }
    savedColor = object[0x2f];
    object[0x2f] = 0x1d001d00;
    FUN_00441150(object);
    object[0x2f] = savedColor;
}
