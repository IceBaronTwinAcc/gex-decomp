typedef struct GXObject { unsigned char _pad0[0x54]; int gob_currentFrameIndex; unsigned char _pad58[0x20]; int gob_xpos; int gob_ypos; unsigned char _pad80[0x20]; int gob_work2; unsigned char _padA4[0x30]; int gob_xold; int gob_yold; } GXObject;
typedef struct DiveState { int a; int b; int c; } DiveState;
extern "C" {
extern int decl_pad_0; extern int decl_pad_1; extern int decl_pad_2; extern int decl_pad_3; extern int decl_pad_4; extern int decl_pad_5; extern int decl_pad_6;
extern DiveState FUN_004645B0[8];
extern GXObject *gObject315Segments[8];
extern int _DAT_00464520; extern int _DAT_00464524; extern int _PTR_00464518; extern int _DAT_0046451c;
extern int D_00464650; extern int D_00464654; extern int D_00464658;
void __cdecl object_315_reset_segment_motion(int x, int y) {
 int i, offset=0;
 for (i=0;i<8;i++) {
  FUN_004645B0[i].a=0; FUN_004645B0[i].b=0; FUN_004645B0[i].c=0;
  gObject315Segments[i]->gob_work2=0;
  gObject315Segments[i]->gob_currentFrameIndex=0;
  offset += 16;
  *(int*)((char*)&_DAT_00464520 + offset)=x; *(int*)((char*)&D_00464650 + offset)=0;
  *(int*)((char*)&_DAT_00464524 + offset)=y; *(int*)((char*)&D_00464654 + offset)=0;
  *(int*)((char*)&_PTR_00464518 + offset)=x; *(int*)((char*)&D_00464658 + offset)=0;
  *(int*)((char*)&_DAT_0046451c + offset)=y;
  gObject315Segments[i]->gob_xold=x; gObject315Segments[i]->gob_yold=y;
  gObject315Segments[i]->gob_xpos=x; gObject315Segments[i]->gob_ypos=y;
 }
}
}