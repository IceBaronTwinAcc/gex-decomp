// Adapted from pc_decomp_backup/src/functions/FUN_00418320.cpp
// Historical source SHA256: 60b016f608b9acc057cfcb88aefaf9ccd7aac4338ff70bddd8738e8f3906381b
extern "C" {
extern void* DAT_0049FB94;

extern "C" int __cdecl SCRIPT_LinkObject_00418320(int script, void** object)
{
    void* child;
    void* nextSibling;

    object[0x1e] = (void*)0x0;
    object[0x1f] = (void*)0x0;
    object[0x57] = DAT_0049FB94;
    child = *(void**)((int)DAT_0049FB94 + 0x160);
    if (child == (void*)0x0) {
        *(void**)((int)DAT_0049FB94 + 0x160) = (void*)object;
        return script;
    }
    nextSibling = *(void**)((int)child + 0x164);
    while (nextSibling != (void*)0x0) {
        child = *(void**)((int)child + 0x164);
        nextSibling = *(void**)((int)child + 0x164);
    }
    *(void**)((int)child + 0x164) = (void*)object;
    object[0x59] = (void*)0x0;
    return script;
}
}
