extern "C" unsigned char D_0045B9A0;
extern "C" {
    extern int DAT_004A2990_BlockAnims;
    extern int DAT_0049FB90;
    extern int __cdecl FUN_0040F170(int, int, int);
}

extern "C" int __cdecl SCRIPT_CheckTileAtPos_00417f60(unsigned char* script, void* object)
{
    int idx1 = script[0];
    int idx2 = script[1];
    script++;

    int edi = (int)object;
    int eax = edi + 0x68;
    int v2 = *(int*)(eax + idx2 * 4);
    int v1 = *(int*)(eax + idx1 * 4);

    int ebx = *(int*)(edi + 0x7c);
    int ebp = *(int*)(edi + 0x78);

    int arg3 = v2 + ebx;
    int arg2 = v1 + ebp;

    int result = FUN_0040F170(DAT_004A2990_BlockAnims, arg2, arg3);
    result <<= 5;

    int ecx = *(int*)(((u32)&D_0045B9A0) + result);
    DAT_0049FB90 = ecx;

    return (int)script + 1;
}