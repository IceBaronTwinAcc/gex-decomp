extern "C" void __cdecl object_advance_motion_path(int*);
extern "C" void __cdecl GOB_ProcessEvents_00433900(int*);
extern "C" void __cdecl EnemyDoIt_00433a70(int* object)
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
    object[0x38] ^= (((u32)object[0x38] * 2) ^ (u32)object[0x38]) & 0x200;
    object[0x38] &= 0xfffffeff;
    object_advance_motion_path(object);
    GOB_ProcessEvents_00433900(object);
    if (object[0x45] == -1) {
        object[0x44] = 0;
    }
    object[0x45] = -1;
}