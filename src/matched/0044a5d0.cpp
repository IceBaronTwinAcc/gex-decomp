extern "C" {
extern "C" void __cdecl FUN_0044A280(double*, char*, int, int);
extern "C" void __cdecl FUN_0044A3C0(double*, char*, int);
extern "C" void __cdecl FUN_0044A4C0(double*, char*, int, int);

extern "C" void __cdecl crt_format_floating_point(double* value, char* buffer, int format, int precision, int mode)
{
    if (format != 0x65 && format != 0x45) {
        if (format == 0x66) {
            FUN_0044A3C0(value, buffer, precision);
            return;
        }
        FUN_0044A4C0(value, buffer, precision, mode);
        return;
    }
    FUN_0044A280(value, buffer, precision, mode);
}
}
