struct _LDBL12_S {
    unsigned char ld12[12];
};

extern "C" {
extern int __cdecl sub_0044A000(int character, int mask);
extern void __cdecl sub_0044EAC0(char *manptr, unsigned int digitCount, struct _LDBL12_S *ld12);
extern void __cdecl sub_0044EE60(struct _LDBL12_S *ld12, int exp, int multiplier);
extern unsigned short *D_00461198;
extern int D_004613A4;
extern char gDecimalPointCharacter;

#define ISDIGIT(character) (D_004613A4 > 1 ? sub_0044A000((unsigned char)(character), 4) : (D_00461198[(unsigned char)(character)] & 4))

unsigned int __cdecl sub_0044CBD0(
    struct _LDBL12_S *extendedResult,
    char **endPointer,
    char *input,
    int multiplier,
    int exponentScale,
    int decimalPosition,
    int allowImplicitExponent)
{
    struct _LDBL12_S parsedValue;
    char mantissaDigits[26];
    char *digitCursor = mantissaDigits;
    unsigned int digitCount = 0;
    int exponentAdjustment = 0;
    int exp = 0;
    int exponentSign = 1;
    int found_digit = 0;
    int foundDecimalPoint = 0;
    int foundExponent = 0;
    int overflow = 0;
    int underflow = 0;
    unsigned int result = 0;
    unsigned short sign = 0;
    int state = 0;
    char *cursor = input;
    char *savedCursor = input;
    char character;
    unsigned short w0;
    unsigned long lo;
    unsigned long hi;
    unsigned short w_exp;

    while (*cursor == ' ' || *cursor == '\t' || *cursor == '\n' || *cursor == '\r')
        cursor++;

    while (state != 10) {
        character = *cursor++;
        switch (state) {
        case 0:
            if (character >= '1' && character <= '9') {
                state = 3;
                cursor--;
            } else if (character == gDecimalPointCharacter) {
                state = 5;
            } else {
                switch (character) {
                case '+':
                    sign = 0;
                    state = 2;
                    break;
                case '-':
                    sign = 0x8000;
                    state = 2;
                    break;
                case '0':
                    state = 1;
                    break;
                default:
                    state = 10;
                    cursor--;
                    break;
                }
            }
            break;
        case 1:
            found_digit = 1;
            if (character >= '1' && character <= '9') {
                state = 3;
                cursor--;
            } else if (character == gDecimalPointCharacter) {
                state = 4;
            } else {
                switch (character) {
                case '+':
                case '-':
                    cursor--;
                    state = 11;
                    break;
                case '0':
                    state = 1;
                    break;
                case 'D':
                case 'E':
                case 'd':
                case 'e':
                    state = 6;
                    break;
                default:
                    state = 10;
                    cursor--;
                    break;
                }
            }
            break;
        case 2:
            if (character >= '1' && character <= '9') {
                state = 3;
                cursor--;
            } else if (character == gDecimalPointCharacter) {
                state = 5;
            } else if (character == '0') {
                state = 1;
            } else {
                state = 10;
                cursor = savedCursor;
            }
            break;
        case 3:
            found_digit = 1;
            while (ISDIGIT(character)) {
                if (digitCount < 25) {
                    *digitCursor++ = character - '0';
                    digitCount++;
                } else {
                    exponentAdjustment++;
                }
                character = *cursor++;
            }
            if (character == gDecimalPointCharacter) {
                state = 4;
            } else {
                switch (character) {
                case '+':
                case '-':
                    cursor--;
                    state = 11;
                    break;
                case 'D':
                case 'E':
                case 'd':
                case 'e':
                    state = 6;
                    break;
                default:
                    state = 10;
                    cursor--;
                    break;
                }
            }
            break;
        case 4:
            found_digit = 1;
            foundDecimalPoint = 1;
            if (digitCount == 0) {
                while (character == '0') {
                    character = *cursor++;
                    exponentAdjustment--;
                }
            }
            while (ISDIGIT(character)) {
                if (digitCount < 25) {
                    *digitCursor++ = character - '0';
                    digitCount++;
                    exponentAdjustment--;
                }
                character = *cursor++;
            }
            switch (character) {
            case '+':
            case '-':
                cursor--;
                state = 11;
                break;
            case 'D':
            case 'E':
            case 'd':
            case 'e':
                state = 6;
                break;
            default:
                state = 10;
                cursor--;
                break;
            }
            break;
        case 5:
            foundDecimalPoint = 1;
            if (ISDIGIT(character)) {
                state = 4;
                cursor--;
            } else {
                state = 10;
                cursor = savedCursor;
            }
            break;
        case 6:
            savedCursor = cursor - 2;
            if (character >= '1' && character <= '9') {
                state = 9;
                cursor--;
            } else {
                switch (character) {
                case '+':
                    state = 7;
                    break;
                case '-':
                    exponentSign = -1;
                    state = 7;
                    break;
                case '0':
                    state = 8;
                    break;
                default:
                    state = 10;
                    cursor = savedCursor;
                    break;
                }
            }
            break;
        case 7:
            if (character >= '1' && character <= '9') {
                state = 9;
                cursor--;
            } else if (character == '0') {
                state = 8;
            } else {
                state = 10;
                cursor = savedCursor;
            }
            break;
        case 8:
            foundExponent = 1;
            while (character == '0')
                character = *cursor++;
            if (character >= '1' && character <= '9') {
                state = 9;
                cursor--;
            } else {
                state = 10;
                cursor--;
            }
            break;
        case 9:
            foundExponent = 1;
            exp = 0;
            while (ISDIGIT(character)) {
                exp = exp * 10 + (character - '0');
                if (exp > 5200) {
                    exp = 5201;
                    break;
                }
                character = *cursor++;
            }
            while (ISDIGIT(character))
                character = *cursor++;
            state = 10;
            cursor--;
            break;
        case 11:
            if (allowImplicitExponent) {
                savedCursor = cursor - 1;
                switch (character) {
                case '+':
                    state = 7;
                    break;
                case '-':
                    exponentSign = -1;
                    state = 7;
                    break;
                default:
                    state = 10;
                    cursor = savedCursor;
                    break;
                }
            } else {
                state = 10;
                cursor--;
            }
            break;
        }
    }

    *endPointer = cursor;
    if (found_digit) {
        if (digitCount > 24) {
            if (mantissaDigits[23] >= 5)
                mantissaDigits[23]++;
            digitCursor--;
            exponentAdjustment++;
            digitCount = 24;
        }
        if (digitCount == 0) {
            w0 = 0;
            lo = 0;
            hi = 0;
            w_exp = 0;
        } else {
            digitCursor--;
            while (*digitCursor == 0) {
                digitCursor--;
                digitCount--;
                exponentAdjustment++;
            }
            sub_0044EAC0(mantissaDigits, digitCount, &parsedValue);
            if (exponentSign < 0)
                exp = -exp;
            exp += exponentAdjustment;
            if (!foundExponent)
                exp += exponentScale;
            if (!foundDecimalPoint)
                exp -= decimalPosition;
            if (exp > 5200) {
                overflow = 1;
            } else if (exp < -5200) {
                underflow = 1;
            } else {
                sub_0044EE60(&parsedValue, exp, multiplier);
                w0 = *(unsigned short *)(parsedValue.ld12 + 0);
                lo = *(unsigned long *)(parsedValue.ld12 + 2);
                hi = *(unsigned long *)(parsedValue.ld12 + 6);
                w_exp = *(unsigned short *)(parsedValue.ld12 + 10);
            }
        }
    }

    if (!found_digit) {
        w0 = 0;
        lo = 0;
        hi = 0;
        w_exp = 0;
        result = 4;
    } else if (overflow) {
        w_exp = 0x7fff;
        hi = 0x80000000;
        w0 = 0;
        lo = 0;
        result = 2;
    } else if (underflow) {
        w0 = 0;
        lo = 0;
        hi = 0;
        w_exp = 0;
        result = 1;
    }

    w_exp |= sign;
    *(unsigned short *)(extendedResult->ld12 + 0) = w0;
    *(unsigned long *)(extendedResult->ld12 + 2) = lo;
    *(unsigned long *)(extendedResult->ld12 + 6) = hi;
    *(unsigned short *)(extendedResult->ld12 + 10) = w_exp;
    return result;
}
}