extern "C" unsigned int __cdecl FUN_00417F40(unsigned char **);
extern "C" void __cdecl FUN_0043F490(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);

extern "C" unsigned char * __cdecl SCRIPT_AdjustScreenPalette_00418e30(unsigned char *scriptCursor)
{
    unsigned int uVar1;
    unsigned int local_4;
    unsigned int local_8;
    unsigned int local_c;
    unsigned int local_10;
    unsigned int local_14;
    unsigned int local_18;

    uVar1 = FUN_00417F40(&scriptCursor);
    local_4 = *scriptCursor++;
    local_8 = *scriptCursor++;
    local_c = *scriptCursor++;
    local_10 = *scriptCursor++;
    local_14 = *scriptCursor++;
    local_18 = *scriptCursor++;
    FUN_0043F490(uVar1, local_4, local_8, local_c, local_10, local_14, local_18);
    return scriptCursor;
}
