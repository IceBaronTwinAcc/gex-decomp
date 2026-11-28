/* identical to crt_convert_extended_to_double (matched), with its names changed by decomp.wtf */
extern "C" void __cdecl crt_pack_ieee_float(void* p, int v, void* flag);
extern "C" void __cdecl crt_parse_extended_float(int* a, int* b, int c, int d, int e, int f, int g);
extern "C" void __cdecl crt_convert_extended_to_float(void* p, int v);
extern "C" char D_00461A18;
extern "C" void __cdecl crt_convert_extended_to_float(void* p, int v)
{
    crt_pack_ieee_float(p, v, &D_00461A18);
}
extern "C" void __cdecl crt_parse_double_into(int a1, int v, int a3, int a4, int a5, int a6, int a7, int a8)
{
    int local[4];
    crt_parse_extended_float(&local[2], &local[0], v, 0, 0, 0, 0);
    crt_convert_extended_to_float(&a4, a8);
}
extern "C" int __cdecl crt_96bit_words_are_zero(int* p)
{
    for (int i = 0; i < 3; i++, p++) {
        if (*p != 0) return 0;
    }
    return 1;
}
extern "C" void __cdecl crt_clear_96bit_words(int* p)
{
    int z = 0;
    p[0] = z;
    p[1] = z;
    p[2] = z;
}