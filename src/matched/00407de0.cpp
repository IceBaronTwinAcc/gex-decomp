extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
extern int probe_pad_2;
extern int probe_pad_3;
extern int probe_pad_4;
extern int probe_pad_5;
extern int probe_pad_6;
extern int probe_pad_7;
extern int probe_pad_8;
extern int probe_pad_9;
extern int probe_pad_10;
extern int probe_pad_11;
extern int probe_pad_12;
extern int probe_pad_13;
extern int probe_pad_14;
}
typedef struct Remap {
    char saved[16];
    char keyName[16];
    int defKey;
    int key;
    int id;
    char pad[16];
} Remap;
extern "C" {
// Unused declarations below are compiler-state padding, not recovered source:
// VC4 orders commutative operands/registers by internal symbol numbering,
// which the original headers set. They emit no code or relocations.
// See docs/knowledge/symbol-numbering.md.
extern int decl_pad_0;
extern int decl_pad_1;
extern int decl_pad_2;
extern int decl_pad_3;
extern int decl_pad_4;
extern int decl_pad_5;
extern int decl_pad_6;
extern int decl_pad_7;
extern int decl_pad_8;
extern int decl_pad_9;
extern int decl_pad_10;
extern int decl_pad_11;
extern int decl_pad_12;
extern int decl_pad_13;
extern int decl_pad_14;
__declspec(dllimport) long __stdcall CallWindowProcA(long prev, void *hwnd, unsigned int msg, unsigned int wParam, long lParam);
__declspec(dllimport) long __stdcall GetWindowLongA(void *hwnd, int index);
__declspec(dllimport) int __stdcall SetDlgItemTextA(void *dlg, int id, const char *text);
__declspec(dllimport) int __stdcall GetKeyNameTextA(long lParam, char *keyName, int size);
__declspec(dllimport) int __stdcall SetWindowTextA(void *hwnd, const char *text);
char *__cdecl strcpy(char *, const char *);
extern long DAT_004626c8;
extern void *DAT_004626d8;
extern Remap DAT_00455480[8];
extern unsigned int gRemapKeys_00455750[];
long __stdcall input_key_binding_control_proc(void *hwnd, unsigned int msg, unsigned int wParam, long lParam)
{
    int i;
    int bindingIndex;
    int otherIndex;
    char *keyName;

    switch (msg) {
    case 0x100:
    case 0x104:
        if (lParam & 0x20000000)
            return 0;
        for (i = 0; gRemapKeys_00455750[i] && gRemapKeys_00455750[i] != wParam; i++)
            ;
        if (!gRemapKeys_00455750[i])
            return 0;
        bindingIndex = GetWindowLongA(hwnd, -0x15);
        lParam &= 0xffff0000;
        wParam |= lParam;
        for (otherIndex = 0; otherIndex != 8; otherIndex++) {
            if (otherIndex != bindingIndex && DAT_00455480[otherIndex].key == (int)wParam) {
                // Swap the previous binding into the other slot so the same key cannot trigger two actions.
                DAT_00455480[otherIndex].key = DAT_00455480[bindingIndex].key;
                strcpy(DAT_00455480[otherIndex].keyName, DAT_00455480[bindingIndex].keyName);
                SetDlgItemTextA(DAT_004626d8, DAT_00455480[otherIndex].id, DAT_00455480[otherIndex].keyName);
            }
        }
        keyName = DAT_00455480[bindingIndex].keyName;
        GetKeyNameTextA(lParam, keyName, 0xf);
        DAT_00455480[bindingIndex].key = wParam;
        SetWindowTextA(hwnd, keyName);
        return 0;
    case 0x102:
        return 0;
    }
    return CallWindowProcA(DAT_004626c8, hwnd, msg, wParam, lParam);
}
}
