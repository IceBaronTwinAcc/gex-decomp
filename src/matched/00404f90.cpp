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
}
typedef unsigned long DWORD;
typedef void *HANDLE;

extern "C" {
__declspec(dllimport) DWORD __stdcall GetTickCount(void);
__declspec(dllimport) void __stdcall OutputDebugStringA(const char *);
__declspec(dllimport) int __stdcall GetExitCodeThread(HANDLE, DWORD *);
__declspec(dllimport) void __stdcall Sleep(DWORD);
__declspec(dllimport) int __stdcall TerminateThread(HANDLE, DWORD);
__declspec(dllimport) int __stdcall CloseHandle(HANDLE);

void __cdecl video_close_avi(void);
extern HANDLE D_00487F8C;
extern HANDLE D_00487A00;
extern int DAT_0048A048;
extern int DAT_004A2A80;
extern const char D_00454F78[];
extern const char D_00454F54[];

void __cdecl game_shutdown_worker_threads(void)
{
    DWORD start;
    DWORD exitCode;

    video_close_avi();
    if (D_00487F8C != 0) {
        DAT_0048A048 = 1;
        start = GetTickCount();
        while (GetExitCodeThread(D_00487F8C, &exitCode) && exitCode == 0x103UL) {
            Sleep(0);
            if (GetTickCount() - start > 2000UL) {
                TerminateThread(D_00487F8C, 0);
                OutputDebugStringA(D_00454F78);
            }
        }
        CloseHandle(D_00487F8C);
        D_00487F8C = 0;
    }
    if (D_00487A00 != 0) {
        DAT_004A2A80 = 2;
        start = GetTickCount();
        while (GetExitCodeThread(D_00487A00, &exitCode) && exitCode == 0x103UL) {
            Sleep(0);
            if (GetTickCount() - start > 2000UL) {
                TerminateThread(D_00487A00, 0);
                OutputDebugStringA(D_00454F54);
            }
        }
        CloseHandle(D_00487A00);
        D_00487A00 = 0;
    }
}
}