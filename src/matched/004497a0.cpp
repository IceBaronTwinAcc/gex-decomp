extern "C" void __cdecl doexit(unsigned int, int, int);
extern "C" void __cdecl __exit(unsigned int code) { doexit(code, 1, 0); }