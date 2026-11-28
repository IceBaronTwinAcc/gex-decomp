extern "C" {
extern u32 D_0047EF18;
extern u32 D_0047EF10[4];
extern u8 *D_0047EF1C;
extern u8 D_0047EEF0[];
extern u8 D_0047EEF2[];
extern u8 D_0047EEF4[];
}
extern "C" void crt_unpack_double_to_extended(u32 *out, u32 *doubleValue);
extern "C" s32 crt_format_extended_decimal_digits(u32 a, u32 b, u32 c, s32 d, s32 e, void *f);
extern "C" u32 *crt_format_double_digits(u32 doubleValue) {
  u32 extendedValueWords[3];
  crt_unpack_double_to_extended(extendedValueWords, &doubleValue);
  D_0047EF18 = crt_format_extended_decimal_digits(extendedValueWords[0], extendedValueWords[1], extendedValueWords[2], 0x11, 0, D_0047EEF0);
  D_0047EF1C = D_0047EEF4;
  D_0047EF10[0] = *(s8 *)D_0047EEF2;
  D_0047EF10[1] = *(s16 *)D_0047EEF0;
  return D_0047EF10;
}