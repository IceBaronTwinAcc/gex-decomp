extern "C" int __cdecl _ms_p5_test_fdiv(void)
{
    union D { unsigned int w[2]; double d; };
    D numerator = {{0xc0000000U, 0x4150017eU}};
    D divisor = {{0x80000000U, 0x4147ffffU}};
    double difference = numerator.d - (numerator.d / divisor.d) * divisor.d;
    return difference > 1.0;
}