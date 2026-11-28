extern "C" int DAT_00450008;
extern "C" int DAT_0045000C;
extern "C" int DAT_00450010;
extern "C" int DAT_00450014;
extern "C" int DAT_00450018;
extern "C" int DAT_0045001C;
extern "C" int DAT_004A2B24;
extern "C" int DAT_004A2B30;
extern "C" unsigned int DAT_004A2F58;
extern "C" unsigned int DAT_004A2F5C;
extern "C" int DAT_004A2F60;
extern "C" int DAT_004A2F64;
extern "C" unsigned int* DAT_004A2F6C;
extern "C" int DAT_004A2F78;
extern "C" int DAT_004A2F88;
extern "C" int DAT_004A2F8C;
extern "C" unsigned short* FUN_004A33AC;
extern "C" void* __cdecl FUN_00402400_InnerGraphicsTilesMostInner(unsigned char, unsigned char, unsigned char, unsigned short, int);
extern "C" void __cdecl FUN_004461c0_DrawTilesInner5(void* commandPacket) {
    unsigned char* commandBytes=(unsigned char*)commandPacket;
    DAT_004A2F58=commandBytes[0xc];
    DAT_004A2F5C=commandBytes[0xd];
    DAT_004A2F60=*(short*)(commandBytes+8);
    DAT_004A2F64=*(short*)(commandBytes+0xa);
    DAT_004A2F8C=*(short*)(commandBytes+0x10);
    DAT_004A2F88=*(short*)(commandBytes+0x12);
    DAT_004A2F6C=(unsigned int*)FUN_00402400_InnerGraphicsTilesMostInner(commandBytes[4],commandBytes[5],commandBytes[6],*(unsigned short*)(commandBytes+0xe),0x100);
    if (DAT_004A2F8C>0 && DAT_004A2F88>0 && DAT_004A2F60<DAT_0045000C) {
        if (DAT_004A2F60>=DAT_00450008) {
            int end=DAT_004A2F60+DAT_004A2F8C;
            int excess=end-DAT_0045000C;
            if ((unsigned)end>=(unsigned)DAT_0045000C) DAT_004A2F8C-=excess;
        } else {
            int excess=DAT_004A2F60+DAT_004A2F8C-DAT_00450008;
            if (excess<=0) return;
            int clip=DAT_004A2F8C-excess;
            DAT_004A2F60+=clip;
            DAT_004A2F58+=clip;
            if (excess>DAT_00450018) excess=DAT_00450018;
            DAT_004A2F8C=excess;
        }
        if (DAT_004A2F64>=DAT_00450014) return;
        if (DAT_004A2F64>=DAT_00450010) {
            int end=DAT_004A2F64+DAT_004A2F88;
            int excess=end-DAT_00450014;
            if ((unsigned)end>=(unsigned)DAT_00450014) DAT_004A2F88-=excess;
        } else {
            int excess=DAT_004A2F64+DAT_004A2F88-DAT_00450010;
            if (excess<=0) return;
            int clip=DAT_004A2F88-excess;
            DAT_004A2F64+=clip;
            DAT_004A2F5C+=clip;
            if (excess>DAT_0045001C) excess=DAT_0045001C;
            DAT_004A2F88=excess;
        }
        DAT_004A2B30=0x800-DAT_004A2F8C;
        DAT_004A2B24=0x800-(DAT_004A2F8C<<1);
        unsigned char* src=(unsigned char*)(DAT_004A2F78+(DAT_004A2F5C<<11)+DAT_004A2F58);
        unsigned short* dst=(unsigned short*)((int)FUN_004A33AC+(DAT_004A2F64<<11)+(DAT_004A2F60<<1));
        do {
            int n=DAT_004A2F8C-2;
            while (n>=0) {
                int c0=((int)DAT_004A2F6C[src[0]*2-2])>>16;
                int c1=((int)DAT_004A2F6C[src[1]*2-2])>>16;
                if (c0) {
                    if (c0<0) c0=((c0>>1)&0x3def)+((dst[0]&0x7bde)>>1);
                    dst[0]=(unsigned short)c0;
                }
                if (c1) {
                    if (c1<0) c1=((c1>>1)&0x3def)+((dst[1]&0x7bde)>>1);
                    dst[1]=(unsigned short)c1;
                }
                src+=2; dst+=2; n-=2;
            }
            n+=2;
            if (n) {
                int c=((int)DAT_004A2F6C[*src*2-2])>>16;
                if (c) {
                    if (c<0) c=((c>>1)&0x3def)+((dst[0]&0x7bde)>>1);
                    dst[0]=(unsigned short)c;
                }
                ++src; ++dst;
            }
            dst=(unsigned short*)((int)dst+DAT_004A2B24);
            src+=DAT_004A2B30;
            --DAT_004A2F88;
        } while (DAT_004A2F88!=0);
    }
}