typedef struct STARTUPINFOA { unsigned long cb; unsigned long rest[16]; } STARTUPINFOA;
typedef struct PROCESS_INFORMATION { void *hProcess; void *hThread; unsigned long dwProcessId; unsigned long dwThreadId; } PROCESS_INFORMATION;
extern "C" {
__declspec(dllimport) long __stdcall RegOpenKeyA(void *, const char *, void **);
__declspec(dllimport) long __stdcall RegQueryValueExA(void *, const char *, unsigned long *, unsigned long *, unsigned char *, unsigned long *);
__declspec(dllimport) long __stdcall RegCloseKey(void *);
__declspec(dllimport) int __stdcall CreateProcessA(const char *, char *, void *, void *, int, unsigned long, void *, const char *, STARTUPINFOA *, PROCESS_INFORMATION *);
__declspec(dllimport) int __stdcall CloseHandle(void *);
__declspec(dllimport) int __stdcall MessageBoxA(void *, const char *, const char *, unsigned int);
extern void *DAT_004875A0;
extern char D_00487970[];
extern char D_00487C60[];
void *__cdecl memset(void *, int, unsigned int);
void *__cdecl memcpy(void *, const void *, unsigned int);
char *__cdecl strcat(char *, const char *);
char *__cdecl strcpy(char *, const char *);
char *__cdecl string_copy_bounded_and_pad(char *, const char *, unsigned int);
char *__cdecl crt_find_substring(char *, char *);
extern char D_00451760[];
extern char D_00451778[];
extern char STR_0045177C[];
extern char STR_00451764[];
extern char STR_0045173C[];
int __cdecl window_open_gex_website(int dryRun) {
    void *key;
    unsigned long size;
    unsigned long type;
    PROCESS_INFORMATION pi;
    STARTUPINFOA si;
    char buf[0x100];
    char cmd[0x100];
    char *matchedPath;
    char *commandSuffix;
    int prefixLength;
    size = 0x100;
    key = 0;
    if (!RegOpenKeyA((void *)0x80000000, STR_0045177C, &key)
        && !RegQueryValueExA(key, D_00451778, 0, &type, (unsigned char *)buf, &size)) {
        RegCloseKey(key);
        key = 0;
        strcat(buf, STR_00451764);
        size = 0x100;
        if (!RegOpenKeyA((void *)0x80000000, buf, &key)
            && !RegQueryValueExA(key, D_00451778, 0, &type, (unsigned char *)buf, &size)) {
            RegCloseKey(key);
            key = 0;
            matchedPath = crt_find_substring(buf, D_00451760);
            if (!matchedPath) {
                strcpy(cmd, buf);
                commandSuffix = STR_0045173C;
            } else {
                prefixLength = matchedPath - buf;
                string_copy_bounded_and_pad(cmd, buf, prefixLength);
                memcpy(cmd + prefixLength, STR_0045173C, 36);
                commandSuffix = matchedPath + 2;
            }
            strcat(cmd, commandSuffix);
            if (!dryRun) {
                memset(&si, 0, sizeof si);
                si.cb = 0x44;
                if (CreateProcessA(0, cmd, 0, 0, 0, 0, 0, 0, &si, &pi)) {
                    CloseHandle(pi.hThread);
                    CloseHandle(pi.hProcess);
                    return 1;
                }
            } else return 1;
        }
    }
    if (key) RegCloseKey(key);
    if (!dryRun) MessageBoxA(DAT_004875A0, D_00487970, D_00487C60, 0x30);
    return 0;
}
}