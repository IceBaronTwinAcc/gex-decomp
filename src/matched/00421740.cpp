extern "C" { extern int probe_pad_0; extern int probe_pad_1; extern int probe_pad_2; extern int probe_pad_3; extern int probe_pad_4; extern int probe_pad_5; extern int probe_pad_6; extern int probe_pad_7; extern int probe_pad_8; extern int probe_pad_9; extern int probe_pad_10; extern int probe_pad_11; extern int probe_pad_12; extern int probe_pad_13; extern int probe_pad_14; }
typedef struct GXObject { unsigned char pad0[0xe0]; unsigned int gob_flags2; } GXObject;
extern "C" {
extern int decl_pad_0; extern int decl_pad_1; extern int decl_pad_2; extern int decl_pad_3;
void __cdecl EFECT_MakeSplash_004216b0(GXObject *gob);
void __cdecl player_spawn_splash_on_boundary_crossing(GXObject *gob)
{
 register int previousBoundaryContact; int currentBoundaryContact;
 previousBoundaryContact=(gob->gob_flags2&0x200)!=0; currentBoundaryContact=(gob->gob_flags2&0x100)!=0;
 if(previousBoundaryContact!=(unsigned)currentBoundaryContact) { if(gob->gob_flags2&0x100) EFECT_MakeSplash_004216b0(gob); else EFECT_MakeSplash_004216b0(gob); }
}
}