extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
extern int probe_pad_2;
}
typedef struct GXObject { unsigned char unk0[0x98]; int gob_work0; void *gob_work1; } GXObject;
typedef struct AnimEntry { int key; int unk4; int unk8; } AnimEntry;
extern "C" {
extern int decl_pad_0; extern int decl_pad_1; extern int decl_pad_2; extern int decl_pad_3; extern int decl_pad_4; extern int decl_pad_5; extern int decl_pad_6; extern int decl_pad_7; extern int decl_pad_8; extern int decl_pad_9; extern int decl_pad_10; extern int decl_pad_11; extern int decl_pad_12; extern int decl_pad_13; extern int decl_pad_14; extern int decl_pad_15; extern int decl_pad_16; extern int decl_pad_17; extern int decl_pad_18; extern int decl_pad_19; extern int decl_pad_20; extern int decl_pad_21; extern int decl_pad_22; extern int decl_pad_23; extern int decl_pad_24; extern int decl_pad_25; extern int decl_pad_26;
extern AnimEntry D_004560F4[];
extern int D_00456154[];
extern unsigned char DAT_0045A17C; extern unsigned char DAT_0045A17D; extern unsigned char DAT_0045A17E; extern unsigned char DAT_0045A180; extern unsigned char DAT_0045A181; extern unsigned char DAT_0045A184; extern unsigned char DAT_0045A185; extern unsigned char DAT_0045A186;
void __cdecl menu_link_button_animation_entry(GXObject *gob) {
  for (int i = 0; i < 8; ++i) {
    AnimEntry *entry = &D_004560F4[i];
    if (entry->key == gob->gob_work0)
      gob->gob_work1 = (char *)entry - 4;
  }
  DAT_0045A17C = 4; DAT_0045A17D = 5; DAT_0045A17E = 6; DAT_0045A180 = 8; DAT_0045A181 = 9; DAT_0045A184 = 12; DAT_0045A185 = 13; DAT_0045A186 = 14;
}
}