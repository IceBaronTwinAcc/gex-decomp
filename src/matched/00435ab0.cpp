typedef struct GXObject {
    unsigned char _pad0[0xc]; void *gob_objectLoadData; unsigned char _pad10[0x68];
    int gob_xpos; int gob_ypos; unsigned char _pad80[0x10]; int gob_maxyVel; int gob_yAccl; int gob_work0;
    unsigned char _pad9c[0x10]; int gob_work5; int gob_work6; unsigned int gob_work7;
} GXObject;
extern "C" {
extern int DAT_0045b7a8; extern int DAT_0045b7ac; extern void *GEX_pGlob_004a2ad4; extern int DAT_0045b7d0;
extern int CAMERA_XPos_004a2a38; extern int CAMERA_YPos_004a2a1c; extern int DAT_00456AFC; extern int FUN_004A281C;
unsigned int __cdecl UTL_ReallyRandom32_00428c60(void);
void __cdecl VSIT_PlayVoiceSituation_0041f8c0(int);
void __cdecl ob2Init_00435ab0(GXObject *gob) {
    if (gob->gob_work7 & 3) { gob->gob_yAccl = DAT_0045b7a8; gob->gob_maxyVel = DAT_0045b7ac; }
    gob->gob_objectLoadData = GEX_pGlob_004a2ad4;
    if (DAT_0045b7d0) { gob->gob_work5 = gob->gob_xpos - CAMERA_XPos_004a2a38; gob->gob_work6 = gob->gob_ypos - CAMERA_YPos_004a2a1c; }
    switch (gob->gob_work0) {
    case 1: if (UTL_ReallyRandom32_00428c60() & 1) VSIT_PlayVoiceSituation_0041f8c0(0x4b); else VSIT_PlayVoiceSituation_0041f8c0(0x5c); break;
    case 2: if (UTL_ReallyRandom32_00428c60() & 1) VSIT_PlayVoiceSituation_0041f8c0(0x5d); else VSIT_PlayVoiceSituation_0041f8c0(0x4c); break;
    case 4: VSIT_PlayVoiceSituation_0041f8c0(0x4e); break;
    case 6: VSIT_PlayVoiceSituation_0041f8c0(0x52); break;
    case 3: case 5: case 7: case 8: case 9: case 10: break;
    }
    if (FUN_004A281C < DAT_00456AFC) VSIT_PlayVoiceSituation_0041f8c0(0x45);
}
}