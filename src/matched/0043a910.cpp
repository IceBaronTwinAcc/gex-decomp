extern "C" int __cdecl FUN_0040FCE0(void**);
extern "C" void __cdecl FUN_00419520(void**);
extern "C" int CAMERA_XPos_004A2A38;
extern "C" int CAMERA_YPos_004A2A1C;

extern "C" void __cdecl ob371DoIt_0043a910(void** gob)
{
    void* firstWorkObject;
    void* secondWorkObject;
    gob[0x35] = gob[0x1e];
    gob[0x36] = gob[0x1f];
    gob[0x3f] = gob[0x1b];
    gob[0x3d] = gob[0x14];
    gob[0x3e] = gob[0x15];
    gob[0x39] = 0;
    gob[0x3a] = 0;
    gob[0x3b] = 0;
    gob[0x3c] = 0;
    unsigned int flags = (unsigned int)gob[0x38];
    gob[0x38] = (void*)((((flags * 2) ^ flags) & 0x200) ^ flags);
    gob[0x38] = (void*)((unsigned int)gob[0x38] & 0xfffffeffU);
    firstWorkObject = gob[0x26];
    secondWorkObject = gob[0x27];

    if (FUN_0040FCE0(gob) == 0) {
        int dx = (int)gob[0x1e] - CAMERA_XPos_004A2A38 - 0xa00000;
        int dy = (int)gob[0x1f] - CAMERA_YPos_004A2A1C - 0x780000;
        if (firstWorkObject != 0) {
            ((int*)firstWorkObject)[0x1e] = (int)gob[0x1e] - (dx >> 1);
            ((int*)firstWorkObject)[0x1f] = (int)gob[0x1f] - (dy >> 1);
        }
        if (secondWorkObject != 0) {
            ((int*)secondWorkObject)[0x1e] = (int)gob[0x1e] + dx;
            ((int*)secondWorkObject)[0x1f] = (int)gob[0x1f] + dy;
        }
    } else {
        if (secondWorkObject != 0) FUN_00419520((void**)secondWorkObject);
        if (firstWorkObject != 0) FUN_00419520((void**)firstWorkObject);
    }
    if (gob[0x45] == (void*)-1) {
        gob[0x44] = 0;
    }
    gob[0x45] = (void*)-1;
}
