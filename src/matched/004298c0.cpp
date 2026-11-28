extern "C" { extern unsigned char DAT_0045ABD8[]; extern unsigned char gPasswordXorMask_0045aba8[]; }
extern "C" int __cdecl password_decode_char_pairs(unsigned char* output, unsigned char* input)
{
    unsigned int count = 0;
    if (*input != 0) {
        do {
            unsigned char firstChar;
            unsigned char secondChar;
            unsigned int decodedByte = 0;
            firstChar = *input;
            while (DAT_0045ABD8[decodedByte] != firstChar) decodedByte++;
            secondChar = *++input;
            while (DAT_0045ABD8[decodedByte >> 4] != secondChar) decodedByte += 0x10;
            input++;
            // Undo the encoder's repeating four-byte mask after recovering both nibbles.
            unsigned int maskIndex = count & 3;
            output++; count++;
            output[-1] = gPasswordXorMask_0045aba8[maskIndex] ^ (unsigned char)decodedByte;
        } while (*input != 0);
    }
    return count * 8;
}