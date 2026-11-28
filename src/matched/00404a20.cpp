extern "C" {
    typedef void* HWND;
    typedef int BOOL;
    extern HWND gVideoWindow_00451794;
    extern int gFullscreen_0045103c;
    extern int DAT_00451040_FreezeInput;
    void __cdecl window_calculate_video_rect(void*);
    extern void (__stdcall *PTR_MoveWindow_004a55b0)(HWND, int, int, int, int, BOOL);
}

struct WinX_t {
    int X;
    int Y;
    int Width;
    int Height;
};

extern "C" void __cdecl video_reposition_playback_window(void) {
    WinX_t windowRect;
    if (gVideoWindow_00451794 != 0 && gFullscreen_0045103c == 0 && DAT_00451040_FreezeInput == 0) {
        window_calculate_video_rect(&windowRect);
        PTR_MoveWindow_004a55b0(gVideoWindow_00451794, windowRect.X, windowRect.Y, windowRect.Width, windowRect.Height, 0);
    }
}

/* rescan1 */
