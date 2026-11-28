
extern "C" {
int __cdecl sub_0044E9A0(int val, int mask, int *ptr);
void __cdecl crt_increment_mantissa_at_bit(int *base, int bit)
{
    int idx = bit / 32;
    int mask = 1 << (31 - bit % 32);
    int *word = base + idx;
    int carry = sub_0044E9A0(*word, mask, word);
    for (idx--; idx >= 0 && carry; idx--) {
        word = base + idx;
        carry = sub_0044E9A0(*word, 1, word);
    }
}
}
