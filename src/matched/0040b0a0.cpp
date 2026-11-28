extern "C" {
extern long D_004A2A84;
extern volatile unsigned long DAT_004A2A80;
extern unsigned char DAT_004A2A8C;
extern long DAT_004A026C;
extern long DAT_00455C04;
extern volatile unsigned long FUN_004A2970;
extern long DAT_004A2964;
extern long DAT_00455C3C;
extern long DAT_00487F88;
extern char STR_00455EC0[];
extern char STR_00455ED0[];
extern char STR_00455EE0[];
void __cdecl graphics_reset_draw_packet_pool(void);
void __cdecl DRAW_Init_0043daf0(void);
void __cdecl GFX_Init_0043ef30(void);
void __cdecl GXINP_InitPads_0041fc20(void);
void __cdecl video_post_avi_open_request(char *, long);
int __cdecl INPUT_GetActiveKeys_00404ba0(long);
void __cdecl CloseVideoWindow_00404440(void);
void __cdecl GEX_Run_0040b000(void);
__declspec(dllimport) void __stdcall Sleep(unsigned long);
int __cdecl GameMain_0040b0a0(int skipIntro) {
 long local_c, local_8, local_4;
 D_004A2A84 = 1;
 graphics_reset_draw_packet_pool();
 DRAW_Init_0043daf0();
 GFX_Init_0043ef30();
 DAT_004A026C = 0;
 DAT_00455C04 = 0;
 GXINP_InitPads_0041fc20();
 if (skipIntro != 0) FUN_004A2970 = 2;
 while (DAT_004A2A80 < 2) {
  if (DAT_004A2A80 == 1) { DAT_004A2A80 = 0; FUN_004A2970 = 2; }
  switch (FUN_004A2970) {
  case 0:
   local_c = 0;
   video_post_avi_open_request(STR_00455EE0, (long)&local_c);
   while (local_c == 0 && DAT_004A2A80 == 0) {
    Sleep(0);
    if (INPUT_GetActiveKeys_00404ba0(0) != 0 && DAT_00487F88 != 0) CloseVideoWindow_00404440();
   }
   FUN_004A2970 = 1;
   break;
  case 1:
   if (DAT_004A2A8C == 0) {
    local_8 = 0;
    video_post_avi_open_request(STR_00455ED0, (long)&local_8);
    while (local_8 == 0 && DAT_004A2A80 == 0) {
     Sleep(0);
     if (INPUT_GetActiveKeys_00404ba0(0) != 0 && DAT_00487F88 != 0) CloseVideoWindow_00404440();
    }
   }
   DAT_004A2A8C = 0;
   FUN_004A2970 = 2;
   break;
  case 2:
   DAT_004A2964 = 63;
   DAT_00455C3C = 1;
   GEX_Run_0040b000();
   DAT_004A2964 = 63;
   DAT_00455C3C = 1;
   break;
  case 3:
   FUN_004A2970 = 2;
   break;
  case 5:
   local_4 = 0;
   video_post_avi_open_request(STR_00455EC0, (long)&local_4);
   while (local_4 == 0 && DAT_004A2A80 == 0) {
    Sleep(100);
    if (INPUT_GetActiveKeys_00404ba0(0) != 0 && DAT_00487F88 != 0) CloseVideoWindow_00404440();
   }
   FUN_004A2970 = 6;
   break;
  case 6:
   DAT_00455C3C = 4;
   GEX_Run_0040b000();
   break;
  }
 }
 D_004A2A84 = 0;
 return 0;
}
}