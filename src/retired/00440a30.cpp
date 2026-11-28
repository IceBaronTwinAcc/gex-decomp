extern "C" void* memset(void*, int, unsigned int);
extern "C" int FUN_00402fa0_GetFrameTimingValue(void);
extern "C" void GXINP_ReadPads_0041fc40(void);
extern "C" void FUN_0043eed0_TvStatic(void);
extern "C" void FUN_0043f080_ResetGraphics_Clean1(unsigned int);
extern "C" void FUN_00444800_Tiles(int, int, int, int, int, unsigned int, unsigned int);
extern "C" void GOB_DisplayObjectScaleAndRotate_00441150(int *);
extern "C" void FUN_0043f2d0_CheckF3ForUnpauseGameDrawWindow(int);
extern "C" void CEL_DrawCels_0043db70(int);
extern "C" { extern int DAT_00460F50,DAT_00460F54,DAT_00460F58,DAT_00460F5C,DAT_00460F60,DAT_00460F64,DAT_00460F68; extern int DAT_0046BC80,DAT_0046BC8C,DAT_0046BC98,DAT_0046BCA4,DAT_0046BCB0,DAT_0046BCBC; extern volatile int CAMERA_XPos_004a2a38,CAMERA_YPos_004a2a1c,DAT_004A2974,DAT_004A2988; extern volatile short DAT_004A2A94,DAT_004a2a96_CameraX_After; extern int GEX_pGlob_004a2ad4; extern unsigned char DAT_004A0285; }
extern "C" void __cdecl FUN_00440a30_ContainsInput_CallsInputFunction_MAINGAMELOOP(void)
{
    struct { int countdown, shrinking; int object[0x81]; int one; } state;
    int width;
    int frame;
    int done;
    register int scaleMask = 0xff0000;
    state.countdown=DAT_00460F60;
    width=0x10000;
    frame=0;
    state.shrinking=0;
    memset(state.object,0,0x204);
    state.one=1;
    (volatile int&)state.object[0x32]=state.one; (volatile int&)state.object[0x33]=state.one; (volatile int&)state.object[0x1e]=0xa00000; (volatile int&)state.object[3]=GEX_pGlob_004a2ad4;
    CAMERA_XPos_004a2a38=0; CAMERA_YPos_004a2a1c=0; DAT_004A2974=0; DAT_004a2a96_CameraX_After=0; DAT_004A2988=0; DAT_004A2A94=0;
    done=0; (volatile int&)state.object[0x1f]=0x780000; (volatile int&)state.object[0x31]=0xe00000; (volatile int&)state.object[0x14]=0x17;
    do {
      ++frame; FUN_00402fa0_GetFrameTimingValue(); GXINP_ReadPads_0041fc40();
      if(!state.shrinking) FUN_0043eed0_TvStatic();
      FUN_0043f080_ResetGraphics_Clean1(0);
      FUN_00444800_Tiles((int)&DAT_0046BC80,0,0,0xa00000,0x770000,DAT_00460F50,0x1f001f00);
      FUN_00444800_Tiles((int)&DAT_0046BC8C,0xa00000,0,0xa00000,0x770000,DAT_00460F50,0x1f001f00);
      FUN_00444800_Tiles((int)&DAT_0046BC98,0,0x780000,0xa00000,0x780000,DAT_00460F50,0x1f001f00);
      FUN_00444800_Tiles((int)&DAT_0046BCA4,0xa00000,0x780000,0xa00000,0x780000,DAT_00460F50,0x1f001f00);
      FUN_00444800_Tiles((int)&DAT_0046BCB0,0,0x770000,width,0x10000,DAT_00460F50,0x1f001f00);
      FUN_00444800_Tiles((int)&DAT_0046BCBC,0x1410000-width,0x770000,width,0x10000,DAT_00460F50,0x1f001f00);
      if(!state.shrinking) { width+=(0xa00000-width)/DAT_00460F54; if(width>=0x9f0000||frame>0x46){state.shrinking=1;frame=0;} }
      else { GOB_DisplayObjectScaleAndRotate_00441150(state.object); state.object[0x31] += DAT_00460F58; state.object[0x32]=DAT_00460F64/state.countdown; state.object[0x31] &= scaleMask; state.object[0x33]=state.object[0x32]; if(state.countdown<=DAT_00460F5C||(short)frame>0x48){frame=0;done=1;} state.countdown-=(u32)DAT_00460F68; }
      FUN_0043f2d0_CheckF3ForUnpauseGameDrawWindow(1); CEL_DrawCels_0043db70(1);
      if (!done) done = DAT_004A0285;
    } while(!done);
}