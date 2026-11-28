extern "C" int __cdecl FUN_0040FCE0(void*);
extern "C" void __cdecl object_advance_motion_path(void*);
extern "C" void* __cdecl FUN_00435D90(void*, void*, void*);

extern "C" void __cdecl ob89DoIt_0043ce90(void* object)
{
    int updateResult;
    *(int*)((char*)object + 0xd4) = *(int*)((char*)object + 0x78);
    *(int*)((char*)object + 0xd8) = *(int*)((char*)object + 0x7c);
    *(int*)((char*)object + 0xfc) = *(int*)((char*)object + 0x6c);
    *(int*)((char*)object + 0xf4) = *(int*)((char*)object + 0x50);
    *(int*)((char*)object + 0xf8) = *(int*)((char*)object + 0x54);
    *(int*)((char*)object + 0xe4) = 0;
    *(int*)((char*)object + 0xe8) = 0;
    *(int*)((char*)object + 0xec) = 0;
    *(int*)((char*)object + 0xf0) = 0;
    *(unsigned int*)((char*)object + 0xe0) ^= ((*(unsigned int*)((char*)object + 0xe0) * 2 ^ *(unsigned int*)((char*)object + 0xe0)) & 0x200);
    *(unsigned int*)((char*)object + 0xe0) &= 0xfffffeff;
    updateResult = FUN_0040FCE0(object);
    if (updateResult == 0) {
        if (*(int*)((char*)object + 0xa4) != 0) {
            object_advance_motion_path(object);
        }
        if (*(int*)((char*)object + 0x10) != 0) {
            *(int*)((char*)object + 0x10) = (int)FUN_00435D90(object, (char*)object + 0x10, *(void**)((char*)object + 0x10));
        }
        if (*(int*)((char*)object + 0x30) != 0) {
            *(int*)((char*)object + 0x30) = (int)FUN_00435D90(object, (char*)object + 0x30, *(void**)((char*)object + 0x30));
        }
        if (*(int*)((char*)object + 0x98) != 0) {
            int newVal = *(int*)((char*)object + 0x98) + *(int*)((char*)object + 0x8c);
            *(int*)((char*)object + 0x8c) = newVal;
            if (newVal >= 0x10000) {
                *(int*)((char*)object + 0x8c) = newVal - 0x10000;
                *(int*)((char*)object + 0x54) = *(int*)((char*)object + 0x54) + 1;
            }
        }
    }
    if (*(int*)((char*)object + 0x114) == -1) {
        *(int*)((char*)object + 0x110) = 0;
    }
    *(int*)((char*)object + 0x114) = -1;
}
