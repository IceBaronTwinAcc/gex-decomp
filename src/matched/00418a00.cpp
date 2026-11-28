// Adapted from pc_decomp_backup/src/functions/FUN_00418A00.cpp
// Historical source SHA256: 366b8a79e1122bbed5c752347409b3d88650aab4ea8535b2729233be6c2512d2
extern "C" {
extern "C" unsigned int __cdecl FUN_00417F00(unsigned char**);
extern "C" int __cdecl FUN_0041A480(int);
extern "C" void __cdecl FUN_00428FA0(unsigned short*, unsigned short*, unsigned int, unsigned int, unsigned int);
extern "C" unsigned char* __cdecl SCRIPT_AdjustPlut_00418a00(unsigned char* script, void** object) {
    unsigned int uVar2 = FUN_00417F00(&script);
    unsigned int uVar3 = FUN_00417F00(&script);
    unsigned int uVar4 = FUN_00417F00(&script);
    int iVar5 = FUN_0041A480((int)object);
    if (iVar5 != 0 && *(int**)(iVar5 + 0x18) != 0) {
        FUN_00428FA0(*(unsigned short**)(**(int**)(iVar5 + 0x18) + 0xc),
                           (unsigned short*)(object + 0x47),
                           uVar2, uVar3, uVar4);
        object[0x30] = (void*)(object + 0x47);
    }
    return script;
}
}
