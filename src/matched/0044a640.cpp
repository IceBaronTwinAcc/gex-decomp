extern "C" unsigned int __cdecl strlen(const char*);
extern "C" void* __cdecl D_0044D7D0(void*, const void*, unsigned int);
extern "C" void __cdecl crt_move_string_by_offset(char* string, int offset)
{
    if (offset != 0)
        D_0044D7D0(string + offset, string, strlen(string) + 1);
}