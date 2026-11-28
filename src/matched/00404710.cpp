typedef unsigned long DWORD;
typedef unsigned int UINT;
typedef int BOOL;
struct HWND__; struct HDC__; struct HPALETTE__;
typedef HWND__ *HWND; typedef HDC__ *HDC; typedef HPALETTE__ *HPALETTE;
struct RECT { long left, top, right, bottom; };
struct MCI_GENERIC_PARMS { DWORD dwCallback; };
struct DirectDraw;
typedef long (__stdcall *CooperativeMethod)(DirectDraw *, HWND, DWORD);
struct DirectDraw { CooperativeMethod *lpVtbl; };
extern "C" {
__declspec(dllimport) void __stdcall Sleep(DWORD);
__declspec(dllimport) BOOL __stdcall ShowWindow(HWND, int);
__declspec(dllimport) BOOL __stdcall GetClientRect(HWND, RECT *);
__declspec(dllimport) BOOL __stdcall BitBlt(HDC,int,int,int,int,HDC,int,int,DWORD);
__declspec(dllimport) DWORD __stdcall mciSendCommandA(UINT,UINT,DWORD,DWORD);
__declspec(dllimport) BOOL __stdcall IsWindow(HWND);
__declspec(dllimport) void __stdcall OutputDebugStringA(const char *);
__declspec(dllimport) HPALETTE __stdcall SelectPalette(HDC,HPALETTE,BOOL);
__declspec(dllimport) UINT __stdcall RealizePalette(HDC);
extern HWND DAT_00451794; extern int D_00451040; extern HWND D_004875A0;
extern HDC D_00487F7C; extern int DAT_0045103C; extern DirectDraw *D_00451030;
extern UINT DAT_004626A8; extern const char D_004517BC[];
extern int D_004626AC; extern HPALETTE D_00455474; extern int *D_004626A4;
extern int DAT_00451798;
void __cdecl FUN_004046b0(DWORD); void __cdecl FUN_004013e0(int);
}
extern "C" void __cdecl video_close_avi(void) {
 RECT clientRect; MCI_GENERIC_PARMS closeParameters; DWORD error; HWND videoWindow;
 if (DAT_00451794 != 0) {
  while (D_00451040 != 0) Sleep(0);
  ShowWindow(DAT_00451794,0); GetClientRect(D_004875A0,&clientRect);
  BitBlt(D_00487F7C,0,0,clientRect.right,clientRect.bottom,D_00487F7C,0,0,0x42);
  if (DAT_0045103C != 0) D_00451030->lpVtbl[20](D_00451030,D_004875A0,0x13);
  error=mciSendCommandA(DAT_004626A8,0x804,2,(DWORD)&closeParameters);
  videoWindow=DAT_00451794; DAT_004626A8=0; DAT_00451794=0;
  if (DAT_0045103C != 0) D_00451030->lpVtbl[20](D_00451030,D_004875A0,8);
  if (error != 0) FUN_004046b0(error);
  while (IsWindow(videoWindow)) { OutputDebugStringA(D_004517BC); Sleep(0); }
  D_004626AC=0;
  if (D_00487F7C != 0 && D_00455474 != 0) { SelectPalette(D_00487F7C,D_00455474,0); RealizePalette(D_00487F7C); }
 }
 if (D_004626A4 != 0) { *D_004626A4=1; D_004626A4=0; }
 DAT_00451798=0; FUN_004013e0(DAT_0045103C);
}