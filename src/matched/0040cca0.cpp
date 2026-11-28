extern "C" { extern int probe_pad_0; extern int probe_pad_1; extern int probe_pad_2; extern int probe_pad_3; extern int probe_pad_4; extern int probe_pad_5; extern int probe_pad_6; extern int probe_pad_7; extern int probe_pad_8; extern int probe_pad_9; extern int probe_pad_10; }
typedef struct GXObject { unsigned char _pad0[0xa8]; int gob_work4; unsigned char _pad1[4]; int gob_work6; } GXObject;
typedef struct Slot { int a,b,c,d; } Slot;
extern "C" unsigned char DAT_00456168;
extern "C" void __cdecl GOB_UpdateWorkState_0040cca0(GXObject *gob)
{
 int old=gob->gob_work6;
 if(gob->gob_work4==0x10) gob->gob_work6=1;
 else if(gob->gob_work4==0xe) gob->gob_work6=2;
 else if(gob->gob_work4==0xc) gob->gob_work6=3;
 else if(gob->gob_work4==0x70) gob->gob_work6=4;
 else { gob->gob_work6=5; if(gob->gob_work4!=0x12) gob->gob_work6=0; }
 if(old!=gob->gob_work6) ((Slot*)&DAT_00456168)[gob->gob_work6].a=0;
}