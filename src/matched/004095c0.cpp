typedef void *HANDLE;
extern "C" {
extern int nFileHandles_0047f004;
extern HANDLE HANDLE_ARRAY_0047f010[8];
extern void *gIDL_0047f000;
extern char s_CDIO_have_d_open_Files_on_Clos_00455a04[];
void __cdecl assertfail_00405350(const char *fmt, ...);
void __cdecl FreeMemory_00409740(void *block);
__declspec(dllimport) int __stdcall CloseHandle(HANDLE h);
void __cdecl CDIO_CloseFileSystem_004095c0(void)
{
    HANDLE *handle;
    int (__stdcall *closeFn)(HANDLE);
    if (nFileHandles_0047f004) {
        assertfail_00405350(s_CDIO_have_d_open_Files_on_Clos_00455a04, nFileHandles_0047f004);
        closeFn = CloseHandle;
        for (handle = HANDLE_ARRAY_0047f010; handle < &HANDLE_ARRAY_0047f010[8]; handle++) {
            if (*handle) {
                closeFn(*handle);
                *handle = 0;
            }
        }
        nFileHandles_0047f004 = 0;
    }
    if (gIDL_0047f000)
        FreeMemory_00409740(gIDL_0047f000);
    gIDL_0047f000 = 0;
}
}
