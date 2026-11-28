extern "C" {
unsigned char D_004613C8;
void __cdecl FUN_0044A280(double *, char *, unsigned int, int);
void __cdecl __cftoe_g(double *value, char *buffer, unsigned int size, int digits)
{
    D_004613C8 = 1;
    FUN_0044A280(value, buffer, size, digits);
    D_004613C8 = 0;
}
}