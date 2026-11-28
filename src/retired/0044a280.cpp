extern "C" {
struct STRFLT { int sign; int decpt; int _pad8; char *digits; };
extern unsigned char D_004613C8;
extern unsigned char _DAT_004613a8;
extern STRFLT *D_0047EDE0;
extern char STR_00450078[6];
STRFLT *__cdecl _fltout(double value);
void __cdecl sub_0044A640(char *buffer, int count);
void __cdecl D_0044D610(char *buffer, int count, STRFLT *digits);
char *__cdecl __cftoe(double *value, char *buffer, int size, int caps)
{
    STRFLT *digits;
    char *p;
    if (D_004613C8 != 0) {
        digits = D_0047EDE0;
        sub_0044A640(buffer + ((unsigned int)(digits->sign - 0x2d) < 1u), size > 0);
    } else {
        digits = _fltout(*value);
        D_0044D610(buffer + ((unsigned int)(digits->sign - 0x2d) < 1u) + (size > 0), size + 1, digits);
    }
    p = buffer;
    if ((unsigned int)(digits->sign - 0x2d) < 1u) {
        p = buffer + 1;
        *buffer = '-';
    }
    if (size > 0) {
        p[0] = p[1];
        ++p;
        *p = _DAT_004613a8;
    }
    *(int *)(p + size + (D_004613C8 == 0)) = *(int *)STR_00450078;
    *(short *)(p + size + (D_004613C8 == 0) + 4) = *(short *)(STR_00450078 + 4);
    p += size + (D_004613C8 == 0);
    if (caps != 0)
        *p = 'E';
    ++p;
    if (digits->digits[0] != '0') {
        int e = digits->decpt - 1;
        if (e < 0) {
            e = -e;
            *p = '-';
        }
        ++p;
        if (e >= 100) {
            *p += (char)(e / 100);
            e %= 100;
        }
        ++p;
        if (e >= 10) {
            *p += (char)(e / 10);
            e %= 10;
        }
        p[1] += (char)e;
    }
    return buffer;
}
}