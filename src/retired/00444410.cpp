extern "C" {
extern int DAT_0047EDB0;
extern int DAT_004A2AC8;
extern unsigned short DAT_004610A0;
extern unsigned short D_004610A2;
extern unsigned short D_004610A4;
extern unsigned short D_004610A6;
extern unsigned short DAT_004610A8;
extern unsigned short D_004610AA;
extern unsigned short D_004610AC;
extern unsigned short D_004610AE;
extern unsigned short DAT_004610B0;
extern unsigned short D_004610B2;
extern unsigned short D_004610B4;
extern unsigned short D_004610B6;
extern unsigned short DAT_004610B8;
extern unsigned short D_004610BA;
extern unsigned short D_004610BC;
extern unsigned short D_004610BE;
}
struct RezColours { unsigned short colour[14]; };
extern "C" void __cdecl RezzifyPLUT_00444410(unsigned short *plut)
{
    unsigned char *base = (unsigned char *)plut - 4;
    if (DAT_0047EDB0 != DAT_004A2AC8) {
        unsigned short t;
        DAT_0047EDB0 = DAT_004A2AC8;
        t=DAT_004610A0; DAT_004610A0=D_004610A2; D_004610A2=D_004610A4; D_004610A4=D_004610A6; D_004610A6=t;
        t=DAT_004610A8; DAT_004610A8=D_004610AA; D_004610AA=D_004610AC; D_004610AC=D_004610AE; D_004610AE=t;
        t=DAT_004610B0; DAT_004610B0=D_004610B2; D_004610B2=D_004610B4; D_004610B4=D_004610B6; D_004610B6=t;
        t=DAT_004610B8; DAT_004610B8=D_004610BA; D_004610BA=D_004610BC; D_004610BC=D_004610BE; D_004610BE=t;
    }
    *(struct RezColours *)(base + 6) = *(struct RezColours *)(void *)&DAT_004610A0;
    *(unsigned short *)(base + 2)=0xffff;
}