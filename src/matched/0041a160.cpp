extern "C" {
int __cdecl FUN_0040F1D0(void*, void**);
void __cdecl FUN_00405390(const char*, int);
int __cdecl abs(int);
extern int DAT_00455c54;
extern void** DAT_004a27fc;
extern const char DAT_00458f68[];

int __cdecl GOB_LandedOnContoursWithOffset_0041a160(void* level, void** object) {
    int glueDist;
    int hasPlatformContact = object[0x44] != 0 && object[0x45] == 0;
    glueDist = FUN_0040F1D0(level, object);
    if (DAT_00455c54 > 2 && object == DAT_004a27fc)
        FUN_00405390(DAT_00458f68, glueDist >> 16);
    if (abs(glueDist) < 0x100000 && (!hasPlatformContact || ((int)object[0x37] > 0 && glueDist <= 0))) {
        object[0x37] = 0;
        object[0x44] = 0;
        object[0x45] = (void*)-1;
        unsigned int newY = (unsigned int)object[0x1f] + (unsigned int)glueDist;
        object[0x1f] = (void*)newY;
        object[0x3b] = (void*)newY;
        return 1;
    }
    if (hasPlatformContact) {
        object[0x3b] = object[0x1f];
        object[0x1f] = object[0x36];
        object[0x37] = 0;
        return 1;
    }
    object[0x37] = (void*)glueDist;
    return 0;
}
}
