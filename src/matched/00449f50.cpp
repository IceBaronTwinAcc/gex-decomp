extern "C" {
struct Result_00461190 { int type; int length; int pad8[2]; int low; int high; };
extern Result_00461190 *D_00461190;
int __cdecl D_0044CBD0(int *, int *, const char *, int, int, int, int);
int __cdecl crt_convert_extended_to_double(int *, int *);
}
extern "C" int __cdecl crt_parse_float_with_status(const char *text) {
    int local[6];
    int type = 0;
    int kind = D_0044CBD0(&local[3], &local[2], text, type, type, type, type);
    if ((kind & 4) != 0) {
        type = 0x200;
        local[0] = 0;
        local[1] = 0;
    } else {
        int conversion = crt_convert_extended_to_double(&local[3], &local[0]);
        if ((kind & 2) != 0 || conversion == 1) type = 0x80;
        if ((kind & 1) != 0 || conversion == 2) type |= 0x100;
    }
    D_00461190->type = type;
    D_00461190->length = local[2] - (int)text;
    Result_00461190 *result = (Result_00461190 *volatile &)D_00461190;
    result->high = local[1];
    result->low = local[0];
    return (int)D_00461190;
}
