extern "C" { extern int probe_pad_0; extern int probe_pad_1; extern int probe_pad_2; extern int probe_pad_3; extern int probe_pad_4; extern int probe_pad_5; extern int probe_pad_6; extern int probe_pad_7; extern int probe_pad_8; extern int probe_pad_9; extern int probe_pad_10; extern int probe_pad_11; extern int probe_pad_12; extern int probe_pad_13; extern int probe_pad_14; extern int probe_pad_15; extern int probe_pad_16; extern int probe_pad_17; extern int probe_pad_18; }
typedef struct GXObject {
 unsigned char _pad0[0x54];
 int gob_currentFrameIndex;
 unsigned char _pad1[0x44];
 int gob_work1;
 unsigned char _pad2[0x4];
 unsigned int gob_work3;
} GXObject;
extern "C" {
extern unsigned char BYTE_ARRAY_004a2540_8_[];
extern int FUN_0045ACC0;
void __cdecl ob220Init_00429a00(GXObject *gob)
{
 int levelId=gob->gob_work1;
 if(levelId==-1) gob->gob_currentFrameIndex=-1;
 else if(gob->gob_work3&0x40000000){gob->gob_currentFrameIndex=-1;if(BYTE_ARRAY_004a2540_8_[levelId]&1)gob->gob_work3&=~0x400;else gob->gob_work3|=0x400;}
 else if(gob->gob_work3&0x200){if(BYTE_ARRAY_004a2540_8_[levelId]&1){gob->gob_currentFrameIndex=0;gob->gob_work3&=~0x400;}else{gob->gob_currentFrameIndex=-1;gob->gob_work3|=0x400;}}
 else gob->gob_currentFrameIndex=0;
 if(gob->gob_work3&0x20000000){if(BYTE_ARRAY_004a2540_8_[levelId]&1)FUN_0045ACC0=0;else FUN_0045ACC0=-1;}
}
}