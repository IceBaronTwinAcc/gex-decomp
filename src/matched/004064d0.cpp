typedef void *HANDLE; typedef void *HWND; typedef void *HDC; typedef void *HGDIOBJ; typedef void *HKEY;
extern "C" {
extern HWND DAT_004875A0; extern int D_00487A00; extern int D_00487F8C;
extern unsigned int D_004626BC; extern unsigned char D_00487AA0[24];
extern HDC D_0047F0C8; extern HGDIOBJ D_00487A94; extern HGDIOBJ D_004870D0;
extern HGDIOBJ D_0047F0C4; extern HGDIOBJ D_004870D4; extern HGDIOBJ D_00487508;
extern HANDLE D_0045547C; extern HWND D_0048750C; extern int D_004626C0; extern HKEY D_004626B8;
extern char STR_00455058[]; extern char STR_0045503C[]; extern char STR_00455020[];
extern int D_00454FEC; extern int D_00454FF0; extern int D_00454FE8;
void __cdecl SettingsSetFromRegistry_00408f40(void); void __cdecl video_apply_display_mode(int);
void __cdecl game_shutdown_worker_threads(void); void __cdecl DDRAW_Destroy_004010e0(void);
void __cdecl SND_Destroy_00401f90(void); void __cdecl VRAM_Hide_00405810(void); void __cdecl exit_00449780(int);
__declspec(dllimport) int __stdcall WinHelpA(void *, const char *, unsigned int, unsigned long);
__declspec(dllimport) unsigned int __stdcall timeKillEvent(unsigned int); __declspec(dllimport) unsigned int __stdcall timeEndPeriod(unsigned int);
__declspec(dllimport) void __stdcall DeleteCriticalSection(void *); __declspec(dllimport) HGDIOBJ __stdcall SelectObject(HDC,HGDIOBJ);
__declspec(dllimport) int __stdcall DeleteObject(HGDIOBJ); __declspec(dllimport) int __stdcall DeleteDC(HDC);
__declspec(dllimport) int __stdcall CloseHandle(HANDLE); __declspec(dllimport) int __stdcall DestroyWindow(HWND);
__declspec(dllimport) long __stdcall RegOpenKeyA(HKEY,const char *,HKEY *);
__declspec(dllimport) long __stdcall RegSetValueExA(HKEY,const char *,unsigned long,unsigned long,const unsigned char *,unsigned long);
__declspec(dllimport) long __stdcall RegFlushKey(HKEY); __declspec(dllimport) long __stdcall RegCloseKey(HKEY);
__declspec(dllimport) int __stdcall SystemParametersInfoA(unsigned int,unsigned int,void *,unsigned int);
void __cdecl WND_CleanUp_004064d0(void) {
 SettingsSetFromRegistry_00408f40(); video_apply_display_mode(0);
 if(DAT_004875A0) WinHelpA(DAT_004875A0,0,2,0);
 if(D_00487A00 || D_00487F8C) game_shutdown_worker_threads();
 DDRAW_Destroy_004010e0(); SND_Destroy_00401f90(); VRAM_Hide_00405810();
 if(D_004626BC){timeKillEvent(D_004626BC);timeEndPeriod(0x11);DeleteCriticalSection(D_00487AA0);D_004626BC=0;}
 if(D_0047F0C8){DeleteObject(SelectObject(D_0047F0C8,D_00487A94));SelectObject(D_0047F0C8,D_004870D0);DeleteDC(D_0047F0C8);D_0047F0C8=0;}
 if(D_0047F0C4){DeleteObject(D_0047F0C4);D_0047F0C4=0;}
 if(D_004870D4){DeleteObject(D_004870D4);D_004870D4=0;}
 if(D_00487508){DeleteObject(D_00487508);D_00487508=0;}
 if(D_0045547C){CloseHandle(D_0045547C);D_0045547C=0;}
 if(DAT_004875A0){DestroyWindow(DAT_004875A0);DAT_004875A0=0;}
 if(D_0048750C){DestroyWindow(D_0048750C);D_0048750C=0;}
 if(D_004626C0&&!RegOpenKeyA((HKEY)0x80000001,STR_00455058,&D_004626B8)){
 RegSetValueExA(D_004626B8,STR_0045503C,0,1,(const unsigned char *)&D_00454FEC,2);
 RegSetValueExA(D_004626B8,STR_00455020,0,1,(const unsigned char *)&D_00454FF0,2);
 RegFlushKey((HKEY)0x80000001);RegCloseKey(D_004626B8);}
 SystemParametersInfoA(0x11,D_00454FE8,0,2);exit_00449780(0);
}
}