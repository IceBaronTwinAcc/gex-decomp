// Rejudge after PE-verified import alias update.
typedef struct WindowRect { int x; int y; int width; int height; } WindowRect;
extern "C" {
void *__cdecl memset(void *dst, int value, unsigned int count);
__declspec(dllimport) int __stdcall GetSystemMetrics(int index);
extern int DAT_0045103C;
extern int D_00451038;
extern int DAT_00487A04;
extern int DAT_00487A08;
void __cdecl window_calculate_video_rect(WindowRect *rect)
{
    int caption;
    memset(rect, 0, sizeof(*rect));
    switch (DAT_0045103C) {
    case 1:
        caption = (GetSystemMetrics(15) + 1) & ~1;
        if (D_00451038 == 0x320240) {
            rect->width = 320;
            rect->height = 240 - caption;
        } else {
            rect->width = 640;
            rect->height = 480 - caption;
        }
        break;
    case 2:
        if (D_00451038 == 0x320240) {
            rect->height = 240;
            rect->width = 320;
        } else {
            rect->height = 480;
            rect->width = 640;
        }
        break;
    default:
        rect->width = DAT_00487A04;
        rect->height = DAT_00487A08;
        break;
    }
}
}