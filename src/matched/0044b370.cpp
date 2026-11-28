extern "C" int __cdecl crt_set_multibyte_code_page(int);
extern "C" void __cdecl ___initmbctable(void)
{
    crt_set_multibyte_code_page(-3);
}