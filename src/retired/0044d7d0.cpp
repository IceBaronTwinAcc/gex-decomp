extern "C" void* sub_0044D7D0(void* destination, const void* src, unsigned int n) {
    unsigned char* destinationCursor = (unsigned char*)destination;
    const unsigned char* sourceCursor = (const unsigned char*)src;
    unsigned int wordCount = n >> 2;
    while (wordCount--) { *(unsigned int*)destinationCursor = *(const unsigned int*)sourceCursor; destinationCursor += 4; sourceCursor += 4; }
    for (unsigned int remainingBytes = n & 3; remainingBytes; --remainingBytes) *destinationCursor++ = *sourceCursor++;
    return destination;
}