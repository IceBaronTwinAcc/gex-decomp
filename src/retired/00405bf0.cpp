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
}
typedef unsigned long DWORD;
typedef unsigned int UINT;
typedef void *HANDLE;
typedef void *HWND;
typedef void *HINSTANCE;

struct GexWindowClass {
    UINT style;
    long (__stdcall *proc)(HWND, UINT, UINT, long);
    int classExtra;
    int windowExtra;
    HINSTANCE instance;
    HANDLE icon;
    HANDLE cursor;
    HANDLE background;
    const char *menu;
    const char *name;
};
struct GexMessage {
    HWND window;
    UINT message;
    UINT wParam;
    long lParam;
    DWORD time;
    long x;
    long y;
};
struct GexWindowPlacement {
    UINT length;
    UINT flags;
    UINT show;
    long minX, minY, maxX, maxY;
    long left, top, right, bottom;
};
struct GexJoyInfo { UINT x, y, z, buttons; };
struct GexJoyCaps { unsigned char bytes[0x194]; };

extern "C" {
unsigned int __cdecl strlen(const char *);

__declspec(dllimport) void __stdcall ord_17(void);
__declspec(dllimport) DWORD __stdcall timeGetTime(void);
__declspec(dllimport) int __stdcall LoadStringA(HINSTANCE, UINT, char *, int);
__declspec(dllimport) DWORD __stdcall GetCurrentDirectoryA(DWORD, char *);
__declspec(dllimport) DWORD __stdcall GetVersion(void);
__declspec(dllimport) HWND __stdcall FindWindowA(const char *, const char *);
__declspec(dllimport) long __stdcall RegOpenKeyA(HANDLE, const char *, HANDLE *);
__declspec(dllimport) long __stdcall RegQueryValueExA(HANDLE, const char *, DWORD *, DWORD *, unsigned char *, DWORD *);
__declspec(dllimport) long __stdcall RegSetValueExA(HANDLE, const char *, DWORD, DWORD, const unsigned char *, DWORD);
__declspec(dllimport) long __stdcall RegFlushKey(HANDLE);
__declspec(dllimport) long __stdcall RegCloseKey(HANDLE);
__declspec(dllimport) int __stdcall SystemParametersInfoA(UINT, UINT, void *, UINT);
__declspec(dllimport) HANDLE __stdcall LoadCursorA(HINSTANCE, const char *);
__declspec(dllimport) HANDLE __stdcall LoadIconA(HINSTANCE, const char *);
__declspec(dllimport) HANDLE __stdcall GetStockObject(int);
__declspec(dllimport) unsigned short __stdcall RegisterClassA(const GexWindowClass *);
__declspec(dllimport) HWND __stdcall CreateWindowExA(DWORD, const char *, const char *, DWORD,
                                                       int, int, int, int, HWND, HANDLE, HINSTANCE, void *);
__declspec(dllimport) int __stdcall ShowWindow(HWND, int);
__declspec(dllimport) int __stdcall UpdateWindow(HWND);
__declspec(dllimport) HANDLE __stdcall GetMenu(HWND);
__declspec(dllimport) int __stdcall DeleteMenu(HANDLE, UINT, UINT);
__declspec(dllimport) void __stdcall InitializeCriticalSection(void *);
__declspec(dllimport) UINT __stdcall joyGetNumDevs(void);
__declspec(dllimport) UINT __stdcall joyGetDevCapsA(UINT, GexJoyCaps *, UINT);
__declspec(dllimport) UINT __stdcall joyGetPos(UINT, GexJoyInfo *);
__declspec(dllimport) UINT __stdcall timeBeginPeriod(UINT);
__declspec(dllimport) UINT __stdcall timeSetEvent(UINT, UINT,
    void (__stdcall *)(UINT, UINT, DWORD, DWORD, DWORD), DWORD, UINT);
__declspec(dllimport) HANDLE __stdcall CreateThread(void *, DWORD,
    DWORD (__stdcall *)(void *), void *, DWORD, DWORD *);
__declspec(dllimport) int __stdcall PostMessageA(HWND, UINT, UINT, long);
__declspec(dllimport) int __stdcall GetMessageA(GexMessage *, HWND, UINT, UINT);
__declspec(dllimport) int __stdcall TranslateMessage(const GexMessage *);
__declspec(dllimport) long __stdcall DispatchMessageA(const GexMessage *);
__declspec(dllimport) int __stdcall GetWindowPlacement(HWND, GexWindowPlacement *);
__declspec(dllimport) int __stdcall SetForegroundWindow(HWND);

void __cdecl SettingsGetFromRegistry_00408b60(void);
void __cdecl WND_CleanUp_004064d0(void);
void __cdecl WinShowError_004063d0(int, const char *, ...);
void __cdecl VRAM_Show_00405700(void);
int __cdecl DDRAW_Create_004010a0(void);
void __cdecl GDI_Init_004066d0(void);
void __cdecl SFX_Open_00401f20(void);
void __cdecl SettingsSetFromRegistry_00408f40(void);
void __cdecl STRING_Init_00404e40(void);
void __cdecl GameUnpause_004051d0(void);
void __cdecl FUN_004013e0_ExitFullscreen_Clean1(int);
void __cdecl GameThread_004050e0(void);
void __cdecl SoundThread_00402c00(void);
void __cdecl FUN_00404ab0_timeSetEvent(void);
void __cdecl WndProc_00403960(void);
void __cdecl DebugVramWndProc_00404230(void);

extern HINSTANCE D_00487F90;
extern int D_00487F88;
extern void *D_004870D0;
extern int D_004626C0;
extern void *D_0048750C;
extern HWND D_004875A0;
extern HANDLE D_00487A00;
extern UINT D_004626BC;
extern int D_00487EE4;
extern int D_00487A98;
extern int D_004879F4;
extern int D_00487A90;
extern DWORD D_004875A4;
extern int D_00487BC0;
extern char D_00487C60[128];
extern char D_00487CE0[128];
extern char D_00487DE0[260];
extern char D_00487B40[128];
extern char D_00487AC0[128];
extern char D_00487BD0[128];
extern char D_00487D60[128];
extern char D_00487A10[128];
extern char D_00487970[128];
extern char D_00487520[128];
extern char D_00487EF0[128];
extern char D_00487630[256];
extern char D_004875D0[32];
extern char D_004875B0[32];
extern char D_00487610[32];
extern char D_004875F0[32];
extern char D_00487730[32];
extern char D_00487FA0[32];
extern int D_00487C50;
extern char STR_00454FD0[];
extern int D_00487FC0;
extern char STR_00455058[];
extern char STR_0045503C[];
extern unsigned char D_00454FEC[];
extern DWORD D_00454FFC;
extern char STR_00455020[];
extern unsigned char D_00454FF0[];
extern unsigned char D_00454FF4[];
extern unsigned int D_00454FE8;
extern char STR_00454F9C[];
extern int D_00487F80;
extern int D_00487F84;
extern int D_00487A04;
extern int D_00487A08;
extern HANDLE D_00487F78;
extern unsigned char D_00487AA0[];
extern int D_00454FC4;
extern UINT D_00487BC4;
extern UINT D_00487C58;
extern UINT D_00487BC8;
extern UINT D_00487C54;
extern void *D_00455018;
extern DWORD D_0048776C;
extern HANDLE D_00487F8C;
extern DWORD D_004879F0;
extern void *D_0045501C;
extern int D_00451040;
extern int D_0045103C;
}

extern "C" int __stdcall WinMain_00405bf0(HINSTANCE instance, HINSTANCE,
                                            char *commandLine, int)
{
    D_00487F90 = instance;
    D_00487F88 = 0;
    D_004870D0 = 0;
    D_004626C0 = 0;
    D_0048750C = 0;
    D_004875A0 = 0;
    D_00487A00 = 0;
    D_004626BC = 0;
    D_00487EE4 = 0;
    D_00487A98 = 0;
    D_004879F4 = 0;
    D_00487A90 = 0;
    D_004875A4 = timeGetTime();
    D_00487BC0 = 0;
    ord_17();

    LoadStringA(D_00487F90, 1, D_00487C60, 128);
    LoadStringA(D_00487F90, 2, D_00487CE0, 128);
    GetCurrentDirectoryA(260, D_00487DE0);
    unsigned directoryPathLength = strlen(D_00487DE0);
    if (D_00487DE0[directoryPathLength - 1] != '\\') {
        D_00487DE0[directoryPathLength] = '\\';
        D_00487DE0[directoryPathLength + 1] = 0;
        directoryPathLength++;
    }
    LoadStringA(D_00487F90, 3, D_00487DE0 + directoryPathLength, 260 - directoryPathLength);
    LoadStringA(D_00487F90, 6, D_00487B40, 128);
    LoadStringA(D_00487F90, 12, D_00487AC0, 128);
    LoadStringA(D_00487F90, 17, D_00487BD0, 128);
    LoadStringA(D_00487F90, 19, D_00487D60, 128);
    LoadStringA(D_00487F90, 36, D_00487A10, 128);
    LoadStringA(D_00487F90, 38, D_00487970, 128);
    LoadStringA(D_00487F90, 39, D_00487520, 128);
    LoadStringA(D_00487F90, 40, D_00487EF0, 128);
    LoadStringA(D_00487F90, 43, D_00487630, 256);
    LoadStringA(D_00487F90, 7, D_004875D0, 32);
    LoadStringA(D_00487F90, 8, D_004875B0, 32);
    LoadStringA(D_00487F90, 9, D_00487610, 32);
    LoadStringA(D_00487F90, 10, D_004875F0, 32);
    LoadStringA(D_00487F90, 11, D_00487730, 32);
    LoadStringA(D_00487F90, 13, D_00487FA0, 32);
    D_00487C50 = (GetVersion() & 0x80000000UL) == 0;
    SettingsGetFromRegistry_00408b60();

    HWND existing = FindWindowA(D_00487CE0, D_00487C60);
    if (existing) {
        GexWindowPlacement placement;
        placement.length = sizeof(placement);
        GetWindowPlacement(existing, &placement);
        SetForegroundWindow(existing);
        if (placement.show == 2) ShowWindow(existing, 9);
        return 0;
    }

    unsigned launchAuthorized = 0;
    if (strlen(commandLine) == 0x17) {
        unsigned i = 1;
        while (i != 0x18 && commandLine[i] == STR_00454FD0[i]) ++i;
        if (i == 0x18) launchAuthorized = 1;
    }
    if (!launchAuthorized) {
        WinShowError_004063d0(2, D_00487EF0);
        WND_CleanUp_004064d0();
    }
    if (commandLine[0] == 'J') D_00487FC0 = 1;

    HANDLE desktopRegistryKey;
    if (RegOpenKeyA((HANDLE)0x80000001UL, STR_00455058, &desktopRegistryKey) == 0) {
        RegQueryValueExA(desktopRegistryKey, STR_0045503C, 0, 0, D_00454FEC, &D_00454FFC);
        RegQueryValueExA(desktopRegistryKey, STR_00455020, 0, 0, D_00454FF0, &D_00454FFC);
        RegSetValueExA(desktopRegistryKey, STR_0045503C, 0, 1, D_00454FF4, D_00454FFC);
        RegSetValueExA(desktopRegistryKey, STR_00455020, 0, 1, D_00454FF4, D_00454FFC);
        RegFlushKey((HANDLE)0x80000001UL);
        RegCloseKey(desktopRegistryKey);
        D_004626C0 = 1;
    }
    SystemParametersInfoA(0x10, 0, &D_00454FE8, 0);
    SystemParametersInfoA(0x11, 0, 0, 2);

    GexWindowClass debugClass;
    debugClass.style = 0x1023;
    debugClass.proc = (long (__stdcall *)(HWND, UINT, UINT, long))DebugVramWndProc_00404230;
    debugClass.classExtra = 0;
    debugClass.windowExtra = 0;
    debugClass.cursor = LoadCursorA(0, (const char *)0x7f00);
    debugClass.icon = LoadIconA(D_00487F90, (const char *)0x6c);
    debugClass.background = GetStockObject(4);
    debugClass.instance = D_00487F90;
    debugClass.menu = 0;
    debugClass.name = STR_00454F9C;
    if (!RegisterClassA(&debugClass)) WND_CleanUp_004064d0();
    GexWindowClass windowClass;
    windowClass.style = 0x1023;
    windowClass.proc = (long (__stdcall *)(HWND, UINT, UINT, long))WndProc_00403960;
    windowClass.classExtra = 0;
    windowClass.windowExtra = 0;
    windowClass.cursor = LoadCursorA(0, (const char *)0x7f00);
    windowClass.icon = LoadIconA(D_00487F90, (const char *)0x6c);
    windowClass.background = GetStockObject(4);
    windowClass.instance = D_00487F90;
    windowClass.menu = (const char *)0x65;
    windowClass.name = D_00487CE0;
    if (!RegisterClassA(&windowClass)) WND_CleanUp_004064d0();
    if (D_00487BC0 != 0) VRAM_Show_00405700();

    D_004875A0 = CreateWindowExA(0, D_00487CE0, D_00487C60,
        0xcf0000, D_00487F80, D_00487F84,
        D_00487A04, D_00487A08, 0, 0, D_00487F90, 0);
    ShowWindow(D_004875A0, 10);
    UpdateWindow(D_004875A0);
    D_00487F78 = GetMenu(D_004875A0);
    if (!DDRAW_Create_004010a0()) {
        WinShowError_004063d0(2, D_00487BD0);
        WND_CleanUp_004064d0();
    }
    GDI_Init_004066d0();
    D_00487A90 = 0;
    D_004875A4 = timeGetTime();
    D_00487EE4 = 1;
    DeleteMenu(D_00487F78, 0x9c4e, 0);
    DeleteMenu(D_00487F78, 0x9c4b, 0);
    DeleteMenu(D_00487F78, 0x9c45, 0);
    DeleteMenu(D_00487F78, 0x9c43, 0);
    DeleteMenu(D_00487F78, 0x9c47, 0);
    D_00487EE4 = 0;
    SFX_Open_00401f20();
    InitializeCriticalSection(D_00487AA0);

    D_00454FC4 = 0;
    GexJoyCaps joystickCapabilities;
    GexJoyInfo joystickState;
    if (joyGetNumDevs() && joyGetDevCapsA(0, &joystickCapabilities, sizeof(joystickCapabilities)) == 0 &&
        joyGetPos(0, &joystickState) == 0) {
        const UINT *joystickAxisRanges = (const UINT *)(joystickCapabilities.bytes + 36);
        D_00454FC4 = 1;
        D_00487BC4 = (joystickAxisRanges[1] - joystickAxisRanges[0]) >> 1;
        D_00487C58 = (joystickAxisRanges[1] - joystickAxisRanges[0]) / 5;
        D_00487BC8 = (joystickAxisRanges[3] - joystickAxisRanges[2]) >> 1;
        D_00487C54 = (joystickAxisRanges[3] - joystickAxisRanges[0]) / 5;
    }
    if (!D_00454FC4) D_00455018 = (void *)-1;
    else if (D_00487FC0) D_00455018 = 0;
    SettingsSetFromRegistry_00408f40();
    STRING_Init_00404e40();
    if (timeBeginPeriod(0x11) != 0 ||
        (D_004626BC = timeSetEvent(0x11, 0x11,
            (void (__stdcall *)(UINT, UINT, DWORD, DWORD, DWORD))FUN_00404ab0_timeSetEvent, 0, 1)) == 0) {
        WinShowError_004063d0(2, D_00487B40);
        WND_CleanUp_004064d0();
    }
    D_00487A00 = CreateThread(0, 0, (DWORD (__stdcall *)(void *))GameThread_004050e0, 0, 0, &D_0048776C);
    D_00487F8C = CreateThread(0, 0, (DWORD (__stdcall *)(void *))SoundThread_00402c00, 0, 0, &D_004879F0);
    PostMessageA(D_004875A0, 0x658, 0, 0);
    if (D_0045501C) PostMessageA(D_004875A0, 0x65a, 0, 0);
    D_00487F88 = 1;
    GexMessage message;
    while (GetMessageA(&message, 0, 0, 0) != 0) {
        TranslateMessage(&message);
        if ((message.message == 0x104 || message.message == 0x105) &&
            D_00451040) continue;
        if (message.message == 0x104 && D_0045103C == 2) {
            GameUnpause_004051d0();
            FUN_004013e0_ExitFullscreen_Clean1(1);
        }
        DispatchMessageA(&message);
    }
    WND_CleanUp_004064d0();
    return 0;
}