extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
extern int probe_pad_2;
extern int probe_pad_3;
extern int probe_pad_4;
extern int probe_pad_5;
extern int probe_pad_6;
extern int probe_pad_7;
extern int probe_pad_8;
extern int probe_pad_9;
extern int probe_pad_10;
extern int probe_pad_11;
extern int probe_pad_12;
extern int probe_pad_13;
extern int probe_pad_14;
extern int probe_pad_15;
extern int probe_pad_16;
extern int probe_pad_17;
extern int probe_pad_18;
extern int probe_pad_19;
extern int probe_pad_20;
extern int probe_pad_21;
extern int probe_pad_22;
extern int probe_pad_23;
extern int probe_pad_24;
extern int probe_pad_25;
extern int probe_pad_26;
extern int probe_pad_27;
extern int probe_pad_28;
}
typedef struct PROPSHEETPAGE { unsigned long dwSize; unsigned long dwFlags; void *hInstance; const char *pszTemplate; const char *pszIcon; const char *pszTitle; void *pfnDlgProc; long lParam; void *pfnCallback; unsigned int *pcRefParent; } PROPSHEETPAGE;
typedef struct PROPSHEETHEADER { unsigned long dwSize; unsigned long dwFlags; void *hwndParent; void *hInstance; const char *pszIcon; const char *pszCaption; unsigned int nPages; unsigned int nStartPage; PROPSHEETPAGE *ppsp; void *pfnCallback; } PROPSHEETHEADER;
typedef struct JOYCAPS { unsigned short wMid; unsigned short wPid; char szPname[32]; unsigned int wXmin; unsigned int wXmax; unsigned int wYmin; unsigned int wYmax; char rest[0x160]; } JOYCAPS;
extern "C" {
__declspec(dllimport) int __stdcall PropertySheetA(PROPSHEETHEADER *);
__declspec(dllimport) unsigned int __stdcall joyGetDevCapsA(unsigned int, JOYCAPS *, unsigned int);
extern int D_00454FC4;
extern int DAT_00455000, DAT_00455004, DAT_00455008, DAT_0045500C, DAT_00455010, DAT_00455014, DAT_00455018;
extern int D_0047F03C;
extern int DAT_0047F040, DAT_0047F044, DAT_0047F048, DAT_0047F04C, DAT_0047F050, DAT_0047F0A4, DAT_0047F0A8, DAT_0047F0AC, DAT_0047F0C0;
extern void *DAT_00487F90;
extern void *DAT_004875A0;
extern char D_004875D0[], D_004875B0[], D_00487610[], D_004875F0[], D_00487730[];
extern unsigned int D_00487BC4, D_00487BC8, D_00487C58, D_00487C54;
extern int DAT_00487F88;
int __stdcall WindowSizeDialogProc_00407330(void *, unsigned int, unsigned int, long);
int __stdcall MusicDialogProc_00407710(void *, unsigned int, unsigned int, long);
int __stdcall InputDialogProc_00407f80(void *, unsigned int, unsigned int, long);
int __stdcall input_joystick_options_dialog_proc(void *, unsigned int, unsigned int, long);
void __cdecl window_resize_for_client_area(int, int);
void __cdecl video_apply_display_mode(int);
void __cdecl SetSoundEffectVolume_00401e20(int, int);
void __cdecl SetVoiceVolume_00401e70(int, int);
void __cdecl SetMusicVolume_00401ed0(int, int);
int __cdecl options_show_and_apply_settings(int startPage) {
    PROPSHEETHEADER psh; PROPSHEETPAGE psp[4]; JOYCAPS caps; int result;
    DAT_0047F0A8 = 0; D_0047F03C = 0; DAT_0047F0C0 = 0;
    DAT_0047F040 = DAT_00455000; DAT_0047F0A4 = DAT_00455004; DAT_0047F048 = DAT_00455008;
    DAT_0047F0AC = DAT_0045500C; DAT_0047F044 = DAT_00455010; DAT_0047F04C = DAT_00455014;
    DAT_0047F050 = DAT_00455018;
    psp[0].dwSize=0x28; psp[0].dwFlags=0x28; psp[0].hInstance=DAT_00487F90; psp[0].pszTemplate=(const char *)0x6f; psp[0].pszIcon=0; psp[0].pfnDlgProc=WindowSizeDialogProc_00407330; psp[0].pszTitle=D_004875D0; psp[0].lParam=0;
    psp[1].dwSize=0x28; psp[1].dwFlags=0x28; psp[1].hInstance=DAT_00487F90; psp[1].pszTemplate=(const char *)0x6e; psp[1].pszIcon=0; psp[1].pfnDlgProc=MusicDialogProc_00407710; psp[1].pszTitle=D_004875B0; psp[1].lParam=0;
    psp[2].dwSize=0x28; psp[2].dwFlags=0x28; psp[2].hInstance=DAT_00487F90; psp[2].pszTemplate=(const char *)0x71; psp[2].pszIcon=0; psp[2].pfnDlgProc=input_joystick_options_dialog_proc; psp[2].pszTitle=D_00487610; psp[2].lParam=0;
    psp[3].dwSize=0x28; psp[3].dwFlags=0x28; psp[3].hInstance=DAT_00487F90; psp[3].pszTemplate=(const char *)0x70; psp[3].pszIcon=0; psp[3].pfnDlgProc=InputDialogProc_00407f80; psp[3].pszTitle=D_004875F0; psp[3].lParam=0;
    psh.dwSize=0x28; psh.dwFlags=0x288; psh.hwndParent=DAT_004875A0; psh.hInstance=DAT_00487F90; psh.pszIcon=0; psh.ppsp=psp; psh.pszCaption=D_00487730; psh.nPages=4; psh.nStartPage=startPage;
    result=PropertySheetA(&psh);
    if (DAT_0047F0C0==1 && D_0047F03C!=1) window_resize_for_client_area(0x140,0xe0);
    if (DAT_0047F0C0==2 && D_0047F03C!=2) window_resize_for_client_area(0x280,0x1c0);
    if (DAT_0047F0C0==3 && D_0047F03C!=3) { if (DAT_00487F88) video_apply_display_mode(2); else video_apply_display_mode(1); }
    DAT_00455000=DAT_0047F040; DAT_00455004=DAT_0047F0A4; DAT_00455008=DAT_0047F048;
    DAT_0045500C=DAT_0047F0AC; DAT_00455010=DAT_0047F044; DAT_00455014=DAT_0047F04C; DAT_00455018=DAT_0047F050;
    if (D_00454FC4) { joyGetDevCapsA(DAT_00455018,&caps,0x194); D_00487BC4=(caps.wXmax-caps.wXmin)/2; D_00487BC8=(caps.wYmax-caps.wYmin)/2; D_00487C58=(caps.wXmax-caps.wXmin)/5; D_00487C54=(caps.wYmax-caps.wXmin)/5; }
    if (DAT_00455000) SetSoundEffectVolume_00401e20(DAT_0045500C,0); else SetSoundEffectVolume_00401e20(0,0);
    if (DAT_00455004) SetVoiceVolume_00401e70(DAT_00455010,0); else SetVoiceVolume_00401e70(0,0);
    if (DAT_00455008) SetMusicVolume_00401ed0(DAT_00455014,0); else SetMusicVolume_00401ed0(0,0);
    return result;
}
}