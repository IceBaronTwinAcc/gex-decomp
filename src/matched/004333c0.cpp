extern "C" {
int __cdecl FUN_0040FCE0(void**);
void __cdecl FUN_0040F260(void**);
void __cdecl FUN_0040F2A0(void**);
unsigned int __cdecl collision_probe_object_motion_for_tile_hit(void**);
void __cdecl object_369_noop_hook(void**);
void __cdecl FUN_00419520(void**);

void __cdecl ob369DoIt_004333c0(void** object) {
    object[0x35] = object[0x1e];
    object[0x36] = object[0x1f];
    object[0x3f] = object[0x1b];
    object[0x3d] = object[0x14];
    object[0x3e] = object[0x15];
    object[0x39] = 0;
    void* flags = object[0x38];
    object[0x3a] = 0;
    object[0x3b] = 0;
    object[0x3c] = 0;
    flags = (void*)((((int)flags * 2 ^ (unsigned int)flags) & 0x200) ^ (unsigned int)flags);
    object[0x38] = flags;
    object[0x38] = (void*)((unsigned int)flags & 0xfffffeff);
    int removeCheck = FUN_0040FCE0(object);
    if (removeCheck == 0) {
        FUN_0040F260(object);
        FUN_0040F2A0(object);
        unsigned int collisionHit = collision_probe_object_motion_for_tile_hit(object);
        if (collisionHit != 0) {
            object_369_noop_hook(object);
            FUN_00419520(object);
        }
        flags = (void*)((int)object[0x26] + 1);
        object[0x26] = flags;
        if ((int)flags >= 2) {
            object[0x26] = 0;
            object[0x15] = (void*)((int)object[0x15] + 1);
        }
        object[0x27] = (void*)((int)object[0x27] - 1);
    }
    if (object[0x45] == (void*)-1) object[0x44] = 0;
    object[0x45] = (void*)-1;
}
}
