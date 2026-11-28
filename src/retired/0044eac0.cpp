extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
extern int probe_pad_2;
}
extern "C" void __cdecl __shl_12(u32 *);
extern "C" void __cdecl __add_12(u32 *, u32 *);
extern "C" void __cdecl sub_0044EAC0(char *digits, int digitCount, u32 *extendedValue)
{
    short binaryExponent = 0x404e;
    u32 scratchWords[3];

    *extendedValue = 0;
    extendedValue[1] = 0;
    extendedValue[2] = 0;
    while (digitCount != 0) {
        scratchWords[0] = extendedValue[0];
        scratchWords[1] = extendedValue[1];
        scratchWords[2] = extendedValue[2];
        __shl_12(extendedValue);
        __shl_12(extendedValue);
        __add_12(extendedValue, scratchWords);
        digitCount--;
        digits++;
        __shl_12(extendedValue);
        scratchWords[0] = (u32)(s32)(s8)digits[-1];
        scratchWords[1] = 0;
        scratchWords[2] = 0;
        __add_12(extendedValue, scratchWords);
    }
    while (extendedValue[2] == 0) {
        binaryExponent -= 0x10;
        extendedValue[2] = extendedValue[1] >> 16;
        extendedValue[1] = extendedValue[1] << 16 | extendedValue[0] >> 16;
        extendedValue[0] <<= 16;
    }
    while ((((u8 *)extendedValue)[9] & 0x80) == 0) {
        binaryExponent--;
        __shl_12(extendedValue);
    }
    *(s16 *)((u8 *)extendedValue + 10) = binaryExponent;
}