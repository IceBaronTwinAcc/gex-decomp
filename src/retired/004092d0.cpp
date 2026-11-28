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
extern int probe_pad_21;
extern int probe_pad_22;
extern int probe_pad_23;
extern int probe_pad_24;
extern int probe_pad_25;
extern int probe_pad_26;
extern int probe_pad_27;
extern int probe_pad_28;
}
// CDIO seek repeats after the game's file-access error prompt.
typedef unsigned long DWORD;
typedef void *HANDLE;

extern "C" {
__declspec(dllimport) DWORD __stdcall SetFilePointer(HANDLE, long, long *, DWORD);
void __cdecl WinShowError_004063d0(int, const char *, ...);
}

extern "C" void __cdecl CDIO_FileSeek_004092d0(HANDLE file, long distance,
                                                  DWORD origin)
{
    while (SetFilePointer(file, distance, 0, origin) == 0xffffffffUL)
        WinShowError_004063d0(1, (const char *)0x00487a10);
}
