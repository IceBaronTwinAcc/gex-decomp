extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
extern int probe_pad_2;
extern int probe_pad_3;
extern int probe_pad_4;
extern int probe_pad_5;
extern int probe_pad_6;
extern int probe_pad_7;
}
extern "C" void sub_0044C890(unsigned int *bits, int shiftBits)
{
    int wordOffset;
    unsigned int mask;
    unsigned char shift;
    unsigned char inverse;
    unsigned int carry;
    unsigned int *cursor;
    int i;

    wordOffset = shiftBits / 32;
    shift = (unsigned char)(shiftBits % 32);
    mask = ~(0xffffffffu << shift);
    inverse = (unsigned char)(32 - shift);
    carry = 0;
    cursor = bits;
    for (i = 3; i != 0; --i) {
        unsigned int value;
        unsigned int low;
        unsigned int shifted;
        value = *cursor++;
        low = value & mask;
        shifted = value >> shift;
        cursor[-1] = shifted;
        shifted |= carry;
        carry = low << inverse;
        cursor[-1] = shifted;
    }
    for (i = 2; i >= 0; --i) {
        if (wordOffset <= i)
            bits[i] = bits[i - wordOffset];
        else
            bits[i] = 0;
    }
}