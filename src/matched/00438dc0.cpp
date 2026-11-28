// Adapted from pc_decomp_backup/src/functions/FUN_00438DC0.cpp
// Historical source SHA256: 4ad4519f33ff868a5b70f2d5339c014c3e46af39d5e232213681e4dc918d5ad5
extern "C" {
extern char DAT_0045f088[];
extern char D_0045F170[];
extern "C" { extern int DAT_00455c54_DebugVar; }
extern "C" void __cdecl FUN_00405390(const char*, ...);

extern "C" int __cdecl event_endPath_00438dc0(void* object)
{
    if ((*(unsigned char*)((char*)object + 0xe0) & 0x20) != 0) {
        if (DAT_00455c54_DebugVar > 1) {
            FUN_00405390(DAT_0045f088, *(int*)((char*)object + 0x8));
            FUN_00405390(D_0045F170);
        }
        *(unsigned int*)((char*)object + 0xe0) &= 0xffffffdf;
        return 1;
    }
    return 0;
}
}
