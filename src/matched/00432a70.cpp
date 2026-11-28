// Adapted from pc_decomp_backup/src/functions/FUN_00432A70.cpp
// Historical source SHA256: 6a3470c46bbd01fd4b25b0244ceefad26137bc8170cbf97a2a426a76b2168ccd
extern "C" {
extern "C" int __cdecl FUN_00428C80(int);

extern "C" int __cdecl ob95Init_00432a70(void** object)
{
    int sparkDelay;
    object[0x14] = (void*)0x1f;
    sparkDelay = FUN_00428C80(4) + 2;
    object[0x34] = (void*)0x200000;
    object[0x37] = (void*)0xfff60000;
    object[0x28] = (void*)2;
    object[0x27] = (void*)sparkDelay;
    return sparkDelay;
}
}
