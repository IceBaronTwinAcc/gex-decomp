extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
extern int probe_pad_2;
extern int probe_pad_3;
extern int probe_pad_4;
extern int probe_pad_5;
extern int probe_pad_6;
extern int probe_pad_7;
extern int probe_pad_8;
extern int probe_pad_9;
extern int probe_pad_10;
}
extern "C" int __cdecl __RoundMan(u32 *, int);
extern "C" void __cdecl __CopyMan(u32 *, u32 *);
extern "C" void __cdecl __FillZeroMan(u32 *);
extern "C" int __cdecl __IsZeroMan(u32 *);
extern "C" void __cdecl __ShrMan(u32 *, int);

extern "C" int __cdecl sub_0044C940(u16 *extendedValue, u32 *encodedValue, int *formatFlags)
{
    u16 raw;
    int exponent;
    u32 sign;
    u32 mantissa[3];
    u32 originalMantissa[3];
    int result;
    int maximumExponent;

    raw = extendedValue[5];
    exponent = (raw & 0x7fff) - 0x3fff;
    sign = raw & 0x8000;
    mantissa[0] = *(u32 *)(extendedValue + 3);
    mantissa[1] = *(u32 *)(extendedValue + 1);
    mantissa[2] = (u32)extendedValue[0] << 16;
    if (exponent == -0x3fff) {
        exponent = 0;
        if (__IsZeroMan(mantissa) == 0) {
            __FillZeroMan(mantissa);
            result = 2;
        } else {
            result = 0;
        }
    } else {
        __CopyMan(originalMantissa, mantissa);
        if (__RoundMan(mantissa, formatFlags[2])) exponent++;
        maximumExponent = formatFlags[1];
        if (maximumExponent - formatFlags[2] > exponent) {
            exponent = 0;
            __FillZeroMan(mantissa);
            result = 2;
        } else if (exponent <= maximumExponent) {
            maximumExponent -= exponent;
            __CopyMan(mantissa, originalMantissa);
            __ShrMan(mantissa, maximumExponent);
            __RoundMan(mantissa, formatFlags[2]);
            exponent = 0;
            __ShrMan(mantissa, formatFlags[3] + 1);
            result = 2;
        } else if (formatFlags[0] > exponent) {
            __FillZeroMan(mantissa);
            mantissa[1] |= 0x80000000;
            __ShrMan(mantissa, formatFlags[3]);
            exponent += formatFlags[5];
            result = 1;
        } else {
            exponent += formatFlags[5];
            mantissa[1] &= 0x7fffffff;
            __ShrMan(mantissa, formatFlags[3]);
            result = 0;
        }
    }
    mantissa[0] = (exponent << (31 - formatFlags[3])) | (((sign == 0) - 1) & 0x80000000) | mantissa[0];
    if (formatFlags[4] == 0x40) {
        encodedValue[1] = mantissa[0];
        encodedValue[0] = mantissa[1];
    } else if (formatFlags[4] == 0x20) {
        encodedValue[0] = mantissa[0];
    }
    return result;
}