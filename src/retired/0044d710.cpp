struct LongDouble { u32 mantissaLow; u32 mantissaHigh; u16 se; };
extern "C" void sub_0044D710(LongDouble* extendedValue, const u32* doubleWords) {
    u16 signBit = ((const u16*)doubleWords)[3];
    u16 biasedExponent = (u16)((signBit & 0x7ff0) >> 4);
    u32 explicitIntegerBit = 0x80000000;
    signBit &= 0x8000;
    u32 mantissaHigh = doubleWords[1] & 0xfffff;
    u32 mantissaLow = doubleWords[0];
    if (biasedExponent != 0) {
        if (biasedExponent != 0x7ff)
            biasedExponent += 0x3c00;
        else
            biasedExponent = 0x7fff;
    } else {
        if (mantissaHigh == 0 && mantissaLow == 0) {
            extendedValue->se = 0;
            extendedValue->mantissaHigh = 0;
            extendedValue->mantissaLow = 0;
            return;
        }
        biasedExponent += 0x3c01;
        explicitIntegerBit = 0;
    }
    mantissaHigh = (mantissaHigh << 11) | (mantissaLow >> 21);
    extendedValue->mantissaLow = mantissaLow << 11;
    extendedValue->mantissaHigh = explicitIntegerBit | mantissaHigh;
    while (!(extendedValue->mantissaHigh & 0x80000000)) {
        --biasedExponent;
        u32 a = extendedValue->mantissaLow;
        u32 carry = a & 0x80000000;
        u32 b = extendedValue->mantissaHigh;
        u32 newHigh = (carry >> 31) | (b + b);
        extendedValue->mantissaLow = a + a;
        extendedValue->mantissaHigh = newHigh;
    }
    extendedValue->se = biasedExponent | signBit;
}
