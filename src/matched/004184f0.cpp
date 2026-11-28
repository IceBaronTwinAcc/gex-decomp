// Adapted from pc_decomp_backup/src/functions/FUN_004184F0.cpp
// Historical source SHA256: 433e85a0c9a4b5e6fb95b508bcad260bdbf209b14a06a3aa51af2956d6137daa
extern "C" {
extern "C" { extern void* DAT_00458C90[]; }

extern "C" unsigned char* __cdecl SCRIPT_SetDoitRoutine_004184f0(unsigned char* script, void* object)
{
    unsigned int routineIndex;
    unsigned char* nextScript;
    void* doitRoutine;
    
    routineIndex = script[0];
    nextScript = script + 1;
    doitRoutine = DAT_00458C90[routineIndex];
    *(void**)((char*)object + 0x5C) = doitRoutine;
    return nextScript;
}
}
