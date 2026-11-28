extern "C" {
extern "C" unsigned int __cdecl FUN_00417F00(unsigned char**);
extern "C" unsigned int __cdecl FUN_0040F170(void*, unsigned int, unsigned int);

extern "C" { extern int DAT_0049FB90; }
extern "C" { extern void* DAT_004A2990; }

extern "C" unsigned char* __cdecl SCRIPT_GetTileAttribute_00418aa0(unsigned char* script, int* object)
{
    unsigned int xOffset;
    unsigned int yOffset;

    xOffset = FUN_00417F00(&script);
    yOffset = FUN_00417F00(&script);
    DAT_0049FB90 =
        FUN_0040F170(
            DAT_004A2990,
            (unsigned int)(object[0x1e] + (xOffset << 16)),
            (unsigned int)(object[0x1f] + (yOffset << 16)));
    return script;
}
}
