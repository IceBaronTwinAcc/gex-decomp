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
extern int probe_pad_15;
extern int probe_pad_16;
extern int probe_pad_17;
extern int probe_pad_18;
}

extern "C" {
extern int (__stdcall *D_00462260)(void*, const char*, const char*, unsigned int);
extern void* (__stdcall *D_00462264)(void);
extern void* (__stdcall *D_00462268)(void*);
}
extern "C" __declspec(dllimport) void* __stdcall LoadLibraryA(const char*);
extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void*, const char*);

extern "C" int __cdecl sub_0044E180(const char* text, const char* caption, unsigned int type) {
    void* owner = 0;
    if (D_00462260 == 0) {
        void* mod = LoadLibraryA("user32.dll");
        if (mod == 0) return 0;
        D_00462260 = (int (__stdcall *)(void*, const char*, const char*, unsigned int))GetProcAddress(mod, "MessageBoxA");
        if (D_00462260 == 0) return 0;
        D_00462264 = (void* (__stdcall *)(void))GetProcAddress(mod, "GetActiveWindow");
        D_00462268 = (void* (__stdcall *)(void*))GetProcAddress(mod, "GetLastActivePopup");
    }
    if (D_00462264) owner = D_00462264();
    if (owner && D_00462268) owner = D_00462268(owner);
    return D_00462260(owner, text, caption, type);
}
