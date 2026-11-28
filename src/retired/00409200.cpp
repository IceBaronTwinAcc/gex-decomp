extern "C" {
__declspec(dllimport) void __stdcall CloseHandle(void *hObject);
__declspec(dllimport) void __stdcall OutputDebugStringA(const char *lpOutputString);
}

extern void *HANDLE_ARRAY_0047f010[];
extern int nFileHandles_0047f004;
extern int gIDLDirectory_0047f030;
extern char s_CDIO__Unknown_FileHandle_used_in_004559b8[];

extern "C" void CDIO_FileClose_00409200(void *fileHandle);

void CDIO_FileClose_00409200(void *fileHandle)
{
    void **handleEntry = HANDLE_ARRAY_0047f010;
    int handleIndex = 0;
    do {
        if (*handleEntry == fileHandle) {
            CloseHandle(fileHandle);
            --nFileHandles_0047f004;
            HANDLE_ARRAY_0047f010[handleIndex] = 0;
            return;
        }
        handleEntry = handleEntry + 1;
        handleIndex = handleIndex + 1;
    } while (handleEntry < (void **)&gIDLDirectory_0047f030);
    OutputDebugStringA(s_CDIO__Unknown_FileHandle_used_in_004559b8);
}
