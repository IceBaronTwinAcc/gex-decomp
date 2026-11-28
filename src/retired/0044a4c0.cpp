extern "C" {
struct STRFLT { int sign; int decpt; };
extern STRFLT *D_0047EDE0;
extern int D_004613CC;
extern unsigned char D_004613D0;
STRFLT * __cdecl _fltout(double);
void __cdecl D_0044D610(char *, unsigned int, STRFLT *);
void __cdecl _cftof_g(double *, char *, unsigned int);
void __cdecl _cftoe_g(double *, char *, unsigned int, int);
void __cdecl __cftog(double *value, char *buffer, unsigned int digits, int mode)
{
    D_0047EDE0 = _fltout(*value);
    D_004613CC = D_0047EDE0->decpt - 1;
    char *start;
    D_0044D610(start = buffer + ((unsigned)(D_0047EDE0->sign - 0x2d) <= 1), digits, D_0047EDE0);
    int flag = D_0047EDE0->decpt - 1 > D_004613CC;
    D_004613D0 = flag;
    D_004613CC = D_0047EDE0->decpt - 1;
    if (D_004613CC < -4 || (int)digits <= D_004613CC) {
        _cftoe_g(value, buffer, digits, mode);
    } else {
        if (flag) {
            char *p = start;
            do { ++p; } while (p[-1] != 0);
            p[-2] = 0;
        }
        _cftof_g(value, buffer, digits);
    }
}
}