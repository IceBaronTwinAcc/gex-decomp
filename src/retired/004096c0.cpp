extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
extern int probe_pad_2;
extern int probe_pad_3;
extern int probe_pad_4;
extern int probe_pad_5;
extern int probe_pad_6;
extern int probe_pad_7;
extern int probe_pad_8;
extern int probe_pad_9;
extern int probe_pad_10;
extern int probe_pad_11;
extern int probe_pad_12;
extern int probe_pad_13;
extern int probe_pad_14;
extern int probe_pad_15;
extern int probe_pad_16;
extern int probe_pad_17;
extern int probe_pad_18;
extern int probe_pad_19;
extern int probe_pad_20;
}
extern "C" {
__declspec(dllimport) void * __stdcall GlobalAlloc(unsigned int uFlags, unsigned int dwBytes);
__declspec(dllimport) void __stdcall OutputDebugStringA(const char *lpOutputString);
void __cdecl WinShowError_004063d0(int dialogType, const char *formatString, ...);
extern int DAT_0047ef70_FreeMemory;
extern void *PTR_ARRAY_0047ef80[];
extern char s_MEM__Need_more_than_16_Allocs_00455a34[];
extern char WINSTRING_Memory_Error_00487d60[];
void __debugbreak(void);
void * __cdecl MEM_AllocMem_004096c0(int allocationSize) {
    void *allocatedMemory;
    int allocationIndex;
    void **allocationSlot;
    do {
        allocatedMemory = GlobalAlloc(0x40, allocationSize);
        if (allocatedMemory != 0) {
            if (DAT_0047ef70_FreeMemory != 0x20) {
                DAT_0047ef70_FreeMemory++;
                allocationIndex = 0;
                if (PTR_ARRAY_0047ef80[0] != 0) {
                    allocationSlot = PTR_ARRAY_0047ef80;
                    do { allocationSlot++; allocationIndex++; } while (*allocationSlot != 0);
                }
                PTR_ARRAY_0047ef80[allocationIndex] = allocatedMemory;
            } else {
                OutputDebugStringA(s_MEM__Need_more_than_16_Allocs_00455a34);
                __debugbreak();
            }
        } else {
            WinShowError_004063d0(1, WINSTRING_Memory_Error_00487d60);
        }
    } while (allocatedMemory == 0);
    return allocatedMemory;
}
}