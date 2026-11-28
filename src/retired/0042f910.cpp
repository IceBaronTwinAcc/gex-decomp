
#define BNEG(a) ((int)(0U - (unsigned int)(a)))
#define BPHASE(a) ((int)((unsigned int)(a) + 64U))
#define BQ(a) ((a)>128 ? -((a)-128>64 ? _DAT_0045A9C8[-(a)] : _DAT_0045A3C8[(a)]) : ((a)>64 ? _DAT_0045A7C8[-(a)] : _DAT_0045A5C8[(a)]))
#define BS(a) ((a)<0 ? -((a)<-256 ? BQ(BNEG(a)%256) : BQ(BNEG(a))) : ((a)>256 ? BQ((a)%256) : BQ(a)))
#define BC(a) (BPHASE(a)<0 ? -(BPHASE(a)<-256 ? BQ(BNEG(BPHASE(a))%256) : (BPHASE(a)<-128 ? -(BPHASE(a)<-192 ? _DAT_0045AAC8[(a)] : _DAT_0045A2C8[BNEG(a)]) : (BPHASE(a)<-64 ? _DAT_0045A8C8[(a)] : _DAT_0045A4C8[BNEG(a)]))) : (BPHASE(a)>256 ? BQ(BPHASE(a)%256) : (BPHASE(a)>128 ? -(BPHASE(a)>192 ? _DAT_0045A8C8[BNEG(a)] : _DAT_0045A4C8[(a)]) : (BPHASE(a)>64 ? _DAT_0045A6C8[BNEG(a)] : _DAT_0045A6C8[(a)]))))
struct BeamScratch {
    int nearX;
    int nearY;
    int farX;
    int farY;
};
struct BeamHotSpot {
    int x;
    int y;
};
extern "C" {
extern int _DAT_0045A2C8[];
extern int _DAT_0045A3C8[];
extern int _DAT_0045A4C8[];
extern int _DAT_0045A5C8[];
extern int _DAT_0045A6C8[];
extern int _DAT_0045A7C8[];
extern int _DAT_0045A8C8[];
extern int _DAT_0045A9C8[];
extern int _DAT_0045AAC8[];
extern int _DAT_0045B100;
extern int _DAT_0045B104;
extern int _DAT_0045B108;
extern int _DAT_0045b10c_XPOS;
extern int _DAT_0045b110_YPOS;
extern int gBeamSegmentEndX;
extern int gBeamSegmentStartX;
extern int gBeamSegmentEndY;
extern int gBeamSegmentStartY;
extern int _CAMERA_YPos_004a2a1c;
extern int _CAMERA_XPos_004a2a38;
extern int _GEX_pGlob_004a2ad4;
int __cdecl GOB_GetHotSpot_00419c00(int, int, int, int *, int *);
int *__cdecl GOB_AddObject_004195d0(int, int, int, int);
void __cdecl GOB_PutObjectInfrontOfObject_00419be0(int *, int *);
int __cdecl UTL_ReallyRandom_00428c80(int);
void __cdecl GOB_DisplayCelToQuad_00443ae0(int, int, int, int, int, int, int, int, int, int);
void __cdecl FUN_0042f910_GRAPHICSDRAWING(int *gob, unsigned int beamAngle) {
    BeamScratch scratch;
    BeamHotSpot hotspot;
    int iVar1, iVar2, iVar3, iVar4, iVar5, iVar10, iVar11, iVar12;
    unsigned int uVar6, uVar7;
    int *piVar8, *piVar9;
    iVar1 = GOB_GetHotSpot_00419c00((int)gob, 0, 0, &hotspot.x, &hotspot.y);
    if (iVar1 == 0)
        return;
    iVar1 = hotspot.x + gob[0x1e];
    hotspot.y += gob[0x1f];
    scratch.nearY = hotspot.y + 0x10000;
    scratch.nearX = ((-(unsigned int)((gob[0x1b] & 0x80000000U) == 0) & 0x20000) - 0x10000) + iVar1;
    iVar2 = BC((int)beamAngle) >> 8;
    if (iVar2 == 0) iVar2 = 1;
    iVar3 = BS((int)beamAngle);
    iVar3 = ((iVar3 << 8) / iVar2 >> 8) * ((0x2400000 - hotspot.y) >> 8);
    iVar2 = -iVar3;
    if ((gob[0x1b] & 0x80000000U) != 0)
        iVar2 = iVar3;
    iVar2 += iVar1;
    scratch.farX = iVar2 - 0x60000;
    gBeamSegmentEndX = iVar2 - 0x30000;
    gBeamSegmentStartX = iVar1;
    gBeamSegmentStartY = hotspot.y;
    gBeamSegmentEndY = 0x2400000;
    hotspot.x = iVar1;
    hotspot.y = gBeamSegmentStartY;
    scratch.farY = gBeamSegmentStartY;
    piVar8 = GOB_AddObject_004195d0(0x5c, iVar2 - 0x30000, 0x2400000, _GEX_pGlob_004a2ad4);
    if (piVar8 != (int *)0) {
        piVar8[0x1b] |= 0x8000;
        piVar8[0x24] = 0x7fff0000;
        iVar3 = UTL_ReallyRandom_00428c80(0x40000);
        piVar8[0x23] = -iVar3;
        piVar8[0x25] = 0x4000;
        piVar8[0x14] = 0x1b;
        piVar8[0x26] = 6;
        piVar8[0x1c] = 0x30;
        piVar8[0x38] |= 0x40;
        GOB_PutObjectInfrontOfObject_00419be0(piVar8, gob);
    }
    if (_DAT_0045B100 < 0x11)
        iVar3 = 0x10000000;
    else
        iVar3 = (int)(0x10000000 / (_DAT_0045B100 >> 4));
    iVar3 >>= 8;
    iVar4 =
        ((iVar1 - _DAT_0045B104 >> 8) * iVar3 - _CAMERA_XPos_004a2a38) + _DAT_0045B104 + _DAT_0045b10c_XPOS;
    iVar12 =
        ((iVar2 - _DAT_0045B104 >> 8) * iVar3 - _CAMERA_XPos_004a2a38) + _DAT_0045B104 + _DAT_0045b10c_XPOS;
    iVar5 =
        ((scratch.nearX - _DAT_0045B104 >> 8) * iVar3 - _CAMERA_XPos_004a2a38) + _DAT_0045B104 + _DAT_0045b10c_XPOS;
    iVar10 = ((scratch.farX - _DAT_0045B104 >> 8) * iVar3 - _CAMERA_XPos_004a2a38) + _DAT_0045B104 +
             _DAT_0045b10c_XPOS;
    iVar11 =
        ((scratch.farY - _DAT_0045B108 >> 8) * iVar3 - _CAMERA_YPos_004a2a1c) + _DAT_0045b110_YPOS + _DAT_0045B108;
    iVar1 =
        ((scratch.nearY - _DAT_0045B108 >> 8) * iVar3 - _CAMERA_YPos_004a2a1c) + _DAT_0045b110_YPOS + _DAT_0045B108;
    scratch.farX = ((0x2400000 - _DAT_0045B108 >> 8) * iVar3 - _CAMERA_YPos_004a2a1c) + _DAT_0045b110_YPOS +
               _DAT_0045B108;
    scratch.nearX = gob[0x15];
    iVar2 = gob[0x14];
    scratch.nearY = gob[0x1f];
    scratch.farY = gob[0x1e];
    gob[0x14] = 0x12;
    gob[0x15] = 0;
    GOB_DisplayCelToQuad_00443ae0((int)gob, 0, iVar4, iVar11, iVar5, iVar1, iVar12, scratch.farX, iVar10,
                                  scratch.farX);
    gob[0x14] = iVar2;
    gob[0x15] = scratch.nearX;
    gob[0x1e] = scratch.farY;
    gob[0x1f] = scratch.nearY;
}
}
