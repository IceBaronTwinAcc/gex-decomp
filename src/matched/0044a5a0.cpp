extern "C" {
extern unsigned char D_004613C8;
char * __cdecl FUN_0044A3C0(double *, char *, int);
char * __cdecl __cftof_g(double *value, char *buffer, int digits) {
    D_004613C8 = 1;
    char *result = FUN_0044A3C0(value, buffer, digits);
    D_004613C8 = 0;
    return result;
}
}