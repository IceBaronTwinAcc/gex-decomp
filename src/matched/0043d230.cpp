extern "C" int __cdecl FUN_0040FCE0(int*);
extern "C" void __cdecl object_advance_motion_path(int*);

extern "C" void __cdecl ob120DoIt_0043d230(int* object)
{
    object[0x35] = object[0x1e];
    object[0x36] = object[0x1f];
    object[0x3f] = object[0x1b];
    object[0x3d] = object[0x14];
    object[0x3e] = object[0x15];
    object[0x39] = 0;
    object[0x3a] = 0;
    object[0x3b] = 0;
    object[0x3c] = 0;
    object[0x38] = (((unsigned int)object[0x38] * 2 ^ (unsigned int)object[0x38]) & 0x200) ^ (unsigned int)object[0x38];
    object[0x38] &= 0xfffffeff;

    if (FUN_0040FCE0(object) == 0) {
        if (object[0x29] != 0)
            object_advance_motion_path(object);
        if (object[0x26] != 0) {
            int value = object[0x26] + object[0x23];
            object[0x23] = value;
            if (value >= 0x10000) {
                object[0x23] = value - 0x10000;
                object[0x15] = object[0x15] + 1;
            }
        }
    }
    if (object[0x45] == -1)
        object[0x44] = 0;
    object[0x45] = -1;
}
