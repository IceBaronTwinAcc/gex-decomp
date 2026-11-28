extern "C" int __cdecl _x_ismbbtype(unsigned char value, unsigned int mask, unsigned int byteMask)
{
    if (byteMask & ((const unsigned char *)0x004614a9)[value]) return 1;
    if (mask && (((const unsigned short *)0x004611a2)[value] & mask)) return 1;
    return 0;
}