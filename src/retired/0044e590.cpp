
extern "C" s32 D_004613A4;
extern "C" s32 D_004613E8;
extern "C" s32 D_004613F8;
extern "C" int errno;
extern "C" __declspec(dllimport) int __stdcall WideCharToMultiByte(u32 CodePage, u32 dwFlags, const u16 *lpWideCharStr, int cchWideChar, char *lpMultiByteStr, int cbMultiByte, const char *lpDefaultChar, int *lpUsedDefaultChar);

extern "C" s32 sub_0044E590(char *outputBuffer, u16 wideCharacter) {
    int used;
    int r;
    if (outputBuffer == NULL) return 0;
    if (D_004613E8 == 0) {
        if (wideCharacter > 0xff) {
            errno = 42;
            return -1;
        }
        *outputBuffer = (char)wideCharacter;
        return 1;
    }
    used = 0;
    r = WideCharToMultiByte(D_004613F8, 0x220, &wideCharacter, 1, outputBuffer, D_004613A4, 0, &used);
    if (r == 0 || used != 0) {
        errno = 42;
        return -1;
    }
    return r;
}
