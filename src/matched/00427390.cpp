struct GXObject {
    unsigned char pad00[0x54]; long gob_currentFrameIndex;
    unsigned char pad58[0x14]; unsigned long gob_flags;
    unsigned char pad70[0x28]; long gob_work0; long gob_work1;
};
extern "C" {
extern unsigned char FUN_004A0280, FUN_004A0281, DAT_004A0283, DAT_004A0293, DAT_004A0294, DAT_004A0295;
extern long DAT_004A2990_BlockAnims, D_00463AD0, gPlayerTurnFrameIndices_0045aa80[7];
extern char D_0045AB38[];
void __cdecl InitPlayerStandJumpStart_00424b80(GXObject *);
void __cdecl InitPlayerDucking_00427a10(GXObject *);
void __cdecl InitPlayerTailSlash_00427760(GXObject *);
void __cdecl InitPlayerStand_00424090(GXObject *);
void __cdecl assertfail_00405350(char *, long);
void __cdecl player_update_horizontal_motion(GXObject *);
void __cdecl player_check_horizontal_tile_collision(long, GXObject *);
long __cdecl collision_sweep_vertical_for_landing(long, GXObject *);
void __cdecl InitPlayerFall_004250b0(GXObject *);
void __cdecl InitPlayerTongueLash_00427b80(GXObject *);
void __cdecl PlayerTurn_00427390(GXObject *gob) {
 long frameSequenceIndex;
 if (DAT_004A0294 != 0) { if (gob->gob_work1 >= 3) gob->gob_flags ^= 0x80000000UL; InitPlayerStandJumpStart_00424b80(gob); return; }
 if (DAT_004A0283 != 0) { if (gob->gob_work1 >= 3) gob->gob_flags ^= 0x80000000UL; InitPlayerDucking_00427a10(gob); return; }
 if (DAT_004A0295 != 0) { if (gob->gob_work1 >= 3) gob->gob_flags ^= (u32)0x80000000UL; InitPlayerTailSlash_00427760(gob); return; }
 if (DAT_004A0293 == 0) {
  gob->gob_work0 += 0x10000;
  if (gob->gob_work0 > 0x10000) {
   gob->gob_work0 -= 0x10000; frameSequenceIndex = gob->gob_work1 - 1; gob->gob_work1 = frameSequenceIndex;
   if (frameSequenceIndex == 0) { InitPlayerStand_00424090(gob); return; }
   if (frameSequenceIndex == 3) gob->gob_flags ^= 0x80000000UL;
   if (frameSequenceIndex < 0 || frameSequenceIndex > 6) { while (D_00463AD0 == 0) assertfail_00405350(D_0045AB38, gob->gob_work1); }
   else gob->gob_currentFrameIndex = gPlayerTurnFrameIndices_0045aa80[frameSequenceIndex];
  }
  player_update_horizontal_motion(gob);
  player_check_horizontal_tile_collision(DAT_004A2990_BlockAnims, gob);
  if (collision_sweep_vertical_for_landing(DAT_004A2990_BlockAnims, gob) == 0) {
   if (gob->gob_work1 > 3) gob->gob_flags ^= 0x80000000UL; InitPlayerFall_004250b0(gob); return;
  }
  if (gob->gob_work1 <= 4 && (FUN_004A0280 != 0 || FUN_004A0281 != 0)) {
   if (gob->gob_work1 > 3) gob->gob_flags ^= 0x80000000UL; InitPlayerStand_00424090(gob); return;
  }
 } else { if (gob->gob_work1 >= 3) gob->gob_flags ^= 0x80000000UL; InitPlayerTongueLash_00427b80(gob); }
}
}