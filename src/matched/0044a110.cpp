// Alias rejudge after the PE-verified import alias update.
extern "C" {
extern const char D_00450048[];
extern const char STR_00450064[];
__declspec(dllimport) void* __stdcall GetModuleHandleA(const char*);
__declspec(dllimport) void* __stdcall GetProcAddress(void*, const char*);
extern int __cdecl ms_p5_test_fdiv(void);
typedef int (__stdcall *IsProcessorFeaturePresentFn)(unsigned int);
int __stdcall __ms_p5_mp_test_fdiv(void) {
    void* module = GetModuleHandleA(STR_00450064);
    if (module) {
        IsProcessorFeaturePresentFn fn = (IsProcessorFeaturePresentFn)GetProcAddress(module, D_00450048);
        if (fn) return fn(0);
    }
    return ms_p5_test_fdiv();
}
}