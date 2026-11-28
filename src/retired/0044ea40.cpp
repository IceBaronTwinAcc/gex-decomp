extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
extern int probe_pad_2;
extern int probe_pad_3;
extern int probe_pad_4;
extern int probe_pad_5;
extern int probe_pad_6;
extern int probe_pad_7;
extern int probe_pad_8;
extern int probe_pad_9;
extern int probe_pad_10;
extern int probe_pad_11;
extern int probe_pad_12;
extern int probe_pad_13;
extern int probe_pad_14;
extern int probe_pad_15;
extern int probe_pad_16;
extern int probe_pad_17;
extern int probe_pad_18;
extern int probe_pad_19;
extern int probe_pad_20;
extern int probe_pad_21;
}
typedef unsigned int uint;
extern "C" {
void __cdecl ___shl_12(uint *value)
{
    uint first = *value;
    uint second = value[1];
    uint firstCarry = first >> 0x1f;
    uint secondCarry = second >> 0x1f;
    *value = first * 2;
    value[1] = second * 2 | firstCarry;
    value[2] = value[2] * 2 | secondCarry;
}
}
