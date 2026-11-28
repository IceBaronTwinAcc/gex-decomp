extern "C" int __cdecl EVENT_ExtractShort_00430060(unsigned char **byteCursor) {
    unsigned short value = ((*byteCursor)[1] << 8) | (*byteCursor)[0];
    *byteCursor += 2;
    return (short)value;
}