extern "C" {
extern s32 D_004615C4;
extern s32 D_004613F8;
extern s32 (__stdcall *D_004A54C0)(void);
extern s32 (__stdcall *D_004A54C4)(void);
s32 __cdecl crt_resolve_multibyte_code_page(s32 codepage) {
    D_004615C4 = 0;
    if (codepage == -2) {
        D_004615C4 = 1;
        return D_004A54C0();
    }
    if (codepage == -3) {
        D_004615C4 = 1;
        return D_004A54C4();
    }
    if (codepage == -4) {
        D_004615C4 = 1;
        return D_004613F8;
    }
    return codepage;
}
}