extern "C" __declspec(dllimport) unsigned short * __stdcall GetEnvironmentStringsW(void);
extern "C" __declspec(dllimport) char * __stdcall GetEnvironmentStrings(void);
extern "C" __declspec(dllimport) int __stdcall FreeEnvironmentStringsW(unsigned short *);
extern "C" __declspec(dllimport) int __stdcall FreeEnvironmentStringsA(char *);
extern "C" __declspec(dllimport) int __stdcall WideCharToMultiByte(unsigned int, unsigned long, const unsigned short *, int, char *, int, const char *, int *);
extern "C" void * __cdecl malloc(unsigned int);
extern "C" void __cdecl free(void *);
extern "C" void * __cdecl memcpy(void *, const void *, unsigned int);
extern "C" void * __cdecl sub_0044AF20(void) {
    static int environmentStringMode;
    char *ansi = 0;
    unsigned short *wide = 0;
    if (environmentStringMode == 0) {
        wide = GetEnvironmentStringsW();
        if (wide == 0) {
            ansi = GetEnvironmentStrings();
            if (ansi == 0) return 0;
            environmentStringMode = 2;
        } else {
            environmentStringMode = 1;
        }
    }
    if (environmentStringMode == 1) {
        if (wide == 0) {
            wide = GetEnvironmentStringsW();
            if (wide == 0) return 0;
        }
        unsigned short wideChar = *wide;
        unsigned short *end = wide;
        while (wideChar != 0) {
            unsigned short *last;
            do { last = end; end = last + 1; } while (*end != 0);
            end = last + 2;
            wideChar = *end;
        }
        int chars = (((int)end - (int)wide) >> 1) + 1;
        int bytes = WideCharToMultiByte(0, 0, wide, chars, 0, 0, 0, 0);
        char *converted = 0;
        if (bytes != 0) converted = (char *)malloc(bytes);
        if (bytes != 0 && converted != 0) {
            int convertedCount = WideCharToMultiByte(0, 0, wide, chars, converted, bytes, 0, 0);
            if (convertedCount == 0) {
                free(converted);
                converted = 0;
            }
            FreeEnvironmentStringsW(wide);
            return converted;
        }
        FreeEnvironmentStringsW(wide);
        return 0;
    }
    if (environmentStringMode != 2) return 0;
    if (ansi == 0) {
        ansi = GetEnvironmentStrings();
        if (ansi == 0) return 0;
    }
    char ansiChar = *ansi;
    char *end2 = ansi;
    while (ansiChar != 0) {
        char *last;
        do { last = end2; end2 = last + 1; } while (*end2 != 0);
        end2 = last + 2;
        ansiChar = *end2;
    }
    unsigned int length = (unsigned int)(end2 - ansi) + 1;
    char *copy = (char *)malloc(length);
    if (copy != 0) {
        memcpy(copy, ansi, length);
        FreeEnvironmentStringsA(ansi);
        return copy;
    }
    FreeEnvironmentStringsA(ansi);
    return 0;
}