// One-time rejudge after PE-verified import alias update.
typedef unsigned int UINT;
typedef int BOOL;
typedef long LONG;
typedef void* HWND;
typedef void* HMENU;
struct POINT { long x; long y; };
struct RECT { long left; long top; long right; long bottom; };
struct WINDOWPLACEMENT { UINT length; UINT flags; UINT showCmd; POINT ptMinPosition; POINT ptMaxPosition; RECT rcNormalPosition; };
extern "C" {
extern HWND DAT_004875A0;
extern HMENU D_00487F78;
extern WINDOWPLACEMENT D_0049FB60;
__declspec(dllimport) BOOL __stdcall GetWindowPlacement(HWND, WINDOWPLACEMENT*);
__declspec(dllimport) LONG __stdcall GetWindowLongA(HWND, int);
__declspec(dllimport) LONG __stdcall SetWindowLongA(HWND, int, LONG);
__declspec(dllimport) BOOL __stdcall SetMenu(HWND, HMENU);
__declspec(dllimport) BOOL __stdcall SetWindowPlacement(HWND, const WINDOWPLACEMENT*);
int __cdecl DDRAW_SetResolution_00401100(int, int);
}
extern "C" int __cdecl video_try_fullscreen_mode(int WidthAndHeight, int removeMenuDuringSwitch, int isFullscreen) {
    UINT windowStyle;
    int resolutionResult;
    // Save the windowed placement so a failed mode switch can restore it.
    D_0049FB60.length = 0x2c;
    GetWindowPlacement(DAT_004875A0, &D_0049FB60);
    windowStyle = GetWindowLongA(DAT_004875A0, -0x10);
    SetWindowLongA(DAT_004875A0, -0x10, windowStyle & 0xff30ffff);
    if (removeMenuDuringSwitch != 0) SetMenu(DAT_004875A0, 0);
    resolutionResult = DDRAW_SetResolution_00401100(WidthAndHeight, isFullscreen);
    if (resolutionResult != 0) return 1;
    windowStyle = GetWindowLongA(DAT_004875A0, -0x10);
    SetWindowLongA(DAT_004875A0, -0x10, windowStyle | 0xcf0000);
    SetMenu(DAT_004875A0, D_00487F78);
    SetWindowPlacement(DAT_004875A0, &D_0049FB60);
    return 0;
}