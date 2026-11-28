struct UNICODE_STRING_S {
    short Length;
    short MaximumLength;
    char *Buffer;
};

extern "C" {
extern void __cdecl _write_char(int ch, void *f, int *pnumwritten);
extern void __cdecl write_multi_char(int ch, int num, void *f, int *pnumwritten);
extern void __cdecl sub_0044C450(char *string, int len, void *f, int *pnumwritten);
extern int __cdecl _get_int_arg(char **pargptr);
extern __int64 __cdecl _get_int64_arg(char **pargptr);
extern short __cdecl _get_short_arg(char **pargptr);
extern int __cdecl sub_0044E590(char *s, unsigned short wc);
extern int __cdecl strlen(const char *);

extern unsigned char D_00450390[];
extern unsigned short *gCharacterTypeTable;
extern void (__cdecl *gFloatingPointFormatter)(double *, char *, int, int, int);
extern void (__cdecl *gTrimTrailingFractionZeros)(char *);
extern void (__cdecl *gEnsureDecimalPoint)(char *);
extern char *D_00461760[3];

int __cdecl sub_0044BA10(void *stream, const char *format, char *argumentCursor)
{
    char buffer[512];
    double doubleValue;
    int capitalizeExponent;
    int suppressOutput;
    int hexLetterOffset;
    int radix;
    int state;
    int bufferIsWide;
    int prefixLength;
    int fieldWidth;
    unsigned __int64 magnitude;
    __int64 signedValue;
    int padding;
    int outputCount;
    char *text;
    char prefix[2];
    char wcharbuf[4];
    int flags;
    int precision;
    int textLength;
    char ch;

    outputCount = 0;
    state = 0;
    while ((ch = *format++) != 0 && outputCount >= 0) {
        int chclass;
        if (ch >= ' ' && ch <= 'x')
            chclass = D_00450390[ch - ' '] & 0xf;
        else
            chclass = 0;
        state = (signed char)D_00450390[chclass * 8 + state] >> 4;

        switch (state) {
        case 0:
        normal_state:
            bufferIsWide = 0;
            if (gCharacterTypeTable[(unsigned char)ch] & 0x8000) {
                _write_char(ch, stream, &outputCount);
                ch = *format++;
            }
            _write_char(ch, stream, &outputCount);
            break;

        case 1:
            capitalizeExponent = 0;
            flags = 0;
            precision = -1;
            suppressOutput = 0;
            fieldWidth = 0;
            prefixLength = 0;
            bufferIsWide = 0;
            break;

        case 2:
            switch (ch) {
            case '-': flags |= 4; break;
            case '+': flags |= 1; break;
            case ' ': flags |= 2; break;
            case '#': flags |= 0x80; break;
            case '0': flags |= 8; break;
            }
            break;

        case 3:
            if (ch == '*') {
                fieldWidth = _get_int_arg(&argumentCursor);
                if (fieldWidth < 0) {
                    flags |= 4;
                    fieldWidth = -fieldWidth;
                }
            } else {
                fieldWidth = fieldWidth * 10 + (ch - '0');
            }
            break;

        case 4:
            precision = 0;
            break;

        case 5:
            if (ch == '*') {
                precision = _get_int_arg(&argumentCursor);
                if (precision < 0)
                    precision = -1;
            } else {
                precision = precision * 10 + (ch - '0');
            }
            break;

        case 6:
            switch (ch) {
            case 'h':
                flags |= 0x20;
                break;
            case 'l':
                flags |= 0x10;
                break;
            case 'w':
                flags |= 0x800;
                break;
            case 'I':
                if (format[0] == '6' && format[1] == '4') {
                    format += 2;
                    flags |= 0x8000;
                } else {
                    state = 0;
                    goto normal_state;
                }
                break;
            }
            break;

        case 7:
            switch (ch) {
            case 'C':
                if (!(flags & 0x830))
                    flags |= 0x800;
            case 'c':
                if (flags & 0x810) {
                    unsigned short wc = (unsigned short)_get_short_arg(&argumentCursor);
                    textLength = sub_0044E590(buffer, wc);
                    if (textLength < 0)
                        suppressOutput = 1;
                } else {
                    buffer[0] = (char)_get_int_arg(&argumentCursor);
                    textLength = 1;
                }
                text = buffer;
                break;

            case 'Z':
                {
                    struct UNICODE_STRING_S *pus = (struct UNICODE_STRING_S *)_get_int_arg(&argumentCursor);
                    if (pus == 0 || pus->Buffer == 0) {
                        text = D_00461760[1];
                        textLength = strlen(text);
                    } else if (flags & 0x800) {
                        bufferIsWide = 1;
                        textLength = pus->Length >> 1;
                        text = pus->Buffer;
                    } else {
                        bufferIsWide = 0;
                        textLength = pus->Length;
                        text = pus->Buffer;
                    }
                }
                break;

            case 'S':
                if (!(flags & 0x830))
                    flags |= 0x800;
            case 's':
                {
                    int i = (precision == -1) ? 0x7fffffff : precision;
                    text = (char *)_get_int_arg(&argumentCursor);
                    if (flags & 0x810) {
                        unsigned short *wideCursor;
                        if (text == 0)
                            text = D_00461760[2];
                        bufferIsWide = 1;
                        wideCursor = (unsigned short *)text;
                        while (i-- && *wideCursor)
                            wideCursor++;
                        textLength = (int)(wideCursor - (unsigned short *)text);
                    } else {
                        char *cursor;
                        if (text == 0)
                            text = D_00461760[1];
                        cursor = text;
                        while (i-- && *cursor)
                            cursor++;
                        textLength = (int)(cursor - text);
                    }
                }
                break;

            case 'n':
                {
                    void *cursor = (void *)_get_int_arg(&argumentCursor);
                    if (flags & 0x20)
                        *(short *)cursor = (short)outputCount;
                    else
                        *(int *)cursor = outputCount;
                    suppressOutput = 1;
                }
                break;

            case 'E':
            case 'G':
                capitalizeExponent = 1;
                ch += 'a' - 'A';
            case 'e':
            case 'f':
            case 'g':
                flags |= 0x40;
                text = buffer;
                if (precision < 0)
                    precision = 6;
                else if (precision == 0 && ch == 'g')
                    precision = 1;
                doubleValue = *(double *)argumentCursor;
                argumentCursor += 8;
                gFloatingPointFormatter(&doubleValue, buffer, ch, precision, capitalizeExponent);
                if ((flags & 0x80) && precision == 0)
                    gEnsureDecimalPoint(buffer);
                if (ch == 'g' && !(flags & 0x80))
                    gTrimTrailingFractionZeros(buffer);
                if (buffer[0] == '-') {
                    flags |= 0x100;
                    text = buffer + 1;
                }
                textLength = strlen(text);
                break;

            case 'd':
            case 'i':
                flags |= 0x40;
            case 'u':
                radix = 10;
                goto COMMON_INT;

            case 'p':
                precision = 8;
            case 'X':
                hexLetterOffset = 'A' - '9' - 1;
                goto COMMON_HEX;

            case 'x':
                hexLetterOffset = 'a' - '9' - 1;
            COMMON_HEX:
                radix = 16;
                if (flags & 0x80) {
                    prefix[0] = '0';
                    prefix[1] = (char)(hexLetterOffset + 'X' - ('A' - '9' - 1));
                    prefixLength = 2;
                }
                goto COMMON_INT;

            case 'o':
                radix = 8;
                if (flags & 0x80)
                    flags |= 0x200;

            COMMON_INT:
                if (flags & 0x8000) {
                    signedValue = _get_int64_arg(&argumentCursor);
                } else if (flags & 0x20) {
                    if (flags & 0x40)
                        signedValue = (short)_get_int_arg(&argumentCursor);
                    else
                        signedValue = (unsigned short)_get_int_arg(&argumentCursor);
                } else {
                    if (flags & 0x40)
                        signedValue = _get_int_arg(&argumentCursor);
                    else
                        signedValue = (unsigned int)_get_int_arg(&argumentCursor);
                }

                if ((flags & 0x40) && signedValue < 0) {
                    magnitude = (unsigned __int64)(-signedValue);
                    flags |= 0x100;
                } else {
                    magnitude = (unsigned __int64)signedValue;
                }

                if (!(flags & 0x8000))
                    magnitude &= 0xffffffff;

                if (precision < 0)
                    precision = 1;
                else
                    flags &= ~8;

                if (magnitude == 0)
                    prefixLength = 0;

                text = &buffer[511];
                while (precision-- > 0 || magnitude != 0) {
                    int digit = (int)(magnitude % (unsigned __int64)radix) + '0';
                    magnitude /= (unsigned __int64)radix;
                    if (digit > '9')
                        digit += hexLetterOffset;
                    *text-- = (char)digit;
                }
                textLength = (int)(&buffer[511] - text);
                text++;
                if ((flags & 0x200) && (textLength == 0 || *text != '0')) {
                    *--text = '0';
                    textLength++;
                }
                break;
            }

            if (!suppressOutput) {
                if (flags & 0x40) {
                    if (flags & 0x100) {
                        prefix[0] = '-';
                        prefixLength = 1;
                    } else if (flags & 1) {
                        prefix[0] = '+';
                        prefixLength = 1;
                    } else if (flags & 2) {
                        prefix[0] = ' ';
                        prefixLength = 1;
                    }
                }
                padding = fieldWidth - textLength - prefixLength;
                if (!(flags & 0xc))
                    write_multi_char(' ', padding, stream, &outputCount);
                sub_0044C450(prefix, prefixLength, stream, &outputCount);
                if ((flags & 8) && !(flags & 4))
                    write_multi_char('0', padding, stream, &outputCount);
                if (bufferIsWide && textLength > 0) {
                    unsigned short *wideCursor = (unsigned short *)text;
                    int cnt = textLength;
                    while (cnt--) {
                        int n = sub_0044E590(wcharbuf, *wideCursor++);
                        if (n <= 0)
                            break;
                        sub_0044C450(wcharbuf, n, stream, &outputCount);
                    }
                } else {
                    sub_0044C450(text, textLength, stream, &outputCount);
                }
                if (flags & 4)
                    write_multi_char(' ', padding, stream, &outputCount);
            }
            break;
        }
    }
    return outputCount;
}
}