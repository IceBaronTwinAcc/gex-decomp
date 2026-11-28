struct _LDOUBLE_10 {
    unsigned long lo;
    unsigned long hi;
    unsigned short exp;
};

struct _LDBL12_S {
    unsigned char extendedValue[12];
};

struct FOS {
    short exp;
    char sign;
    char mantissaLength;
    char mantissa[22];
};

extern "C" {
extern void __cdecl sub_0044E9D0(void *a, void *b);
extern void __cdecl ___shl_12(void *a);
extern void __cdecl ___shr_12(void *a);
extern void __cdecl sub_0044EBB0(void *a, void *b);
extern void __cdecl sub_0044EE60(void *a, int b, int c);
extern void * __cdecl memcpy(void *, const void *, unsigned int);
extern char STR_00450428[];
extern char STR_00450430[];
extern char STR_00450438[];
extern char STR_00450440[];

#define U_EXP_12(digitCursor) (*(unsigned short *)((digitCursor)->extendedValue + 10))
#define UL_HI_12(digitCursor) (*(unsigned long *)((digitCursor)->extendedValue + 6))
#define UL_LO_12(digitCursor) (*(unsigned long *)((digitCursor)->extendedValue + 2))
#define U_W0_12(digitCursor)  (*(unsigned short *)((digitCursor)->extendedValue + 0))

int __cdecl sub_0044EEE0(struct _LDOUBLE_10 value, int digitCount, unsigned int formatFlags, struct FOS *formatted)
{
    unsigned char oneTenth[12] = { 0xcc, 0xcc, 0xcc, 0xcc, 0xcc, 0xcc, 0xcc, 0xcc, 0xcc, 0xcc, 0xfb, 0x3f };
    struct _LDBL12_S extendedValue;
    struct _LDBL12_S extendedValueCopy;
    int conversionStatus = 1;
    unsigned short sign;
    unsigned short binaryExponent;
    short decimalExponent;
    int shift;
    int i;
    char *digitCursor;
    char roundingDigit;

    sign = value.exp & 0x8000;
    binaryExponent = value.exp & 0x7fff;
    if (sign)
        formatted->sign = '-';
    else
        formatted->sign = ' ';

    if (binaryExponent == 0 && value.hi == 0 && value.lo == 0) {
        formatted->sign = ' ';
        formatted->exp = 0;
        formatted->mantissaLength = 1;
        formatted->mantissa[0] = '0';
        formatted->mantissa[1] = 0;
        return 1;
    }

    if (binaryExponent == 0x7fff) {
        formatted->exp = 1;
        if (!(value.hi == 0x80000000 && value.lo == 0) && !(((unsigned char *)&value)[7] & 0x40)) {
            conversionStatus = 0;
            memcpy(formatted->mantissa, STR_00450440, 7);
            formatted->mantissaLength = 6;
        } else if (sign && value.hi == 0xc0000000 && value.lo == 0) {
            conversionStatus = 0;
            memcpy(formatted->mantissa, STR_00450438, 6);
            formatted->mantissaLength = 5;
        } else if (value.hi == 0x80000000 && value.lo == 0) {
            conversionStatus = 0;
            memcpy(formatted->mantissa, STR_00450430, 6);
            formatted->mantissaLength = 5;
        } else {
            conversionStatus = 0;
            memcpy(formatted->mantissa, STR_00450428, 7);
            formatted->mantissaLength = 6;
        }
    } else {
        decimalExponent = (short)((19728L * (unsigned int)binaryExponent + 77L * (((unsigned int)(binaryExponent >> 8)) + 2 * (value.hi >> 24)) - 0x134312f4L) >> 16);
        U_EXP_12(&extendedValue) = binaryExponent;
        UL_HI_12(&extendedValue) = value.hi;
        UL_LO_12(&extendedValue) = value.lo;
        U_W0_12(&extendedValue) = 0;
        sub_0044EE60(&extendedValue, -decimalExponent, 1);
        if (U_EXP_12(&extendedValue) >= 0x3fff) {
            decimalExponent++;
            sub_0044EBB0(&extendedValue, oneTenth);
        }
        formatted->exp = decimalExponent;
        if (formatFlags & 1) {
            digitCount += decimalExponent;
            if (digitCount <= 0) {
                formatted->sign = ' ';
                formatted->exp = 0;
                formatted->mantissaLength = 1;
                formatted->mantissa[0] = '0';
                formatted->mantissa[1] = 0;
                return 1;
            }
        }
        if (digitCount > 21)
            digitCount = 21;

        shift = (int)U_EXP_12(&extendedValue) - 0x3ffe;
        U_EXP_12(&extendedValue) = 0;
        for (i = 0; i < 8; i++)
            ___shl_12(&extendedValue);
        if (shift < 0) {
            int cnt = (-shift) & 0xff;
            for (i = 0; i < cnt; i++)
                ___shr_12(&extendedValue);
        }

        digitCursor = formatted->mantissa;
        digitCount++;
        while (digitCount > 0) {
            extendedValueCopy = extendedValue;
            ___shl_12(&extendedValue);
            ___shl_12(&extendedValue);
            sub_0044E9D0(&extendedValue, &extendedValueCopy);
            ___shl_12(&extendedValue);
            *digitCursor++ = extendedValue.extendedValue[11] + '0';
            extendedValue.extendedValue[11] = 0;
            digitCount--;
        }

        roundingDigit = *--digitCursor;
        digitCursor--;
        if (roundingDigit >= '5') {
            while (digitCursor >= formatted->mantissa && *digitCursor == '9')
                *digitCursor-- = '0';
            if (digitCursor < formatted->mantissa) {
                formatted->exp++;
                digitCursor++;
            }
            (*digitCursor)++;
        } else {
            while (digitCursor >= formatted->mantissa && *digitCursor == '0')
                digitCursor--;
            if (digitCursor < formatted->mantissa) {
                formatted->exp = 0;
                formatted->mantissa[0] = '0';
                formatted->sign = ' ';
                formatted->mantissaLength = 1;
                formatted->mantissa[1] = 0;
                return 1;
            }
        }
        formatted->mantissaLength = (char)(digitCursor - formatted->mantissa + 1);
        formatted->mantissa[formatted->mantissaLength] = 0;
    }
    return conversionStatus;
}
}