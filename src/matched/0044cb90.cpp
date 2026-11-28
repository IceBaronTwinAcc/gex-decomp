/* identical to crt_parse_double_into (matched), with its names changed by decomp.wtf */
extern "C" void __cdecl crt_convert_extended_to_float(void* p, int v);
extern "C" void __cdecl crt_parse_extended_float(int* a, int* b, int c, int d, int e, int f, int g);
extern "C" void __cdecl crt_parse_float_into(int a1, int v)
{
    int local[4];
    crt_parse_extended_float(&local[1], &local[0], v, 0, 0, 0, 0);
    crt_convert_extended_to_float(&local[1], a1);
}