extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
extern int probe_pad_2;
extern int probe_pad_3;
}
extern "C" {
__declspec(dllimport) void * __stdcall CreateFileA(const char *, unsigned long, unsigned long, void *, unsigned long, unsigned long, void *);
__declspec(dllimport) void __stdcall OutputDebugStringA(const char *);
void __cdecl __debugbreak(void);
void __cdecl WinShowError_004063d0(int, const char *, ...);
extern volatile int D_0047F004;
extern int D_0047F010[];
void * __cdecl CDIO_FileOpen_00409170(const char *filename)
{
    void *file;
    void * (__stdcall *createFileFn)(const char *, unsigned long, unsigned long, void *, unsigned long, unsigned long, void *) = CreateFileA;
    do {
        file = createFileFn(filename, 0x80000000UL, 1, 0, 3, 0x08000000, 0);
        if (file == (void *)-1)
            WinShowError_004063d0(1, (const char *)0x00487a10);
    } while (file == (void *)-1);
    ++D_0047F004;
    int index = 0;
    while (D_0047F010[index] != 0)
        ++index;
    D_0047F010[index] = (int)file;
    return file;
}
}