typedef struct WINDOWPLACEMENT { unsigned int length, flags, showCmd; int rest[8]; } WINDOWPLACEMENT;
typedef struct WRECT { int x,y,w,h; } WRECT;
extern "C" {
__declspec(dllimport) int __stdcall ShowWindow(void *, int);
__declspec(dllimport) void *__stdcall GetForegroundWindow(void);
__declspec(dllimport) long __stdcall GetWindowLongA(void *, int);
__declspec(dllimport) long __stdcall SetWindowLongA(void *, int, long);
__declspec(dllimport) int __stdcall SetMenu(void *, void *);
__declspec(dllimport) int __stdcall IsIconic(void *);
__declspec(dllimport) int __stdcall SetWindowPlacement(void *, WINDOWPLACEMENT *);
__declspec(dllimport) void *__stdcall SelectPalette(void *, void *, int);
__declspec(dllimport) unsigned int __stdcall RealizePalette(void *);
__declspec(dllimport) int __stdcall MoveWindow(void *, int, int, int, int, int);
__declspec(dllimport) int __stdcall SetForegroundWindow(void *);
extern unsigned int DAT_00487F74, DAT_00451798, DAT_0049FB8C, DAT_0045103C, DAT_00454FC8;
extern unsigned int D_004016D4[];
extern void *DAT_00451794;
extern unsigned int DAT_00451038, DAT_00451040;
extern void *volatile DAT_004875A0;
extern void *DAT_00487F78, *DAT_00487F7C, *DAT_00455474;
extern WINDOWPLACEMENT DAT_0049FB60;
int __cdecl DDRAW_SetResolution_00401100(int, int);
int __cdecl video_try_fullscreen_mode(int, int, int);
void __cdecl media_stop_mci_playback(void);
void __cdecl window_calculate_video_rect(WRECT *);
void __cdecl video_apply_display_mode(int mode) {
 WRECT r; int targetMode; int isFullscreen; void *foregroundWindow; unsigned int dispatchKey; unsigned int dispatch;
 targetMode = DAT_00487F74 ? 0 : mode;
 isFullscreen = DAT_00451798 && DAT_0049FB8C == 8 ? 0 : 1;
 if (targetMode == DAT_0045103C) {
  if (targetMode) {
   if (isFullscreen) {
    if (DAT_00454FC8 == 8) {
     if (DAT_00451794) ShowWindow(DAT_00451794,0);
     DDRAW_SetResolution_00401100(DAT_00451038,isFullscreen);
     if (DAT_00451794) ShowWindow(DAT_00451794,5);
    }
   } else if (DAT_00454FC8 != 8) {
    if (DAT_00451794) ShowWindow(DAT_00451794,0);
    DDRAW_SetResolution_00401100(DAT_00451038,isFullscreen);
    if (DAT_00451794) ShowWindow(DAT_00451794,5);
   }
  }
  return;
 }
 foregroundWindow=GetForegroundWindow();
 if (DAT_00451794) ShowWindow(DAT_00451794,0);
 DAT_00451040=1;
 switch (((unsigned int)DAT_0045103C << 4) | (unsigned int)targetMode) {
 case 1: if (!video_try_fullscreen_mode(0x640480,0,isFullscreen)) targetMode=0; break;
 case 2: if (!video_try_fullscreen_mode(0x320240,1,isFullscreen)) targetMode=0; break;
 case 0x10: case 0x20:
  DDRAW_SetResolution_00401100(0,1);
  SetWindowLongA(DAT_004875A0,-0x10,GetWindowLongA(DAT_004875A0,-0x10)|0xcf0000);
  SetMenu(DAT_004875A0,DAT_00487F78);
  if (IsIconic(DAT_004875A0)) DAT_0049FB60.showCmd=7;
  SetWindowPlacement(DAT_004875A0,&DAT_0049FB60);
  if (DAT_00454FC8==8 && DAT_00487F7C && DAT_00455474) {
   SelectPalette(DAT_00487F7C,DAT_00455474,0); RealizePalette(DAT_00487F7C);
  }
  break;
 case 0x12:
  SetMenu(DAT_004875A0,0);
  if (!DDRAW_SetResolution_00401100(0x320240,isFullscreen)) { SetMenu(DAT_004875A0,DAT_00487F78); targetMode=DAT_0045103C; }
  break;
 case 0x21:
  if (!DDRAW_SetResolution_00401100(0x640480,isFullscreen)) targetMode=DAT_0045103C;
  else SetMenu(DAT_004875A0,DAT_00487F78);
  break;
 }
 DAT_0045103C=targetMode; DAT_00451040=0;
 if (DAT_00451794) { media_stop_mci_playback(); window_calculate_video_rect(&r); MoveWindow(DAT_00451794,r.x,r.y,r.w,r.h,0); ShowWindow(DAT_00451794,5); }
 SetForegroundWindow(foregroundWindow);
}
}