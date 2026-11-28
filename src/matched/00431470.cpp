typedef struct GXObject { unsigned char p0[12]; void *gob_objectLoadData; unsigned char p10[64]; int gob_currentFrameGroup; int gob_currentFrameIndex; unsigned char p58[20]; unsigned int gob_flags; unsigned char p70[8]; int gob_xpos; int gob_ypos; unsigned char p80[24]; int gob_work0; int gob_work1; int gob_work2; unsigned char pa4[8]; int gob_work5; int gob_work6; } GXObject;
extern "C" {
extern int gObject234UpdateTicks, DAT_0045b09c, DAT_0045b130;
extern int DAT_0045b0b0[];
extern char DAT_0045b0a0, DAT_0045b0a4, DAT_0045b0a8, DAT_0045b0ac;
void __cdecl DefDoIt_004339c0(GXObject*);
void __cdecl FUN_0042F5F0(GXObject*, int);
void __cdecl ob231DoIt_00430e20(GXObject*);
GXObject* __cdecl GOB_AddObject_004195d0(int,int,int,void*);
void __cdecl GOB_PutObjectInfrontOfObject_00419be0(GXObject*,GXObject*);
void __cdecl RezInObject_004372f0(GXObject*);
void __cdecl ob234DoIt_00431470(GXObject* gob) {
 GXObject *spawnedCopy;
 if (gob->gob_work0 == 0x400) {
  gObject234UpdateTicks++; DefDoIt_004339c0(gob);
  if (gob->gob_work1 == 1) DAT_0045b09c=0;
  if (!(gObject234UpdateTicks%8)) { FUN_0042F5F0(gob,1); return; }
 } else if (gob->gob_work0 != 0x80) {
  ob231DoIt_00430e20(gob);
  if (DAT_0045b130) { DAT_0045b130=0; gob->gob_currentFrameGroup=1; gob->gob_currentFrameIndex=0; return; }
 } else {
  if (!--gob->gob_work2) gob->gob_currentFrameIndex=1;
  if (--gob->gob_work6<=0) { gob->gob_work6=3; if (++gob->gob_work5==10) gob->gob_work5=0; gob->gob_ypos+=DAT_0045b0b0[gob->gob_work5]<<16; }
  if (DAT_0045b0a0 && !gob->gob_work1 && DAT_0045b0ac || DAT_0045b0a4 && gob->gob_work1==2 && DAT_0045b0a8) {
   spawnedCopy=GOB_AddObject_004195d0(0xea,gob->gob_xpos,gob->gob_ypos,gob->gob_objectLoadData);
   if (spawnedCopy) { spawnedCopy->gob_currentFrameGroup=2; spawnedCopy->gob_currentFrameIndex=0; spawnedCopy->gob_flags=gob->gob_flags; spawnedCopy->gob_flags|=0x200000; GOB_PutObjectInfrontOfObject_00419be0(spawnedCopy,gob); }
   gob->gob_currentFrameIndex=0; RezInObject_004372f0(gob);
   if (DAT_0045b0a4) { DAT_0045b0ac=1; DAT_0045b0a8=0; } else { DAT_0045b0a8=1; DAT_0045b0ac=0; }
   DAT_0045b0a4=0; DAT_0045b0a0=0;
  }
 }
}
}
