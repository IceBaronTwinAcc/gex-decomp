extern "C" { extern unsigned char gPasswordXorMask_0045aba8[]; extern unsigned char DAT_0045ABD8[]; }
extern "C" void __cdecl password_encode_char_pairs(char *text, unsigned char *data, int bitCount) {
    int i = 0;
    if (bitCount > i) {
        bitCount += 7;
        bitCount = (unsigned int)bitCount >> 3;
        do {
            int encodedByte;
            encodedByte = gPasswordXorMask_0045aba8[i & 3] ^ *data++;
            ++text;
            ++text;
            ++i;
            // Use the same low-nibble-first alphabet as the password decoder.
            encodedByte = encodedByte & 0xff;
            text[-2] = ((char *)DAT_0045ABD8)[encodedByte & 0xf];
            text[-1] = ((char *)DAT_0045ABD8)[(encodedByte & 0xf0) >> 4];
        } while (--bitCount != 0);
        *text = 0;
        return;
    }
    *text = 0;
}