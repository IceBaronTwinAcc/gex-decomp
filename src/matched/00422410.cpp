typedef struct GXObject { unsigned char _pad0[8]; int gob_type; } GXObject;
extern "C" {
extern GXObject *FUN_004A2888;
extern int DAT_004a0218_pState;
extern int DAT_004A0254;
extern int DAT_004A0224;
extern int DAT_00458C88;
extern void __cdecl GOB_Remove_00419a80(GXObject *);
void __cdecl player_process_caught_object(void) {
 if (FUN_004A2888) {
  DAT_004a0218_pState = 0x6d;
  int objectType = FUN_004A2888->gob_type;
  if ((objectType < 0x39 || objectType > 0x42) && objectType != 0x130 && objectType != 0xea) { DAT_00458C88 = 1; return; }
  DAT_004A0254 = 1;
  DAT_004A0224 = FUN_004A2888->gob_type - 0x39;
  GOB_Remove_00419a80(FUN_004A2888);
 }
}
}