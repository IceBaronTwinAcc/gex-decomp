extern "C" u64 __stdcall sub_0044E630(u32 dividendLow,
                                      u32 dividendHigh,
                                      u32 divisorLow,
                                      u32 divisorHigh)
{
    u64 dividend = ((u64)dividendHigh << 32) | dividendLow;
    u64 divisor = ((u64)divisorHigh << 32) | divisorLow;
    return dividend / divisor;
}