typedef struct GXObject { unsigned char pad0[0x50]; int gob_currentFrameGroup; int gob_currentFrameIndex; unsigned char pad58[0x78-0x58]; int gob_xpos; int gob_ypos; unsigned char pad80[0x98-0x80]; int gob_work0; unsigned char pad9c[0xc4-0x9c]; int gob_angle; } GXObject;
extern "C" {
extern int decl_pad_0,decl_pad_1,decl_pad_2,decl_pad_3,decl_pad_4,decl_pad_5,decl_pad_6,decl_pad_7,decl_pad_8,decl_pad_9,decl_pad_10,decl_pad_11,decl_pad_12,decl_pad_13,decl_pad_14,decl_pad_15,decl_pad_16,decl_pad_17,decl_pad_18,decl_pad_19,decl_pad_20,decl_pad_21,decl_pad_22,decl_pad_23,decl_pad_24;
extern unsigned char FUN_004A0280,FUN_004A0281,DAT_004A0282,DAT_004A0283,DAT_004A0288,DAT_004A0293,DAT_004A0294,DAT_004A0295;
extern int DAT_00400000,DAT_004a022c;
void __cdecl FUN_00423800_pStateUnk(GXObject*); int __cdecl FUN_00423a50_AirToFaceCrawl(GXObject*);
void __cdecl InitPlayerFaceCrawlToAir_004144e0(GXObject*); void __cdecl InitPlayerFaceTongueLash_00413ba0(GXObject*);
void __cdecl InitPlayerFaceSpin_00412af0(GXObject*); void __cdecl InitPlayerFaceTurn_00426620(GXObject*);
int __cdecl FUN_00423910_pStateUnk(GXObject*); int __cdecl FUN_00423960_pStateUnk(GXObject*);
int __cdecl FUN_004239b0_pStateUnk(GXObject*); int __cdecl FUN_00423a00_pStateUnk(GXObject*);
void __cdecl PlayerFaceStick_00426690(GXObject *gob) {
 int animSpeed; int dy; int oldy; int moved; int animationIncrement; int movementSpeed; int frameDirection; int dx; int oldx;
 FUN_00423800_pStateUnk(gob);
 if (!FUN_00423a50_AirToFaceCrawl(gob)) { InitPlayerFaceCrawlToAir_004144e0(gob); return; }
 if (DAT_004A0294 && !DAT_004A0282) { InitPlayerFaceCrawlToAir_004144e0(gob); return; }
 if (!DAT_004A0293) {
  if (DAT_004A0295) { InitPlayerFaceSpin_00412af0(gob); return; }
  moved=0; dx=0; dy=0; frameDirection=0; animationIncrement=0;
  movementSpeed=DAT_004A0288 ? 0x70000 : 0x50000;
  animSpeed=DAT_004A0288 ? 0xd000 : 0xb000;
  if (gob->gob_angle == 0) {
   if (DAT_004A0282) { moved=1; frameDirection=1; animationIncrement=animSpeed; if(FUN_004A0280) dx=dy=movementSpeed*2/-3; else if(FUN_004A0281){dx=movementSpeed*2/3;dy=movementSpeed*2/-3;} else dy=-movementSpeed; }
   else if(FUN_004A0280 || FUN_004A0281) InitPlayerFaceTurn_00426620(gob);
   else if(DAT_004A0283){moved=1;animationIncrement=animSpeed;frameDirection=-1;if(FUN_004A0280){dx=movementSpeed*2/-3;dy=movementSpeed*2/3;}else if(FUN_004A0281)dx=dy=movementSpeed*2/3;else dy=movementSpeed;}
   else moved=1;
  } else if (gob->gob_angle == (int)&DAT_00400000) {
   if(FUN_004A0281){moved=1;frameDirection=1;animationIncrement=animSpeed;if(DAT_004A0282){dx=movementSpeed*2/3;dy=movementSpeed*2/-3;}else if(DAT_004A0283)dx=dy=movementSpeed*2/3;else dx=movementSpeed;}
   else if(DAT_004A0282 || DAT_004A0283) InitPlayerFaceTurn_00426620(gob);
   else if(FUN_004A0280){moved=1;animationIncrement=animSpeed;frameDirection=-1;if(DAT_004A0282)dx=dy=movementSpeed*2/-3;else if(DAT_004A0283){dx=-movementSpeed;dy=movementSpeed*2/3;}else dx=-movementSpeed;}
   else moved=1;
  } else if (gob->gob_angle == 0x800000) {
   if(DAT_004A0283){moved=1;animationIncrement=animSpeed;frameDirection=1;if(FUN_004A0280){dx=movementSpeed*2/-3;dy=movementSpeed*2/3;}else if(FUN_004A0281)dx=dy=movementSpeed*2/3;else dy=movementSpeed;}
   else if(FUN_004A0280 || FUN_004A0281) InitPlayerFaceTurn_00426620(gob);
   else if(DAT_004A0282){moved=1;animationIncrement=animSpeed;frameDirection=-1;if(FUN_004A0280)dx=dy=movementSpeed*2/-3;else if(FUN_004A0281){dx=movementSpeed*2/3;dy=movementSpeed*2/-3;}else dy=-movementSpeed;}
   else moved=1;
  } else if (gob->gob_angle == 0xc00000) {
   if(FUN_004A0280){moved=1;animationIncrement=animSpeed;frameDirection=1;if(DAT_004A0282)dx=dy=movementSpeed*2/-3;else if(DAT_004A0283){dx=movementSpeed*2/-3;dy=movementSpeed*2/3;}else dx=-movementSpeed;}
   else if(DAT_004A0282 || DAT_004A0283) InitPlayerFaceTurn_00426620(gob);
   else if(FUN_004A0281){moved=1;animationIncrement=animSpeed;frameDirection=-1;if(DAT_004A0282){dx=movementSpeed*2/3;dy=movementSpeed*2/-3;}else if(DAT_004A0283)dx=dy=movementSpeed*2/3;else dx=movementSpeed;}
   else moved=1;
  } else InitPlayerFaceTurn_00426620(gob);
  if(!moved)return;
  if(!dx && !dy){if(gob->gob_currentFrameGroup!=0x48){gob->gob_currentFrameGroup=0x48;gob->gob_currentFrameIndex=0;gob->gob_work0=0;}gob->gob_work0+=0x4000;if(gob->gob_work0>0x10000){gob->gob_work0-=0x10000;gob->gob_currentFrameIndex++;}}
  else {oldx=gob->gob_xpos;oldy=gob->gob_ypos;if(gob->gob_currentFrameGroup!=0x43){gob->gob_currentFrameGroup=0x43;gob->gob_currentFrameIndex=0;gob->gob_work0=0;}
   if(dx>0){gob->gob_xpos+=dx;if(!FUN_00423960_pStateUnk(gob))gob->gob_xpos=oldx;}else if(dx<0){gob->gob_xpos+=dx;if(!FUN_00423910_pStateUnk(gob))gob->gob_xpos=oldx;}
   if(dy>0){gob->gob_ypos+=dy;if(!FUN_00423a00_pStateUnk(gob))gob->gob_ypos=oldy;}else if(dy<0){gob->gob_ypos+=dy;if(!FUN_004239b0_pStateUnk(gob))gob->gob_ypos=oldy;}
   if(gob->gob_xpos!=oldx || gob->gob_ypos!=oldy){gob->gob_work0+=animationIncrement;if(gob->gob_work0>0x10000){gob->gob_work0-=0x10000;gob->gob_currentFrameIndex+=frameDirection;if(gob->gob_currentFrameIndex<0)gob->gob_currentFrameIndex=7;}}
  }
  DAT_004a022c=1;
 } else InitPlayerFaceTongueLash_00413ba0(gob);
}
}