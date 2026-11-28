
struct FmtState {
    char pad0[4];
    int count;
    char pad8[4];
    const char* src;
};

extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
extern "C" unsigned int __cdecl strlen(const char*);

extern "C" void __cdecl sub_0044D610(char* outputBuffer, int digitCount, FmtState* formatState) {
    char* outputCursor = outputBuffer + 1;
    const char* sourceCursor = formatState->src;
    outputBuffer[0] = '0';
    while (digitCount > 0) {
        char sourceDigit = *sourceCursor;
        if (sourceDigit != 0) {
            sourceCursor++;
            *outputCursor = sourceDigit;
        } else {
            *outputCursor = '0';
        }
        outputCursor++;
        digitCount--;
    }
    *outputCursor = 0;
    if (digitCount >= 0 && *sourceCursor >= '5') {
        outputCursor--;
        while (*outputCursor == '9') {
            *outputCursor = '0';
            outputCursor--;
        }
        (*outputCursor)++;
    }
    if (outputBuffer[0] == '1') {
        formatState->count++;
    } else {
        unsigned int outputLength = strlen(outputBuffer + 1);
        memcpy(outputBuffer, outputBuffer + 1, outputLength + 1);
    }
}
