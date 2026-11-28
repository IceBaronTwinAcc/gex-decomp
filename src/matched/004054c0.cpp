// Rejudge after PE-verified USER32 import aliases were added; preserve the saved body.
typedef struct RECT { long left; long top; long right; long bottom; } RECT;
typedef struct POINT { long x; long y; } POINT;
typedef struct WINDOWPLACEMENT { unsigned int length; unsigned int flags; unsigned int showCmd; POINT ptMinPosition; POINT ptMaxPosition; RECT rcNormalPosition; } WINDOWPLACEMENT;
extern "C" {
extern int DAT_0045103C;
extern void *DAT_004875A0;
extern int DAT_00487768_ScreenWidth;
void __cdecl video_apply_display_mode(int);
void *__cdecl memset(void *, int, unsigned int);
__declspec(dllimport) int __stdcall AdjustWindowRect(RECT *rect, unsigned long style, int menu);
__declspec(dllimport) int __stdcall GetWindowPlacement(void *hwnd, WINDOWPLACEMENT *wp);
__declspec(dllimport) int __stdcall SetWindowPlacement(void *hwnd, const WINDOWPLACEMENT *wp);
__declspec(dllimport) int __stdcall GetSystemMetrics(int index);
void __cdecl window_resize_for_client_area(int width, int height)
{
    RECT r;
    WINDOWPLACEMENT wp;
    int w;
    int h;
    if (DAT_0045103C)
        video_apply_display_mode(0);
    r.left = 0;
    r.top = 0;
    r.right = width;
    r.bottom = height;
    AdjustWindowRect(&r, 0xcf0000, 1);
    w = r.right - r.left;
    h = r.bottom - r.top;
    memset(&wp, 0, sizeof wp);
    wp.length = 0x2c;
    GetWindowPlacement(DAT_004875A0, &wp);
    wp.rcNormalPosition.left = (GetSystemMetrics(0) - w) / 2;
    wp.rcNormalPosition.left = ((wp.rcNormalPosition.left + 2) & ~3) - DAT_00487768_ScreenWidth;
    wp.rcNormalPosition.top = (GetSystemMetrics(1) - h) / 2;
    wp.rcNormalPosition.right = w + wp.rcNormalPosition.left;
    wp.rcNormalPosition.bottom = h + wp.rcNormalPosition.top;
    wp.showCmd = 1;
    SetWindowPlacement(DAT_004875A0, &wp);
}
}
