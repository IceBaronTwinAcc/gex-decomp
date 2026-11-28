extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
extern int probe_pad_2;
}
extern "C" char* __cdecl FUN_00444BF0(unsigned long value, char* buffer, int base);
extern "C" unsigned int __cdecl strlen(const char*);
extern "C" char* __cdecl strcpy(char*, const char*);
extern "C" void __cdecl vsprintf_00444930(char* textBuffer, const char* text, unsigned int* argumentCursor)
{
    int outputPosition = 0;
    int formatPosition = 0;
    char conversionBuffer[16];
    while (text[formatPosition]) {
        if (text[formatPosition] != '%') {
            textBuffer[outputPosition++] = text[formatPosition++];
            continue;
        }
        ++formatPosition;
        char left = 0;
        char zero = 0;
        char width = 0;
        if (text[formatPosition] == '-') { left = 1; ++formatPosition; }
        if (text[formatPosition] == '0') { zero = 1; ++formatPosition; }
        while (text[formatPosition] >= '0' && text[formatPosition] <= '9') {
            width = (char)(width * 10 + text[formatPosition] - '0');
            ++formatPosition;
        }
        while (text[formatPosition] == 'N' || text[formatPosition] == 'F' || text[formatPosition] == 'h' || text[formatPosition] == 'l' || text[formatPosition] == 'L') ++formatPosition;
        char spec = text[formatPosition++];
        char* value;
        if (spec == 'c') {
            conversionBuffer[0] = (char)*argumentCursor;
            conversionBuffer[1] = 0;
            value = conversionBuffer;
        } else if (spec == 's') {
            value = (char*)*argumentCursor;
        } else {
            value = FUN_00444BF0(*argumentCursor, conversionBuffer, spec == 'x' ? 16 : 10);
        }
        ++argumentCursor;
        unsigned int len = strlen(value);
        if (width == 0 || len >= (unsigned char)width) {
            strcpy(textBuffer + outputPosition, value);
            outputPosition += len;
        } else {
            int padding = (unsigned char)width - len;
            char pad = zero ? '0' : ' ';
            if (left) {
                strcpy(textBuffer + outputPosition, value);
                outputPosition += len;
                for (int i = 0; i < padding; ++i) textBuffer[outputPosition++] = pad;
            } else {
                for (int i = 0; i < padding; ++i) textBuffer[outputPosition++] = pad;
                strcpy(textBuffer + outputPosition, value);
                outputPosition += len;
            }
        }
    }
    textBuffer[outputPosition] = 0;
}
