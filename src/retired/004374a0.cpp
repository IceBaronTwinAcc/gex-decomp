extern "C" {
int __cdecl abs(int);
void __cdecl FUN_004374a0(int* param_1, int* param_2)
{
    int threshold = 0x10000;
    int m1 = abs(*param_1);
    int m2 = abs(*param_2);
    register int m = m1 > m2 ? m1 : m2;
    long count = 0;
    while (count < 8 && threshold <= m) {
        threshold += threshold;
        count += 1;
    }
    int shift = 3 - count;
    if (shift > 0) {
        *param_1 <<= shift;
        *param_2 <<= (unsigned)shift;
    } else if (shift < 0) {
        *param_1 >>= -shift;
        *param_2 >>= -shift;
    }
}
}
