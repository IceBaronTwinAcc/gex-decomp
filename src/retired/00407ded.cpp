extern "C" {
extern int probe_pad_0;
}
typedef void *HWND;
typedef unsigned int UINT;
typedef unsigned long DWORD;
typedef long LONG;
typedef long LRESULT;

struct InputRemapInfo {
    DWORD unknown0;
    DWORD keycode;
    int controlId;
    DWORD unknown1[4];
    DWORD field4_0x1c[8];
};

extern "C" InputRemapInfo InputRemapInfo_ARRAY_004554a0[];
extern "C" char DAT_00455490[];
extern "C" void *DAT_004626c8;
extern "C" HWND DAT_004626d8;

extern "C" __declspec(dllimport) LRESULT __stdcall CallWindowProcA(void *, HWND, UINT, DWORD, DWORD);
extern "C" __declspec(dllimport) LONG __stdcall GetWindowLongA(HWND, int);
extern "C" __declspec(dllimport) int __stdcall GetKeyNameTextA(LONG, char *, int);
extern "C" __declspec(dllimport) int __stdcall SetDlgItemTextA(HWND, int, const char *);
extern "C" __declspec(dllimport) int __stdcall SetWindowTextA(HWND, const char *);
extern "C" char *__cdecl strcpy(char *, const char *);

extern "C" LRESULT __cdecl FUN_00407ded_Window_Unk(HWND window, UINT message, DWORD key, DWORD keyData)
{
    if (message != 0x100) {
        if (message == 0x102)
            return 0;
        if (message != 0x104)
            return CallWindowProcA(DAT_004626c8, window, message, key, keyData);
    }

    if (keyData & 0x20000000)
        return 0;

    DWORD *validKeyCodes = InputRemapInfo_ARRAY_004554a0[11].field4_0x1c;
    int validKeyIndex = 0;
    if (*validKeyCodes != 0) {
        DWORD *scan = validKeyCodes;
        do {
            if (*scan == key)
                break;
            ++scan;
            ++validKeyIndex;
        } while (*scan != 0);
    }

    if (validKeyCodes[validKeyIndex] == 0)
        return 0;

    LONG selectedBindingIndex = GetWindowLongA(window, -21);
    DWORD scanCodeData = keyData;
    DWORD *currentBindingKey = &InputRemapInfo_ARRAY_004554a0[0].keycode;
    scanCodeData &= 0xffff0000;
    key |= scanCodeData;
    keyData = scanCodeData;
    int bindingIndex = 0;

    do {
        if (bindingIndex != selectedBindingIndex && *currentBindingKey == key) {
            *currentBindingKey = InputRemapInfo_ARRAY_004554a0[selectedBindingIndex].keycode;
            char *otherBindingName = (char *)(currentBindingKey - 5);
            strcpy(otherBindingName, DAT_00455490 + selectedBindingIndex * 60);
            SetDlgItemTextA(DAT_004626d8, (int)currentBindingKey[1], otherBindingName);
        }

        currentBindingKey += 15;
        ++bindingIndex;
    } while (currentBindingKey != &InputRemapInfo_ARRAY_004554a0[8].keycode);

    char *selectedBindingName = DAT_00455490 + selectedBindingIndex * 60;
    GetKeyNameTextA((LONG)keyData, selectedBindingName, 15);
    InputRemapInfo_ARRAY_004554a0[selectedBindingIndex].keycode = key;
    SetWindowTextA(window, selectedBindingName);
    return 0;
}
