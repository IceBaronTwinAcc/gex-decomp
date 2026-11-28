typedef struct Remap { char saved[16]; char name[16]; int defKey; int key; int id; char pad[16]; } Remap;
typedef struct NMHDR { void *hwndFrom; unsigned int idFrom; int code; } NMHDR;
typedef struct JOYINFO { unsigned int wXpos,y,z,b; } JOYINFO;
typedef struct JOYCAPSA { unsigned short wMid,wPid; char szPname[32]; unsigned int wXmin,wXmax,wYmin,wYmax; unsigned char rest[0x194-0x34]; } JOYCAPSA;
typedef struct STARTUPINFOA { unsigned long cb; unsigned long rest[16]; } STARTUPINFOA;
typedef struct PROCESS_INFORMATION { void *hProcess,*hThread; unsigned long dwProcessId,dwThreadId; } PROCESS_INFORMATION;
extern "C" {
__declspec(dllimport) int __stdcall WinHelpA(void *,const char *,unsigned int,unsigned long);
__declspec(dllimport) long __stdcall SetWindowLongA(void *,int,long);
__declspec(dllimport) long __stdcall GetWindowLongA(void *,int);
__declspec(dllimport) int __stdcall DeleteObject(void *);
__declspec(dllimport) void *__stdcall GetParent(void *);
__declspec(dllimport) void *__stdcall GetDlgItem(void *,int);
__declspec(dllimport) int __stdcall EnableWindow(void *,int);
__declspec(dllimport) int __stdcall CheckDlgButton(void *,int,unsigned int);
__declspec(dllimport) int __stdcall SetDlgItemTextA(void *,int,const char *);
__declspec(dllimport) int __cdecl wsprintfA(char *,const char *,...);
__declspec(dllimport) void *__stdcall GetFocus(void);
__declspec(dllimport) int __stdcall CreateProcessA(const char *,char *,void *,void *,int,unsigned long,void *,const char *,STARTUPINFOA *,PROCESS_INFORMATION *);
__declspec(dllimport) int __stdcall CloseHandle(void *);
__declspec(dllimport) unsigned int __stdcall joyGetNumDevs(void);
__declspec(dllimport) unsigned int __stdcall joyGetDevCapsA(unsigned int,JOYCAPSA *,unsigned int);
__declspec(dllimport) unsigned int __stdcall joyGetPos(unsigned int,JOYINFO *);
char *__cdecl strcpy(char *,const char *);
extern Remap DAT_00455480[12]; extern void *D_004626D8; extern void *DAT_004875A0; extern char DAT_00487DE0[];
extern int DAT_0047F050,DAT_00455018; extern void *DAT_00488004,*DAT_00487FC4,*DAT_00487FCC; extern long DAT_00487FC8,D_004626C8;
extern void *DAT_00487F90; extern int D_00454FC4; extern unsigned int D_00487BC4,D_00487BC8,D_00487C58,D_00487C54;
extern char DAT_00405850[],D_00487FA0[],STR_00455898[]; extern STARTUPINFOA gStartupInfo_0047f060; extern PROCESS_INFORMATION gProcessInfo_0047f0b0;
void *__cdecl graphics_load_bitmap_resource(void *,int,void **); int __cdecl input_first_pressed_button_index(unsigned int); void *__cdecl memset(void *,int,unsigned int);
long __stdcall input_joystick_binding_control_proc(void *,unsigned int,unsigned int,long);
}
extern "C" int __stdcall input_joystick_options_dialog_proc(void *hwnd,unsigned int msg,unsigned int wParam,long lParam) {
 int n,j,buttonMask; JOYINFO info; JOYCAPSA caps; unsigned int xAxisRange; D_004626D8=hwnd;
 switch(msg) {
 case 0x4e: switch(((NMHDR *)lParam)->code) {
 case -205: WinHelpA(DAT_004875A0,DAT_00487DE0,1,0x67); break;
 case -203: for(n=8;n!=12;n++){strcpy(DAT_00455480[n].name,DAT_00455480[n].saved);DAT_00455480[n].key=DAT_00455480[n].defKey;} DAT_0047F050=DAT_00455018;DAT_00488004=0;SetWindowLongA(hwnd,0,1);break;
 case -201: if(DAT_00487FC4){DeleteObject(DAT_00487FC4);DAT_00487FC4=0;} if(DAT_00487FCC){DeleteObject(DAT_00487FCC);DAT_00487FCC=0;} SetWindowLongA(hwnd,0,0);DAT_00488004=0;return 1;
 case -200: DAT_00487FC4=graphics_load_bitmap_resource(DAT_00487F90,0x79,&DAT_00487FCC);SetWindowLongA(GetParent(hwnd),-0x14,GetWindowLongA(GetParent(hwnd),-0x14)&~0x400);D_00454FC4=0;
 if(joyGetNumDevs()&&!joyGetDevCapsA(0,&caps,0x194)&&!joyGetPos(0,&info)){D_00454FC4=1;xAxisRange=caps.wXmax-caps.wXmin;D_00487BC4=xAxisRange>>1;D_00487BC8=(caps.wYmax-caps.wYmin)>>1;D_00487C58=xAxisRange/5;D_00487C54=(caps.wYmax-caps.wXmin)/5;}
 if(D_00454FC4){DAT_00488004=hwnd;EnableWindow(GetDlgItem(hwnd,0x418),1);CheckDlgButton(hwnd,0x418,DAT_0047F050!=-1);}else{DAT_0047F050=-1;CheckDlgButton(hwnd,0x418,0);EnableWindow(GetDlgItem(hwnd,0x418),0);} break;
 } break;
 case 0x53: WinHelpA(DAT_004875A0,DAT_00487DE0,1,0x67);break;
 case 0x110: DAT_00487FC8=SetWindowLongA(GetDlgItem(hwnd,0x413),-4,(long)DAT_00405850);
 for(n=0;n!=4;n++){if(DAT_00455480[n+8].key)wsprintfA(DAT_00455480[n+8].name,D_00487FA0,input_first_pressed_button_index(DAT_00455480[n+8].key)+1);else DAT_00455480[n+8].name[0]=0;strcpy(DAT_00455480[n+8].saved,DAT_00455480[n+8].name);DAT_00455480[n+8].defKey=DAT_00455480[n+8].key;SetDlgItemTextA(hwnd,DAT_00455480[n+8].id,DAT_00455480[n+8].name);D_004626C8=SetWindowLongA(GetDlgItem(hwnd,DAT_00455480[n+8].id),-4,(long)input_joystick_binding_control_proc);SetWindowLongA(GetDlgItem(hwnd,DAT_00455480[n+8].id),-0x15,n);} return 1;
 case 0x111: if(!(unsigned short)(wParam>>16)&&(unsigned short)wParam==0x402){memset(&gStartupInfo_0047f060,0,sizeof(gStartupInfo_0047f060));gStartupInfo_0047f060.cb=0x44;if(CreateProcessA(0,STR_00455898,0,0,0,0,0,0,&gStartupInfo_0047f060,&gProcessInfo_0047f0b0)){CloseHandle(gProcessInfo_0047f0b0.hThread);CloseHandle(gProcessInfo_0047f0b0.hProcess);}break;}
 if(!(unsigned short)(wParam>>16)&&(unsigned short)wParam==0x3f8){DAT_00455480[8].key=2;DAT_00455480[9].key=4;DAT_00455480[10].key=1;DAT_00455480[11].key=8;wsprintfA(DAT_00455480[8].name,D_00487FA0,input_first_pressed_button_index(DAT_00455480[8].key)+1);wsprintfA(DAT_00455480[9].name,D_00487FA0,input_first_pressed_button_index(DAT_00455480[9].key)+1);wsprintfA(DAT_00455480[10].name,D_00487FA0,input_first_pressed_button_index(DAT_00455480[10].key)+1);wsprintfA(DAT_00455480[11].name,D_00487FA0,input_first_pressed_button_index(DAT_00455480[11].key)+1);SetDlgItemTextA(hwnd,DAT_00455480[8].id,DAT_00455480[8].name);SetDlgItemTextA(hwnd,DAT_00455480[9].id,DAT_00455480[9].name);SetDlgItemTextA(hwnd,DAT_00455480[10].id,DAT_00455480[10].name);SetDlgItemTextA(hwnd,DAT_00455480[11].id,DAT_00455480[11].name);}
 if(!(unsigned short)(wParam>>16)&&(unsigned short)wParam==0x418)DAT_0047F050=DAT_0047F050==-1?0:-1;break;
 case 0x590: if(GetFocus()&&GetWindowLongA(GetFocus(),-4)==(long)input_joystick_binding_control_proc){n=GetWindowLongA(GetFocus(),-0x15);buttonMask=1<<(wParam-1);for(j=0;j!=4;j++)if(j!=n&&DAT_00455480[j+8].key==buttonMask){strcpy(DAT_00455480[j+8].name,DAT_00455480[n+8].name);DAT_00455480[j+8].key=DAT_00455480[n+8].key;SetDlgItemTextA(hwnd,DAT_00455480[j+8].id,DAT_00455480[j+8].name);}wsprintfA(DAT_00455480[n+8].name,D_00487FA0,wParam);SetDlgItemTextA(hwnd,DAT_00455480[n+8].id,DAT_00455480[n+8].name);DAT_00455480[n+8].key=buttonMask;}break;
 } return 0;
}