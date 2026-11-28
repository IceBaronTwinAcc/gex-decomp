typedef struct GXObject { unsigned char pad[0xb8]; int flashTime; } GXObject;
extern "C" {
extern GXObject *DAT_004A27FC;
extern int FUN_004A281C;
extern int DAT_004a2878_CollisionType;
extern int DAT_004A2840;
extern int DAT_00455C4C;
extern int DAT_004a2850;
extern int DAT_00455B8C;
extern unsigned char FUN_004A0280;
extern unsigned char FUN_004A0281;
extern int DAT_004A2AC0;
extern int DAT_004a0218_pState;
extern int DAT_004594a0_EatenObject_unk;
extern int DAT_004594a4_HealthUnk;
extern int DAT_004594a8_HealthDrawUnk;
extern int DAT_0045a6e0_GexPowerUpHealth;
extern int DAT_00459498;
extern int DAT_00455C1C;
extern int DAT_00455C24;
extern int DAT_00456B00;
extern int DAT_00462e38;
int __cdecl FUN_004206B0(int situation);
void __cdecl player_reset_powerups(GXObject *gex);
void __cdecl PlayerKill_00417ca0(void);
}
extern "C" void CollectibleReset_0041a660(void);
extern "C" void __cdecl PlayerKill_00417ca0(void) {
 if (DAT_004A27FC && FUN_004A281C) {
  DAT_004a2878_CollisionType = 0x14;
  if (!DAT_004A2840) { DAT_004A2840++; DAT_00455C4C++; }
  DAT_004A27FC->flashTime = 0x5a;
  DAT_004a2850 = 0;
  if (DAT_00455B8C) { FUN_004A0281 = 0; FUN_004A0280 = 0; }
  if (!DAT_004A2AC0) {
   if (!FUN_004206B0(0x55)) DAT_004a0218_pState = 0x76;
   FUN_004A281C = 0;
   player_reset_powerups(DAT_004A27FC);
   DAT_004594a0_EatenObject_unk = -1;
   DAT_004594a4_HealthUnk = -1;
   DAT_004594a8_HealthDrawUnk = -1;
   DAT_0045a6e0_GexPowerUpHealth = -1;
   DAT_00459498 = -1;
   CollectibleReset_0041a660();
   if (!DAT_00455C1C && !DAT_00455C24) DAT_00456B00--;
  } else DAT_00462e38 = 1;
 }
}