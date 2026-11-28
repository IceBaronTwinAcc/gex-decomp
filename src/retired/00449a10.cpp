struct FLT_RES {
    int flags;
    int nbytes;
    int lval;
    int pad;
    double dval;
};

extern "C" {
extern int D_004613A4;
extern unsigned short *D_00461198;
extern int __cdecl sub_0044A000(int, int);
extern struct FLT_RES * __cdecl sub_00449F50(const char *, int, int, int);
extern unsigned int __cdecl strlen(const char *);

double __cdecl sub_00449A10(const char *nptr)
{
    while (D_004613A4 > 1 ? sub_0044A000((unsigned char)*nptr, 8) : (int)(D_00461198[(unsigned char)*nptr] & 8))
        nptr++;
    return sub_00449F50(nptr, strlen(nptr), 0, 0)->dval;
}
}