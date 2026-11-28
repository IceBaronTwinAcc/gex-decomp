struct GexObj { int pad[0x15]; int frame; int pad2[8]; int x; int y; int pad3[8]; int state; int pad4[8]; int angle; int pad5[3]; int targetX; int targetY; };
extern "C" GexObj *gObject315Head;
extern "C" GexObj *DAT_00464610, *DAT_00464614, *DAT_00464618, *DAT_0046461C, *DAT_00464620, *DAT_00464624, *DAT_00464628, *DAT_0046462C;
extern "C" int DAT_00464520, DAT_00464524, gObject315Heading;
extern "C" int gObject315DiveSpeed, gObject315DiveAcceleration, gObject315DiveMode, gObject315DiveOriginX, gObject315DiveProgress, gObject315DiveOriginY;
extern "C" int DAT_004A27FC, DAT_004A2A1C;
extern "C" int DAT_0045FF10[0xB], DAT_0045FF38[0xB], DAT_0045FF60[0xB], DAT_0045FF88[0xB];
extern "C" { extern int DAT_0045A2C8[], DAT_0045A3C8[], DAT_0045A4C8[], DAT_0045A5C8[], DAT_0045A6C8[], DAT_0045A7C8[], DAT_0045A8C8[], DAT_0045A9C8[], DAT_0045AAC8[]; }
extern "C" void __cdecl FUN_00439640_HuntDiveInner(GexObj*);
extern "C" void __cdecl GOB_PutObjectBehindObject_00419bc0(GexObj*, int);
extern "C" void __cdecl GOB_PutObjectInfrontOfObject_00419be0(GexObj*, GexObj*);
extern "C" void __cdecl SND_PlaySound_0041a340(GexObj*, int);
extern "C" int __cdecl FUN_00439130_KFInner(int, int);
extern "C" int __cdecl FUN_00439170(int);
extern "C" void __cdecl FUN_004394b0_HuntDiveInner_Music(GexObj*);
#define Q(a) ((a)>128 ? -((a)-128>64 ? DAT_0045A9C8[-(a)] : DAT_0045A3C8[(a)]) : ((a)>64 ? DAT_0045A7C8[-(a)] : DAT_0045A5C8[(a)]))
#define S(a) ((a)<0 ? -(-(a)>256 ? Q((-(a))%256) : Q(-(a))) : ((a)>256 ? Q((a)%256) : Q(a)))
#define C(a) ((a)+64<0 ? -(-((a)+64)>256 ? Q((-((a)+64))%256) : (-((a)+64)>128 ? -(-((a)+64)-128>64 ? DAT_0045AAC8[(a)] : DAT_0045A2C8[-(a)]) : (-((a)+64)>64 ? DAT_0045A8C8[(a)] : DAT_0045A4C8[-(a)]))) : ((a)+64>256 ? Q(((a)+64)%256) : ((a)+64>128 ? -((a)+64-128>64 ? DAT_0045A8C8[-(a)] : DAT_0045A4C8[(a)]) : ((a)+64>64 ? DAT_0045A6C8[-(a)] : DAT_0045A6C8[(a)]))))
#define o gObject315Head
extern "C" int __cdecl FUN_004397f0_HuntDiveInner(void)
{
    int state, previousDiveProgress, previousAngle, i, *segmentObjects=(int*)&DAT_00464614;
    int sine, cosine, diveRadius;
    FUN_00439640_HuntDiveInner(o);
    state=o->state;
    if (state>1) {
        gObject315DiveSpeed += gObject315DiveAcceleration;
        if (gObject315DiveSpeed<0x8000) gObject315DiveSpeed=0x8000;
        if (gObject315DiveMode==5) {
            DAT_004A2A1C=o->y-0xa00000;
            if (DAT_004A2A1C>0x26d00000) DAT_004A2A1C=0x26d00000;
            if (gObject315DiveSpeed>0xf0000) gObject315DiveSpeed=0xf0000;
        }
        previousDiveProgress=gObject315DiveProgress;
        gObject315DiveProgress += gObject315DiveSpeed;
        if (previousDiveProgress<DAT_00464524-0x20000 && gObject315DiveProgress>=DAT_00464524-0x20000) SND_PlaySound_0041a340(o,0x13e);
        if (gObject315DiveProgress>=DAT_00464524-0x20000) o->state=9;
        else if (gObject315DiveProgress<0xf0000) { SND_PlaySound_0041a340(o,0x13f); o->state=2; }
        else if (gObject315DiveProgress<0x1e0000) o->state=3;
        else if (gObject315DiveProgress<0x2d0000) o->state=4;
        else if (gObject315DiveProgress>DAT_00464524-0xf0000) o->state=8;
        else if (gObject315DiveProgress>DAT_00464524-0x1e0000) o->state=7;
        else if (gObject315DiveProgress>DAT_00464524-0x2d0000) o->state=6;
        else o->state=5;
        if ((DAT_00464524>>1)<gObject315DiveProgress && gObject315DiveMode!=5) gObject315DiveAcceleration=-0x6000;
        o->frame=DAT_0045FF10[o->state];
    } else {
        if (state==1 && DAT_00464520%5==0) {
            if (++o->frame>3) { o->frame=4; o->state=2; GOB_PutObjectInfrontOfObject_00419be0(o,DAT_00464614); }
            return 0;
        }
        if (state==0) { GOB_PutObjectBehindObject_00419bc0(o,DAT_004A27FC); o->frame=1; o->state=1; return 0; }
    }
    sine=S(gObject315Heading); cosine=C(gObject315Heading);
    diveRadius=gObject315DiveProgress>>16; o->x=gObject315DiveOriginX-sine*diveRadius; o->y=gObject315DiveOriginY+cosine*diveRadius;
    if (gObject315DiveMode==5) {
        int delta=o->y-gObject315DiveOriginY;
        int d=delta&0xff0000;
        int q=S(d>>16);
        o->x=gObject315DiveOriginX+(15-(delta>>24))*q;
    }
    previousAngle=o->angle; o->angle=FUN_00439170(FUN_00439130_KFInner(o->x-o->targetX,o->y-o->targetY));
    { int delta = (int)((unsigned int)o->angle - (unsigned int)previousAngle); int sign = delta >> 31; if ((int)((unsigned int)(delta ^ sign) - (unsigned int)sign) > 0xa0000) o->angle=previousAngle; }
    for (i=0;i<7;i++) {
        GexObj *p=(GexObj*)segmentObjects[i]; FUN_00439640_HuntDiveInner(p);
        if (gObject315DiveMode==5 && gObject315DiveSpeed>0xc0000) p->y=((GexObj*)segmentObjects[i-1])->y-0x180000;
        if (i==1) {
            if (p->state>=3 && p->state<=7) { if (++p->frame>11) { SND_PlaySound_0041a340(o,0x140); p->frame=3; } }
            else p->frame=DAT_0045FF88[p->state];
        } else if (i==6) {
            p->frame=DAT_0045FF60[p->state];
            if (p->state>1 && p->state<9) FUN_004394b0_HuntDiveInner_Music(p);
            if (p->state==9) return 1;
        } else p->frame=DAT_0045FF38[p->state];
        if (p->state<=1) p->angle=o->angle;
        else { p->angle=FUN_00439170(FUN_00439130_KFInner(p->x-p->targetX,p->y-p->targetY)); { int delta = (int)((unsigned int)p->angle - (unsigned int)previousAngle); int sign = delta >> 31; if ((int)((unsigned int)(delta ^ sign) - (unsigned int)sign) > 0xa0000) p->angle=previousAngle; } }
    }
    return 0;
}
#undef o