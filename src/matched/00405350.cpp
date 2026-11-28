extern "C" {
extern unsigned D_004879F4;
extern int (__stdcall *wvsprintfA_004A5644)(char *, const char *, void *);
extern void (__stdcall *OutputDebugStringA_004A5474)(const char *);
void __cdecl assertfail_00405350(const char *formatString, ...) { char debugMessageBuffer[256]; if (D_004879F4 != 0) { wvsprintfA_004A5644(debugMessageBuffer, formatString, (char *)(&formatString + 1)); OutputDebugStringA_004A5474(debugMessageBuffer); } }
}