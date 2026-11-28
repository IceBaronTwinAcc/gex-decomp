extern "C" {
__declspec(dllimport) void* __stdcall GlobalFree(void*);
extern int D_0047EF70;
extern int D_0047EF80[32];
void __cdecl MEM_DeInit_004097b0(void)
{
    register int *allocationEntry = D_0047EF80;
    do {
        int allocationHandle = *allocationEntry;
        if (allocationHandle) {
            GlobalFree((void *)allocationHandle);
            *allocationEntry = 0;
        }
        ++allocationEntry;
    } while (allocationEntry < D_0047EF80 + 32);
    D_0047EF70 = 0;
}
}
