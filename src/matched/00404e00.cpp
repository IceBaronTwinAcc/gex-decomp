// focused verified-alias rejudge
extern "C" {
    __declspec(dllimport) int __stdcall LoadStringA(void *hInstance, unsigned int uID, char *lpBuffer, int nBufferMax);
    extern void *DAT_00487F90;
    extern char *D_00487FD8;
    extern int D_00487FDC;
    unsigned int __cdecl strlen(const char *);

    char * __cdecl STRING_Load_00404e00(unsigned int stringResourceId)
    {
        char *stringBuffer = D_00487FD8;
        int stringLength;
        LoadStringA(DAT_00487F90, stringResourceId, stringBuffer, D_00487FDC);
        stringLength = strlen(stringBuffer) + 1;
        D_00487FD8 += stringLength;
        D_00487FDC -= stringLength;
        return stringBuffer;
    }
}