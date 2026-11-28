extern "C" unsigned char D_0045B9A0;
extern "C" {
unsigned int __cdecl FUN_0040F170(void*, unsigned int, unsigned int);
extern int DAT_004A2990_BlockAnims;
unsigned int __cdecl GetTileFlagsAtPosition_00420c10(unsigned int x, unsigned int y)
{
    unsigned int id = FUN_0040F170((void*)DAT_004A2990_BlockAnims, x, y);
    id <<= 5;
    return *(unsigned int*)((char*)((u32)&D_0045B9A0) + id);
}
}