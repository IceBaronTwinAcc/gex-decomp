extern "C" {
// Unused declarations below are compiler-state padding, not recovered source:
// VC4 orders commutative operands/registers by internal symbol numbering,
// which the original headers set. They emit no code or relocations.
// See docs/knowledge/symbol-numbering.md.
extern int decl_pad_0;
extern int decl_pad_1;
extern int DAT_0045A9C8[];
extern int DAT_0045A3C8[];
extern int DAT_0045A7C8[];
extern int DAT_0045A5C8[];
int __cdecl math_sample_half_turn_wave_over_interval(int start, int end, int position)
{
    return ((((position - start) << 7) / (end - start)) < 0 ? -((-(((position - start) << 7) / (end - start))) > 256 ? (((-(((position - start) << 7) / (end - start))) % 256) > 128 ? -((((-(((position - start) << 7) / (end - start))) % 256) - 128) > 64 ? DAT_0045A9C8[-(((-(((position - start) << 7) / (end - start))) % 256))] : DAT_0045A3C8[((-(((position - start) << 7) / (end - start))) % 256)]) : (((-(((position - start) << 7) / (end - start))) % 256) > 64 ? DAT_0045A7C8[-((-(((position - start) << 7) / (end - start))) % 256)] : DAT_0045A5C8[(-(((position - start) << 7) / (end - start))) % 256])) : ((-(((position - start) << 7) / (end - start))) > 128 ? -(((-(((position - start) << 7) / (end - start))) - 128) > 64 ? DAT_0045A9C8[-((-(((position - start) << 7) / (end - start))))] : DAT_0045A3C8[(-(((position - start) << 7) / (end - start)))]) : ((-(((position - start) << 7) / (end - start))) > 64 ? DAT_0045A7C8[-(-(((position - start) << 7) / (end - start)))] : DAT_0045A5C8[-(((position - start) << 7) / (end - start))]))) : ((((position - start) << 7) / (end - start)) > 256 ? (((((position - start) << 7) / (end - start)) % 256) > 128 ? -((((((position - start) << 7) / (end - start)) % 256) - 128) > 64 ? DAT_0045A9C8[-(((((position - start) << 7) / (end - start)) % 256))] : DAT_0045A3C8[((((position - start) << 7) / (end - start)) % 256)]) : (((((position - start) << 7) / (end - start)) % 256) > 64 ? DAT_0045A7C8[-((((position - start) << 7) / (end - start)) % 256)] : DAT_0045A5C8[(((position - start) << 7) / (end - start)) % 256])) : ((((position - start) << 7) / (end - start)) > 128 ? -(((((position - start) << 7) / (end - start)) - 128) > 64 ? DAT_0045A9C8[-((((position - start) << 7) / (end - start)))] : DAT_0045A3C8[(((position - start) << 7) / (end - start))]) : ((((position - start) << 7) / (end - start)) > 64 ? DAT_0045A7C8[-(((position - start) << 7) / (end - start))] : DAT_0045A5C8[((position - start) << 7) / (end - start)]))));
}
}
// Rejudge after verified conditional-jump relocation repair.
