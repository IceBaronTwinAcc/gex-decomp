extern "C" {
extern volatile int D_004642D8;
extern int DAT_004A2AC8;
extern volatile int D_004642E0;
extern volatile short DAT_004642e4;
extern short D_004642E6[255];
extern unsigned int __cdecl UTL_ReallyRandom32_00428c60(void);
void __cdecl RezInit_00436cf0(void) {
    int i;
    short *noiseTable;
    int noiseValue;
    if (D_004642D8 != DAT_004A2AC8) {
        D_004642D8 = DAT_004A2AC8;
        D_004642E0 = 0xffffff01;
        DAT_004642e4 = 0;
        noiseTable = D_004642E6;
        for (i = 255; i; i--)
            *noiseTable++ = noiseValue = (UTL_ReallyRandom32_00428c60() & 1) ? 0 : 0x7fff;
    }
}
}
