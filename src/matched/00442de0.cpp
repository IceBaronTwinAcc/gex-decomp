extern "C" int decl_pad_0;
extern "C" {
int __cdecl math_multiply_signed_fixed_16_16(int a, int b)
{
    int absoluteA;
    int absoluteB;
    int aHigh;
    int aLow;
    int bHigh;
    int bLow;
    int result;
    absoluteA = a < 0 ? -a : a;
    absoluteB = b < 0 ? -b : b;
    aHigh = absoluteA >> 16;
    bLow = absoluteB & 0xffff;
    aLow = absoluteA & 0xffff;
    bHigh = absoluteB >> 16;
    result = ((absoluteB & 0xffff0000) + bLow) * aHigh + bHigh * aLow + ((bLow * aLow) >> 16);
    if ((a > 0) != (b > 0))
        result = -result;
    return result;
}
}