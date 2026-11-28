extern "C" {
extern unsigned int D_0045103C;
extern unsigned int D_00451040;
extern void *D_00451794;
extern unsigned int D_00454FBC;
extern unsigned int D_00454FC0;
extern unsigned int D_00454FC8;
extern unsigned int D_0045501C;
extern void *D_00455474;
extern unsigned int D_00456018;
extern unsigned int D_0045633C;
extern void *D_0047F0C8;
extern void *D_004875A0;
extern unsigned int D_00487768;
extern unsigned int D_00487A00;
extern unsigned int D_00487A04;
extern unsigned int D_00487A08;
extern char D_00487DE0[];
extern void *D_00487F78;
extern void *D_00487F7C;
extern unsigned int D_00487F88;
extern unsigned int D_004A2958;
extern unsigned int D_004A2A0C;
extern unsigned int D_004A2A98;
}
extern "C" { extern unsigned char D_0048800C, D_004A2A8C; }
typedef unsigned int UINT; typedef unsigned long DWORD; typedef void* HWND; typedef void* HANDLE; struct PaintRect { long left, top, right, bottom; };
struct GexPaint { HANDLE dc; int erase; PaintRect rect; int restore, update; unsigned char reserved[32]; };
extern "C" __declspec(dllimport) int __stdcall WinHelpA(HWND,const char*,UINT,DWORD);
extern "C" __declspec(dllimport) void __stdcall PostQuitMessage(int);
extern "C" __declspec(dllimport) HANDLE __stdcall BeginPaint(HWND,GexPaint*);
extern "C" __declspec(dllimport) int __stdcall EndPaint(HWND,const GexPaint*);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(HWND,const void*,int);
extern "C" __declspec(dllimport) HWND __stdcall GetActiveWindow(void);
extern "C" __declspec(dllimport) HANDLE __stdcall SetCursor(HANDLE);
extern "C" __declspec(dllimport) int __stdcall DestroyWindow(HWND);
extern "C" __declspec(dllimport) int __stdcall PostMessageA(HWND,UINT,UINT,long);
extern "C" __declspec(dllimport) long __stdcall DefWindowProcA(HWND,UINT,UINT,long);
extern "C" __declspec(dllimport) UINT __stdcall EnableMenuItem(HANDLE,UINT,UINT);
extern "C" __declspec(dllimport) DWORD __stdcall CheckMenuItem(HANDLE,UINT,UINT);
extern "C" __declspec(dllimport) HANDLE __stdcall SelectPalette(HANDLE,HANDLE,int);
extern "C" __declspec(dllimport) UINT __stdcall RealizePalette(HANDLE);
extern "C"{int __cdecl FUN_00403030_Registry(int);void __cdecl FUN_004013e0_ExitFullscreen_Clean1(int);void __cdecl FUN_00402140_Sound(int);long __cdecl FUN_004032a0_WM_COMMAND(HWND,UINT,UINT,long);void __cdecl FUN_004044b0_MoveWindow(char*,long*);void __cdecl FUN_00404710_Window(void);void __cdecl FUN_00404a20_MoveWindow(void);void __cdecl FUN_00404f90_KillThreads(void);void __cdecl SettingsSetFromRegistry_00408f40(void);void __cdecl GFX_Flush_00406c30(void);unsigned __cdecl FUN_004052d0_ExitGexPopup(void);void __cdecl _GameUnpause_004051d0(void);void __cdecl GamePause_00405240(void);unsigned __cdecl FUN_00405310_Fullscreen_Unk(void);void __cdecl FUN_004054c0_SetWindowSize(int,int);void __cdecl FUN_004097f0_ProcessCheatInputs(char);void __cdecl FUN_00404a80_StopMCIMedia(void);}
static __inline int paletteChanged(HWND hwnd){HANDLE dc=D_00487F7C,paletteHandle=D_00455474;unsigned mode=D_00454FC8;if(!dc||!paletteHandle||mode==0x555||mode==0x565)return 0;if(!D_00451794){SelectPalette(dc,paletteHandle,0);RealizePalette(D_00487F7C);if(!D_00487F88){InvalidateRect(hwnd,0,1);return 1;}}else FUN_00404a80_StopMCIMedia();return 1;}
extern "C"long __stdcall WndProc_00403960(HWND hwnd,UINT message,UINT wParam,long lParam){switch(message){case 5:D_00487A04=(unsigned)lParam&65535;D_00487A08=((unsigned)lParam>>16)&65535;FUN_00404a20_MoveWindow();break;case 2:WinHelpA((HWND)D_004875A0,D_00487DE0,2,0);FUN_00404f90_KillThreads();SettingsSetFromRegistry_00408f40();PostQuitMessage(0);D_004875A0=0;return 0;case 15:{GexPaint ps;BeginPaint(hwnd,&ps);if(D_00487F7C&&D_0047F0C8&&!D_00451040&&!D_00451794&&!D_00487F88)GFX_Flush_00406c30();EndPaint(hwnd,&ps);if(!D_00487F88&&!D_00451040&&D_00451794)InvalidateRect((HWND)D_00451794,0,0);return 1;}case 7:if(hwnd==(HWND)D_004875A0)D_00454FC0=1;break;case 8:if((HWND)D_004875A0!=(HWND)wParam)D_00454FC0=0;break;case 20:if(D_00487A00&&GetActiveWindow()==hwnd)return 1;break;case 16:if(!FUN_004052d0_ExitGexPopup())return 0;D_0045501C=D_0045103C!=0;FUN_004013e0_ExitFullscreen_Clean1(0);DestroyWindow(hwnd);break;case 28:if(wParam==0)_GameUnpause_004051d0();if(wParam!=D_00454FBC)FUN_00402140_Sound(wParam);D_00454FBC=wParam;break;case 32:if(D_0045103C==2){SetCursor(0);return 1;}break;
case 256:if(wParam==112){_GameUnpause_004051d0();WinHelpA((HWND)D_004875A0,D_00487DE0,3,100);return 0;}if(wParam==113){if(!D_004A2958&&D_004A2A98!=63&&!D_00456018){if(D_004A2A0C){D_004A2A8C=1;GamePause_00405240();return 0;}if(D_00451794){D_004A2A8C=1;GamePause_00405240();FUN_00404710_Window();return 0;}_GameUnpause_004051d0();if(FUN_00405310_Fullscreen_Unk()){D_004A2A8C=1;GamePause_00405240();}}return 0;}if((char)wParam==19||(char)wParam==114){if(D_00487F88)_GameUnpause_004051d0();else GamePause_00405240();return 0;}if(wParam==115){if(D_0045103C==2)FUN_004013e0_ExitFullscreen_Clean1(0);else if(D_0045103C==1)FUN_004013e0_ExitFullscreen_Clean1(D_00487F88?2:0);else if(D_0045103C==0)FUN_004013e0_ExitFullscreen_Clean1(D_00487F88?2:1);return 0;}if(wParam==116){FUN_004054c0_SetWindowSize(320,224);return 0;}if(wParam==117){FUN_004054c0_SetWindowSize(640,448);return 0;}if(wParam==27){if(!D_0045633C||D_004A2A98!=63){if(D_00451794&&D_00487F88){FUN_00404710_Window();return 0;}PostMessageA(hwnd,16,0,0);}else if(!D_00487F88){GamePause_00405240();return 0;}return 0;}if((wParam==13||wParam==32)&&D_00451794&&D_00487F88){FUN_00404710_Window();return 0;}break;
case 70:if(!D_0045103C&&!D_00451040){long*paletteHandle=(long*)lParam;int x=D_00487768;paletteHandle[2]=(paletteHandle[2]+x)&~3;paletteHandle[2]-=x;paletteHandle[4]=(paletteHandle[4]-x*2+3)&~3;paletteHandle[4]+=x*2;return 0;}break;case 273:return FUN_004032a0_WM_COMMAND(hwnd,message,wParam,lParam);case 257:FUN_004097f0_ProcessCheatInputs((char)wParam);break;case 258:D_0048800C=(unsigned char)wParam;break;case 260:case 261:case 262:if(wParam==121)return 0;break;case 529:{_GameUnpause_004051d0();D_00454FC0=0;unsigned en=D_004A2958||D_004A2A98==63;EnableMenuItem(D_00487F78,0x9c46,en);unsigned registryFlag=FUN_00403030_Registry(1)==0;EnableMenuItem(D_00487F78,0x9c54,registryFlag);CheckMenuItem(D_00487F78,0x9c53,D_00487F88==0?8:0);return 0;}case 274:if(wParam==0xf140||wParam==0xf170)return 0;break;case 783:case 785:if(message==785&&(HWND)D_004875A0==(HWND)wParam)return 0;return paletteChanged(hwnd);case 530:if((HWND)D_004875A0==hwnd)D_00454FC0=1;return 0;case 953:if(wParam==1||wParam==8)FUN_00404710_Window();return 0;case 1624:if(D_00454FC0&&D_00487F88)SetCursor(0);return 0;case 1625:FUN_004044b0_MoveWindow((char*)wParam,(long*)lParam);return 1;case 1626:FUN_004013e0_ExitFullscreen_Clean1(2);return 1;case 1627:FUN_00404710_Window();return 1;}return DefWindowProcA(hwnd,message,wParam,lParam);}