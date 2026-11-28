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
}
typedef struct GXObject { unsigned char _pad0[0x7c]; int gob_ypos; unsigned char _pad80[0xc]; int gob_yVel; unsigned char _pad90[0x34]; int gob_angle; unsigned char _padC8[0x10]; int gob_yold; } GXObject;
typedef struct AngleBox { int unk0[6]; int left; int right; int top; int bottom; } AngleBox;
typedef struct GexTileStruct GexTileStruct;
extern "C" {
extern int decl_pad_0; extern int decl_pad_1; extern int decl_pad_2; extern int decl_pad_3; extern int decl_pad_4;
extern int decl_pad_5; extern int decl_pad_6; extern int decl_pad_7; extern int decl_pad_8; extern int decl_pad_9;
extern int decl_pad_10; extern int decl_pad_11; extern int decl_pad_12; extern int decl_pad_13; extern int decl_pad_14;
extern int decl_pad_15; extern int decl_pad_16; extern int decl_pad_17; extern int decl_pad_18; extern int decl_pad_19;
extern int DAT_004a025c; extern int DAT_004a0218_pState; extern int DAT_004a23c8;
extern GexTileStruct *DAT_004A2990_BlockAnims;
int __cdecl CLD_ComputeAngleEdges_0041cb80(GXObject *, AngleBox *);
int __cdecl GOB_LandedOnContours_0041a0a0(GXObject *, int);
int __cdecl collision_sweep_vertical_for_landing(GexTileStruct *, GXObject *);
int __cdecl player_try_land_on_contour(GXObject *player) {
 AngleBox box; int landed; int targetOffset; int savedAngle; int probeOffset; int offsetStep;
 targetOffset=0; savedAngle=player->gob_angle; player->gob_angle=0;
 if (CLD_ComputeAngleEdges_0041cb80(player,&box)) targetOffset=box.bottom-player->gob_ypos;
 player->gob_angle=savedAngle;
 probeOffset=player->gob_yold-player->gob_ypos+DAT_004a025c; DAT_004a025c=targetOffset;
 offsetStep=-0x60000; if(probeOffset<targetOffset) offsetStep=0x60000;
 do { probeOffset+=offsetStep; if(offsetStep>0) { if(probeOffset>targetOffset) probeOffset=targetOffset; } else if(probeOffset<targetOffset) probeOffset=targetOffset;
 landed=GOB_LandedOnContours_0041a0a0(player,probeOffset);
 if(landed) { player->gob_ypos+=probeOffset; if(player->gob_yVel>=0) collision_sweep_vertical_for_landing(DAT_004A2990_BlockAnims,player); break; }
 } while(probeOffset!=targetOffset);
 if(landed) { DAT_004a0218_pState=0x81; DAT_004a23c8=0; } return landed;
}
}