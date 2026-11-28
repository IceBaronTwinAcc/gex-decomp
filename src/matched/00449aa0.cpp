extern "C" {
extern void *D_004613B0;
extern void *D_004613B4;
extern void *D_004613B8;
extern void *D_004613BC;
extern void *D_004613C0;
extern void *D_004613C4;
extern void __cdecl crt_trim_trailing_fraction_zeros(void);
extern void __cdecl crt_parse_float_or_double_into(void);
extern void __cdecl crt_insert_decimal_point(void);
extern void __cdecl fpMathIsNonNegative(void);
extern void __cdecl crt_format_floating_point(void);

void __cdecl crt_init_float_conversion_dispatch(void)
{
    D_004613B4 = (void *)crt_trim_trailing_fraction_zeros;
    D_004613B8 = (void *)crt_parse_float_or_double_into;
    D_004613BC = (void *)crt_insert_decimal_point;
    D_004613C0 = (void *)fpMathIsNonNegative;
    D_004613B0 = (void *)crt_format_floating_point;
    D_004613C4 = (void *)crt_format_floating_point;
}
}