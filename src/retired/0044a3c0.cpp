extern "C" {
struct STRFLT { volatile int sign; volatile int decpt; };
extern volatile unsigned char D_004613C8;
extern int D_004613CC;
extern unsigned char DAT_004613a8;
extern STRFLT *D_0047EDE0;
STRFLT *__cdecl _fltout(double value);
void __cdecl D_0044D610(char *buffer, int count, STRFLT *digits);
void __cdecl sub_0044A640(char *buffer, int count);
void *__cdecl memset(void *destination, int value, unsigned int count);
char *__cdecl __cftof(double *value, char *buffer, int digits)
{
    STRFLT *number;
    if (D_004613C8) {
        number = D_0047EDE0;
        char *p = buffer + ((unsigned int)(number->sign - 0x2d) <= 1U);
        if (D_004613CC == digits) {
            p += D_004613CC;
            p[0] = '0';
            p[1] = 0;
        }
    } else {
        number = _fltout(*value);
        D_0044D610(buffer + ((unsigned int)(number->sign - 0x2d) <= 1U), number->decpt + digits, number);
    }
    char *out = buffer;
    if (number->sign == 0x2d) {
        out = buffer + 1;
        *buffer = '-';
    }
    if (number->decpt <= 0) {
        sub_0044A640(out, 1);
        *out++ = '0';
    } else {
        out += number->decpt;
    }
    if (digits > 0) {
        sub_0044A640(out, 1);
        *out++ = DAT_004613a8;
        int decimal = number->decpt;
        if (decimal < 0) {
            int zeros = -decimal;
            if (!D_004613C8 && digits <= zeros)
                zeros = digits;
            sub_0044A640(out, zeros);
            memset(out, '0', (unsigned int)zeros);
        }
    }
    return buffer;
}
}