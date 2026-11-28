extern "C" {
void __cdecl video_apply_display_mode(int);
extern int (__stdcall *_imp_wvsprintfA)(char *, const char *, char *);
extern void * (__stdcall *_imp_GetActiveWindow)(void);
extern int (__stdcall *_imp_MessageBoxA)(void *, const char *, const char *, unsigned int);
extern int (__stdcall *_imp_PostMessageA)(void *, unsigned int, unsigned int, long);
extern unsigned long (__stdcall *_imp_GetCurrentThreadId)(void);
extern void (__stdcall *_imp_Sleep)(unsigned long);
extern int DAT_00487F74;
extern void *DAT_004875A0;
extern char D_00487770[];
extern const char D_0045152C[];
extern unsigned long D_0048776C;
extern unsigned long D_004879F0;
}
extern "C" void __cdecl WinShowError_004063d0(int dialogType, const char *formatString, ...)
{
    char *arguments;
    void *windowHandle;
    unsigned long threadId;
    int shouldContinue;
    int msgBoxResult;

    DAT_00487F74 = dialogType;
    if (dialogType != 0)
        video_apply_display_mode(0);

    arguments = (char *)(&formatString + 1);
    _imp_wvsprintfA(D_00487770, formatString, arguments);
    windowHandle = _imp_GetActiveWindow();
    if (windowHandle == 0)
        windowHandle = DAT_004875A0;

    switch (DAT_00487F74) {
    case 0:
        _imp_MessageBoxA(windowHandle, D_00487770, D_0045152C, 0x30);
        shouldContinue = 1;
        break;
    case 1:
        msgBoxResult = _imp_MessageBoxA(windowHandle, D_00487770, D_0045152C, 0x15);
        shouldContinue = (msgBoxResult != 2);
        break;
    case 2:
        _imp_MessageBoxA(windowHandle, D_00487770, D_0045152C, 0x10);
        shouldContinue = 0;
        break;
    }

    if (shouldContinue <= 0) {
        if (DAT_004875A0 != 0)
            _imp_PostMessageA(DAT_004875A0, 0x12, 0, 0);
        threadId = _imp_GetCurrentThreadId();
        if (threadId == D_0048776C || threadId == D_004879F0) {
            _imp_Sleep(0xffffffffUL);
            return;
        }
    } else {
        DAT_00487F74 = 0;
    }
}