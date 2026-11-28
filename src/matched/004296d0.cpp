extern "C" {
extern char s_Put_value_d_d_d_2x_addr_0045ac88[];
extern char s_Error_numbits_d_too_small_for_v_0045ac5c[];
extern char s_stream_value_now_2x_0045ac44[];
void __cdecl TracePrintf_Debug_00405390(const char *format, ...);
void __cdecl password_pack_bits(unsigned char *stream, int value, int bitpos, int numbits)
{
    unsigned char *bytePointer;
    int bitsToWriteNow;
    int shift;
    bytePointer = stream + bitpos / 8;
    TracePrintf_Debug_00405390(s_Put_value_d_d_d_2x_addr_0045ac88, value, bitpos, numbits, *bytePointer, bytePointer);
    if ((1 << numbits) <= value)
        TracePrintf_Debug_00405390(s_Error_numbits_d_too_small_for_v_0045ac5c, numbits, value);
    // Merge into the existing stream so neighboring fields in a partially occupied byte are preserved.
    while (numbits) {
        bitsToWriteNow = 8 - (bitpos & 7);
        shift = bitsToWriteNow - numbits;
        if (shift < 0)
            shift = 0;
        else
            bitsToWriteNow = numbits;
        bitpos += bitsToWriteNow;
        numbits -= bitsToWriteNow;
        *bytePointer++ |= (unsigned char)((unsigned char)((1 << bitsToWriteNow) - 1) & (unsigned char)value) << shift;
        value >>= bitsToWriteNow;
    }
    TracePrintf_Debug_00405390(s_stream_value_now_2x_0045ac44, bytePointer[-1]);
}
}

/* rescan1 */
