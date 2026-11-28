typedef struct Remap { int value; char pad[4]; char name[8]; char rest[0x2c]; } Remap;
typedef struct WINDOWPLACEMENT { unsigned int length, flags, showCmd; int ptMin[2], ptMax[2]; int left, top, right, bottom; } WINDOWPLACEMENT;
extern "C" {
__declspec(dllimport) unsigned long __stdcall GetVersion(void);
__declspec(dllimport) long __stdcall RegCreateKeyA(void *, const char *, void **);
__declspec(dllimport) long __stdcall RegSetValueExA(void *, const char *, unsigned long, unsigned long, const void *, unsigned long);
__declspec(dllimport) long __stdcall RegFlushKey(void *);
__declspec(dllimport) long __stdcall RegCloseKey(void *);
__declspec(dllimport) int __cdecl wsprintfA(char *, const char *, ...);
__declspec(dllimport) int __stdcall GetWindowPlacement(void *, WINDOWPLACEMENT *);
void *__cdecl memset(void *, int, unsigned int);
extern char STR_00455970[]; extern char STR_00455990[]; extern char STR_00455968[];
extern Remap D_004554A4[12]; extern int DAT_00455018; extern char STR_00455954[];
extern void *DAT_004875A0; extern char STR_00455944[]; extern char STR_00455934[]; extern char STR_00455928[]; extern char STR_0045591C[];
extern int DAT_0045500C; extern int DAT_00455010; extern int DAT_00455014; extern int DAT_00455000; extern int DAT_00455004; extern int DAT_00455008; extern int D_0045501C;
extern char STR_0045590C[]; extern char STR_004558FC[]; extern char STR_004558EC[]; extern char STR_004558DC[]; extern char STR_004558CC[]; extern char STR_004558BC[]; extern char STR_004558A8[];
void __cdecl SettingsSetFromRegistry_00408f40(void) {
    void *key; int windowWidth, windowHeight, windowLeft, windowTop; WINDOWPLACEMENT windowPlacement; char versionText[0x40]; int i; unsigned long registryRoot;
    registryRoot = GetVersion() & 0x80000000 ? 0x80000002 : 0x80000001;
    RegCreateKeyA((void *)registryRoot, STR_00455970, &key);
    RegSetValueExA(key, STR_00455968, 0, 1, versionText, wsprintfA(versionText, STR_00455990, 1, 0) + 1);
    for (i = 0; i != 8; ++i) RegSetValueExA(key, D_004554A4[i].name, 0, 4, &D_004554A4[i].value, 4);
    for (i = 8; i != 12; ++i) RegSetValueExA(key, D_004554A4[i].name, 0, 4, &D_004554A4[i].value, 4);
    RegSetValueExA(key, STR_00455954, 0, 4, &DAT_00455018, 4);
    if (DAT_004875A0) {
        memset(&windowPlacement, 0, sizeof windowPlacement); windowPlacement.length = 0x2c; GetWindowPlacement(DAT_004875A0, &windowPlacement);
        windowWidth = windowPlacement.right - windowPlacement.left; windowHeight = windowPlacement.bottom - windowPlacement.top; windowLeft = windowPlacement.left; windowTop = windowPlacement.top;
        RegSetValueExA(key, STR_00455944, 0, 4, &windowWidth, 4); RegSetValueExA(key, STR_00455934, 0, 4, &windowHeight, 4);
        RegSetValueExA(key, STR_00455928, 0, 4, &windowLeft, 4); RegSetValueExA(key, STR_0045591C, 0, 4, &windowTop, 4);
    }
    RegSetValueExA(key, STR_0045590C, 0, 4, &DAT_0045500C, 4); RegSetValueExA(key, STR_004558FC, 0, 4, &DAT_00455010, 4);
    RegSetValueExA(key, STR_004558EC, 0, 4, &DAT_00455014, 4); RegSetValueExA(key, STR_004558DC, 0, 4, &DAT_00455000, 4);
    RegSetValueExA(key, STR_004558CC, 0, 4, &DAT_00455004, 4); RegSetValueExA(key, STR_004558BC, 0, 4, &DAT_00455008, 4);
    RegSetValueExA(key, STR_004558A8, 0, 4, &D_0045501C, 4);
    RegFlushKey(key); RegCloseKey(key);
}
}