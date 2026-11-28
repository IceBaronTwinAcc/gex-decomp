extern "C" int __declspec(dllimport) __stdcall LCMapStringA(unsigned int, unsigned int, const char*, int, char*, int);
extern "C" int __declspec(dllimport) __stdcall LCMapStringW(unsigned int, unsigned int, const unsigned short*, int, unsigned short*, int);
extern "C" int __declspec(dllimport) __stdcall MultiByteToWideChar(unsigned int, unsigned int, const char*, int, unsigned short*, int);
extern "C" int __declspec(dllimport) __stdcall WideCharToMultiByte(unsigned int, unsigned int, const unsigned short*, int, char*, int, const char*, int*);
extern "C" void* malloc(unsigned int);
extern "C" void D_0044D920(void*);
extern "C" int strncnt_0044A8A0(const char*, unsigned int);
extern "C" unsigned char D_00450080[16];
extern "C" unsigned short D_00450084[8];
extern "C" int D_004613D8;
extern "C" int D_004613F8;
extern "C" int sub_0044A670(unsigned int lcid, unsigned int flags, const char* src, int cchSrc, char* dest, int cchDest, int codepage, const char* defaultChar, int* usedDefault) {
    int result;
    int outputLength;
    const unsigned short* wideSource;
    unsigned short* wideDestination = 0;
    if (D_004613D8 == 0) {
        result = LCMapStringA(0, 0x100, (const char*)D_00450080, 1, 0, 0);
        if (result == 0) {
            result = LCMapStringW(0, 0x100, D_00450084, 1, 0, 0);
            if (result == 0) return 0;
            D_004613D8 = 1;
        } else D_004613D8 = 2;
    }
    if (cchSrc > 0) cchSrc = strncnt_0044A8A0(src, (unsigned int)cchSrc);
    if (D_004613D8 == 2) return LCMapStringA(lcid, flags, src, cchSrc, dest, cchDest);
    if (D_004613D8 != 1) return D_004613D8;
    if (codepage == 0) codepage = D_004613F8;
    result = MultiByteToWideChar((unsigned int)codepage, 9, src, cchSrc, 0, 0);
    if (result == 0) return 0;
    wideSource = (const unsigned short*)malloc(result * 2);
    if (wideSource == 0) return 0;
    outputLength = MultiByteToWideChar((unsigned int)codepage, 1, src, cchSrc, (unsigned short*)wideSource, result);
    if (outputLength != 0 && (outputLength = LCMapStringW(lcid, flags, wideSource, result, 0, 0), outputLength != 0)) {
        if ((flags & 0x400) == 0) {
            wideDestination = (unsigned short*)malloc(outputLength * 2);
            if (wideDestination == 0 || (result = LCMapStringW(lcid, flags, wideSource, result, wideDestination, outputLength), result == 0)) goto fail;
            if (dest == 0) {
                outputLength = WideCharToMultiByte((unsigned int)codepage, 0x220, wideDestination, outputLength, 0, 0, 0, 0);
                result = outputLength;
            } else {
                outputLength = WideCharToMultiByte((unsigned int)codepage, 0x220, wideDestination, outputLength, dest, cchDest, 0, 0);
                result = outputLength;
            }
        } else {
            if (dest == 0) goto success;
            if (cchDest < outputLength) goto fail;
            result = LCMapStringW(lcid, flags, wideSource, result, (unsigned short*)dest, cchDest);
        }
        if (result != 0) goto success;
    }
fail:
    D_0044D920((void*)wideSource);
    D_0044D920(wideDestination);
    return 0;
success:
    D_0044D920((void*)wideSource);
    D_0044D920(wideDestination);
    return outputLength;
}