struct WindowRect {
    int X, Y, Width, Height;
};
struct GenericParams {
    unsigned long callback;
};
struct PutParams {
    unsigned long callback;
    WindowRect rect;
};
struct StatusParams {
    unsigned long callback;
    unsigned long value;
    unsigned long item;
    unsigned long track;
    unsigned long slot4;
    unsigned long slot5;
};

extern "C" {
extern void *DAT_00451794;
extern unsigned int DAT_004626A8;
extern int D_004626AC;
void __cdecl window_calculate_video_rect(WindowRect *);
void __cdecl video_close_avi(void);
void __cdecl video_show_avi_error(unsigned long);
__declspec(dllimport) unsigned long __stdcall mciSendCommandA(unsigned int, unsigned int, unsigned long, unsigned long);
__declspec(dllimport) void __stdcall Sleep(unsigned long);
__declspec(dllimport) int __stdcall MoveWindow(void *, int, int, int, int, int);

void __cdecl video_resume_avi(void)
{
    GenericParams generic;
    PutParams put;
    register StatusParams statusParams;
    WindowRect rect;
    unsigned long error;
    int retries;

    if ((u32)DAT_00451794 != 0 && D_004626AC != 0) {
        window_calculate_video_rect(&rect);
        put.callback = 0;
        put.rect.X = rect.X;
        put.rect.Y = rect.Y;
        put.rect.Width = rect.Width;
        put.rect.Height = rect.Height;
        register error = mciSendCommandA(DAT_004626A8, 0x842, 0x210002, (unsigned long)&put);
        register retries = 20;
        do {
            if (error)
                goto report_error;
            mciSendCommandA(DAT_004626A8, 0x855, 0, (unsigned long)&generic);
            statusParams.callback = 0;
            statusParams.value = 0;
            statusParams.track = 0;
            statusParams.slot4 = 0;
            statusParams.item = 4;
            statusParams.slot5 = 0;
            error = mciSendCommandA(DAT_004626A8, 0x814, 0x102, (unsigned long)&statusParams);
            if (statusParams.value != 0x211)
                goto finished_waiting;
            Sleep(250);
            --retries;
        } while (retries);
        video_close_avi();
finished_waiting:
        if (error) {
report_error:
            video_show_avi_error(error);
            video_close_avi();
        }
        window_calculate_video_rect(&rect);
        MoveWindow(DAT_00451794, rect.X, rect.Y, rect.Width, rect.Height, 0);
        D_004626AC = 0;
    }
}
}