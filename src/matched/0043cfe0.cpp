extern "C" void __cdecl FUN_00434A20(void**);

extern "C" void __cdecl ob90Init_0043cfe0(void** gob)
{
    int hasScripts = 0;
    void* loadData = gob[3];
    void* scripts = *(void**)((char*)loadData + 4);
    if (scripts != 0) {
        void* scriptEntries = *(void**)scripts;
        if (scriptEntries != 0) {
            void* firstScript = *(void**)scriptEntries;
            if (firstScript != 0) {
                hasScripts = 1;
                gob[4] = firstScript;
                void* secondScript = *(void**)((char*)(*(void**)(*(void**)((char*)loadData + 4))) + 4);
                if (secondScript != 0) {
                    gob[0xc] = secondScript;
                }
            }
        }
    }
    if (hasScripts != 0) {
        gob[0x26] = 0;
    } else if (gob[0x26] == 0) {
        gob[0x26] = (void*)0x4000;
    }
    FUN_00434A20(gob);
}
