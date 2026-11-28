extern "C" {
unsigned int __cdecl INPUT_GetActiveKeys_00404ba0(int);
extern unsigned int D_004A27E0[4];
extern unsigned int D_004A27D8[4];
extern unsigned char DAT_00400000;

int __cdecl PCTranslateBits_0040f7a0(int param_1, unsigned int param_2, unsigned int *currentInputBits)
{
    unsigned int keyInput = INPUT_GetActiveKeys_00404ba0(0);
    D_004A27E0[0] = 0;
    if (keyInput & 0x1000u)
        D_004A27E0[0] = 0x40000000u;
    if (keyInput & 0x4000u)
        D_004A27E0[0] |= 0x80000000u;
    if (keyInput & 0x8000u)
        D_004A27E0[0] |= 0x10000000u;
    if (keyInput & 0x2000u)
        D_004A27E0[0] |= 0x20000000u;
    if (keyInput & 0x80u)
        D_004A27E0[0] |= 0x08000000u;
    if (keyInput & 0x40u)
        D_004A27E0[0] |= 0x04000000u;
    if (keyInput & 0x10u)
        D_004A27E0[0] |= 0x00100000u;
    if (keyInput & 0x20u)
        D_004A27E0[0] |= 0x02000000u;
    if (keyInput & 0x800u)
        D_004A27E0[0] |= 0x01000000u;
    if (keyInput & 0x100u)
        D_004A27E0[0] |= 0x00800000u;
    if (keyInput & 8u)
        D_004A27E0[0] |= 0x00400000u;
    if (keyInput & 4u)
        D_004A27E0[0] |= 0x00200000u;
    if (keyInput & 2u)
        D_004A27E0[0] |= 0x00080000u;
    if (keyInput & 1u)
        D_004A27E0[0] |= 0x00040000u;
    D_004A27D8[0] |= D_004A27E0[0];
    if (param_1 > 1) {
        *currentInputBits = 0;
        return 1;
    }
    *currentInputBits = D_004A27E0[0];
    return 1;
}
}