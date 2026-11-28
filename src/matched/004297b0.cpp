extern "C" {
    extern char DAT_0045ACAC[];
    extern void __cdecl FUN_00405390(int, int);

    int __cdecl PasswordDecodeGetBits_004297b0(unsigned char *bitStream, int bitOffset, int bitCount)
    {
        int bitsAvailableInByte;
        int bitsToRead;
        int rightShift;
        int decodedValue;
        int decodedBitCount;

        decodedValue = 0;
        decodedBitCount = 0;
        bitStream = bitStream + bitOffset / 8;
        while (bitCount != 0) {
            bitsAvailableInByte = 8 - (bitOffset & 7);
            rightShift = bitsAvailableInByte - bitCount;
            if (rightShift < 0) {
                rightShift = 0;
                bitsToRead = bitsAvailableInByte;
            }
            else {
                bitsToRead = bitCount;
            }
            bitOffset = bitOffset + bitsToRead;
            bitCount = bitCount - bitsToRead;
            decodedValue = decodedValue +
                (((unsigned int)(*bitStream >> rightShift) & ((1 << bitsToRead) - 1)) << decodedBitCount);
            decodedBitCount = decodedBitCount + bitsToRead;
            bitStream = bitStream + 1;
        }
        FUN_00405390((int)&DAT_0045ACAC, decodedValue);
        return decodedValue;
    }
}
