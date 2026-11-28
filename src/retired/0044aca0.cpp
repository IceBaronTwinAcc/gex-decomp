extern "C" int D_00461114;
extern "C" char **D_00461118;
extern "C" char *D_00461130;
extern "C" char * volatile D_004A44D4;
extern "C" __declspec(dllimport) unsigned long __stdcall GetModuleFileNameA(void *, char *, unsigned long);
extern "C" void *__cdecl malloc(unsigned int);
extern "C" void __cdecl FUN_00449D70(int);
extern "C" void __cdecl sub_0044AD40(char *, char **, char *, int *, int *);
extern "C" int __cdecl sub_0044ACA0(void)
{
    int argc;
    int charCount;
    GetModuleFileNameA(0, (char *)0x47ede8, 0x104);
    char *commandLine = (char *)0x47ede8;
    D_00461130 = commandLine;
    if (*D_004A44D4 != 0)
        commandLine = D_004A44D4;
    sub_0044AD40(commandLine, 0, 0, &argc, &charCount);
    char **argv = (char **)malloc(argc * 4 + charCount);
    if (argv == 0)
        FUN_00449D70(8);
    sub_0044AD40(commandLine, argv, (char *)(argv + argc), &argc, &charCount);
    D_00461118 = argv;
    D_00461114 = argc - 1;
    return argc - 1;
}