extern "C" void* __cdecl memset(void*, int, unsigned int);
extern "C" void __cdecl crt_clear_96bit_words(void* words)
{
    memset(words, 0, 12);
}