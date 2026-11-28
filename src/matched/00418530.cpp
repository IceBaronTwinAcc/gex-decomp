// Adapted from pc_decomp_backup/src/functions/FUN_00418530.cpp
// Historical source SHA256: 39380a43f895ff8fe3cd98decb7d75a08f08e1a8ee65aa0b445255db7b89c662
extern "C" {
extern "C" { extern void* DAT_00458CB0[]; }

extern "C" unsigned char* __cdecl SCRIPT_SetDrawRoutine_00418530(unsigned char* script, void* object)
{
    unsigned int routineIndex;
    unsigned char* nextScript;
    void* drawRoutine;
    
    routineIndex = script[0];
    nextScript = script + 1;
    drawRoutine = DAT_00458CB0[routineIndex];
    *(void**)((char*)object + 0x60) = drawRoutine;
    return nextScript;
}
}
