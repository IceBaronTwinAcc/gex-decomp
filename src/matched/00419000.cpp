// Adapted from pc_decomp_backup/src/functions/FUN_00419000.cpp
// Historical source SHA256: 403749992ee0d834120e326b961ec5e2d94dcb70ee3cd05b532682ec4fee81ce
extern "C" {
extern "C" void __cdecl FUN_0040BC70(void*, void*, unsigned int, int*, int*, int, char*, void**);
extern "C" unsigned char* __cdecl SCRIPT_PrintWithFont_00419000(unsigned char* script, void** object) {
    unsigned char* cursor = script;
    unsigned int font = cursor[0];
    unsigned int textIndex = cursor[1];
    void** objectFields = object;
    script = cursor + 1;
    FUN_0040BC70(objectFields[0x1e], objectFields[0x1f], font, 0, 0, -1, (char*)objectFields[textIndex + 0x1a], objectFields);
    return script + 1;
}
}
