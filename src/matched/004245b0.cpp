extern "C" {
extern unsigned char FUN_004A0281, FUN_004A0280, DAT_004A0288;
extern int DAT_00456018_gex_Init_unk, DAT_004A2990_BlockAnims, DAT_004A021C, DAT_00463ABC;
void __cdecl InitPlayerRunSkid_004270b0(int*); void __cdecl InitPlayerSkid_00426d00(int*);
void __cdecl InitPlayerWalk_00424940(int*); void __cdecl InitPlayerRun_00424aa0(int*);
void __cdecl InitPlayerTurn_00427550(int*); void __cdecl player_update_horizontal_motion(int*);
void __cdecl player_check_horizontal_tile_collision(int,int*); int __cdecl collision_sweep_vertical_for_landing(int,int*);
void __cdecl InitPlayerFall_004250b0(int*); void __cdecl player_set_stop_flag();
void __cdecl TILES_CheckOneXPoint_0042cec0(int,int*,void (__cdecl*)(),int);
void __cdecl InitPlayerPush_004244a0(int*);
}
extern "C" int __cdecl player_update_walk_run_motion(int *player,int velocity) {
 int hasLandingSupport, animationType;
 if(FUN_004A0281==0 && FUN_004A0280==0 && DAT_00456018_gex_Init_unk==0) {
  if(player[28]==22) { InitPlayerRunSkid_004270b0(player); return 0; }
  InitPlayerSkid_00426d00(player); return 0;
 }
 animationType=player[28];
 if(animationType==22 && DAT_004A0288==0 && DAT_00456018_gex_Init_unk==0) { InitPlayerWalk_00424940(player); return 0; }
 if(animationType==21 && DAT_004A0288!=0) { InitPlayerRun_00424aa0(player); return 0; }
 if(FUN_004A0281==0 && DAT_00456018_gex_Init_unk==0) {
  if(FUN_004A0280!=0) {
   if(player[34]>0) { if(animationType==22) { InitPlayerRunSkid_004270b0(player); return 0; } InitPlayerTurn_00427550(player); return 0; }
   player[27]=(int)((unsigned int)player[27]&0x7fffffffU); player[34]=-velocity;
  } else {
   player[38]=player[38]-1; animationType=player[27];
   if(player[40]==0) { player[27]=(int)((unsigned int)animationType&0x7fffffffU); player[34]=-velocity; }
   else { player[27]=(int)((unsigned int)animationType|0x80000000U); player[34]=velocity; }
  }
 } else {
  if(player[34]<0) { if(animationType==22) { InitPlayerRunSkid_004270b0(player); return 0; } InitPlayerTurn_00427550(player); return 0; }
  animationType=player[27]; player[27]=(int)((unsigned int)animationType|0x80000000U); player[34]=velocity;
 }
 player_update_horizontal_motion(player);
 if(DAT_00456018_gex_Init_unk!=0) return 1;
 player_check_horizontal_tile_collision(DAT_004A2990_BlockAnims,player);
 if(DAT_004A021C==0) { hasLandingSupport=collision_sweep_vertical_for_landing(DAT_004A2990_BlockAnims,player); if(hasLandingSupport==0) { DAT_004A021C=1; InitPlayerFall_004250b0(player); return 0; } }
 DAT_004A021C=1; DAT_00463ABC=0;
 TILES_CheckOneXPoint_0042cec0(DAT_004A2990_BlockAnims,player,player_set_stop_flag,-0x180000);
 if(DAT_00463ABC!=0) { InitPlayerPush_004244a0(player); return 0; }
 return 1;
}