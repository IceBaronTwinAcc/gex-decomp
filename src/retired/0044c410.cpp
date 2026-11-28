extern "C" void __cdecl write_char(int, void*, int*);
extern "C" void __cdecl write_multi_char(int ch, int count, void* stream, int* error) {
    while (count-- > 0) {
        write_char(ch, stream, error);
        if (*error == -1) break;
    }
}