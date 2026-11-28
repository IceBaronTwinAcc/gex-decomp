extern "C" {
unsigned int __cdecl ____addl(unsigned int left, unsigned int right, unsigned int *sumOutput) {
    unsigned int carry = 0;
    unsigned int sum = left + right;
    if (left > sum || right > sum) carry = 1;
    *sumOutput = sum;
    return carry;
}
}