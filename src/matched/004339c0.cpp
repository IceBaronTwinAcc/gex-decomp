extern "C" void __cdecl FUN_00433900(void**);
extern "C" void __cdecl DefDoIt_004339c0(void** object) {
    unsigned int flags = (unsigned int)object[0x38];
    if ((flags & 0x100000) == 0) {
        object[0x35] = object[0x1e];
        object[0x36] = object[0x1f];
        object[0x3f] = object[0x1b];
        object[0x3d] = object[0x14];
        object[0x3e] = object[0x15];
        object[0x39] = 0;
        object[0x3a] = 0;
        object[0x3b] = 0;
        object[0x3c] = 0;
        unsigned int newFlags = ((flags * 2 ^ flags) & 0x200) ^ flags;
        object[0x38] = (void*)newFlags;
        object[0x38] = (void*)(newFlags & 0xfffffeff);
        FUN_00433900(object);
        if (object[0x45] == (void*)-1) object[0x44] = 0;
        object[0x45] = (void*)-1;
    }
}
// Rejudge after verified project metadata repairs.
