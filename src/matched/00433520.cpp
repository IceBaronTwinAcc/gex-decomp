extern "C" {
extern "C" int __cdecl FUN_0041E9D0(void**, int);
extern "C" void __cdecl object_369_noop_hook(void**);
extern "C" void __cdecl FUN_00419520(void**);

extern "C" void __cdecl ob369Clid_00433520(void** object, int* collisionData)
{
    int iVar1;
    unsigned int collisionType;

    if (*collisionData != 0) {
        iVar1 = FUN_0041E9D0(object, (int)collisionData);
        if (iVar1 == 0) {
            collisionType = *(unsigned int*)object[0x5d] & 0xffff;
            if (collisionType != 5) {
                if (collisionType == 2 || collisionType == 0) {
                    *(int*)((char*)object[0x5e] + 0xe0) |= 0x8000;
                    object_369_noop_hook(object);
                }
                FUN_00419520(object);
            }
        }
    }
}
}
