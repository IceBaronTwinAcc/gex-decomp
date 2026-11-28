extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
extern int probe_pad_2;
}
typedef struct BUTTON_RECORD { unsigned char buttonLeft,buttonRight,buttonUp,buttonDown,buttonA,buttonB,buttonC,buttonX,buttonL,buttonR,buttonStart; unsigned char unkB[4]; } BUTTON_RECORD;
typedef struct GXInputRecord { BUTTON_RECORD gxir_padButtons; BUTTON_RECORD gxir_padJustOnButtons; unsigned char _pad1e[2]; int gxir_dValue; } GXInputRecord;
typedef struct GXObject { unsigned char pad0[0x0c]; void *gob_glob; unsigned char pad10[0xe0-0x10]; unsigned int gob_flags2; unsigned char pade4[0x204-0xe4]; } GXObject;
typedef struct CDIODirectory { int unk0,unk4,unk8; } CDIODirectory;
typedef struct LevelName { char *name; int level; } LevelName;
extern "C" {
extern int DAT_004A026C; extern LevelName *D_0045A580[]; extern int UINT_ARRAY_0045a578[];
extern int CAMERA_XPos_004a2a38; extern int CAMERA_YPos_004a2a1c; extern int DAT_004A2974; extern int DAT_004A2988;
extern void *PTR_gIDLDirectory_00455998;
extern unsigned char DAT_004A0285, DAT_004A0286, D_004A028A, DAT_004A028F, D_004A0290, D_004A0291, DAT_004A0292;
extern int DAT_00463aa0; extern char STR_0045A5BC[]; extern char STR_0045A5A4[]; extern char STR_0045A588[];
extern int DAT_004A294C; extern char DAT_004A2A8C; extern int DAT_00455C3C; extern int DAT_00455C1C;
extern int DAT_0045acc4_ProcessedTitleScreenCheat; extern int DAT_004A2A80; extern int FUN_004A281C; extern int DAT_00456AFC; extern int DAT_004A2964;
void __cdecl music_stop_unless_level_reuses_track(int); void __cdecl DRAW_CacheClear_0043e430(int); void __cdecl LoadGex_00409880(void);
int __cdecl GX_Resolve_004098d0(void); int __cdecl CDIO_OpenDirectory_00409350(void *,CDIODirectory *,int); void __cdecl CDIO_CloseDirectory_00409320(CDIODirectory *);
void __cdecl BLOC_LoadBlocks_0040b8c0(CDIODirectory *,int,int *,int **); void __cdecl BLOC_WaitForBlocksToLoad_0040b940(int **); void __cdecl BLOC_FreeBlocks_0040b860(int);
int *__cdecl GOB_ResolveLoadObject_0040eb70(int,int); void __cdecl graphics_reset_neutral_modulation(void); void __cdecl GXINP_ReadPads_0041fc40(void);
void __cdecl graphics_clear_frame_and_reset_window_flag(void); void __cdecl graphics_prepare_background_packets(int); void __cdecl GOB_DisplayObject_00444590(GXObject *);
int __cdecl TXT_PixelLength_0043fae0(char *); void __cdecl GFX_DrawRectHelper_00428cc0(int,int,int,int,int,int); void __cdecl TXT_DrawPrintFP_0043faa0(int,int,char *,...);
int __cdecl UpdateTimer_00405120(void); void __cdecl CEL_DrawCels_0043db70(int); void __cdecl pause_capture_backdrop(void);
void __cdecl graphics_request_redraw(int); void __cdecl input_pump_while_game_frozen(void);
void __cdecl GFX_Fade_0043f490(int,int,int,int,int,int,int); void __cdecl PAL_WaitForFade_0043f580(void); void *__cdecl memset(void *,int,unsigned int);
}
extern "C" void __cdecl DoLevelSelectScreen_00420300(void) {
 int running; unsigned short blink; int *list; int done; int nextLevelIndex; CDIODirectory dir; int blockBase; GXObject obj; LevelName *names; int i; int y; int count;
 names=D_0045A580[DAT_004A026C]; count=UINT_ARRAY_0045a578[DAT_004A026C]; CAMERA_XPos_004a2a38=0; CAMERA_YPos_004a2a1c=0; DAT_004A2974=0; DAT_004A2988=0;
 music_stop_unless_level_reuses_track(1); memset(&obj,0,sizeof(obj)); DRAW_CacheClear_0043e430(1); LoadGex_00409880(); while(!GX_Resolve_004098d0()) {}
 CDIO_OpenDirectory_00409350(PTR_gIDLDirectory_00455998,&dir,3); BLOC_LoadBlocks_0040b8c0(&dir,1,&blockBase,&list); BLOC_WaitForBlocksToLoad_0040b940(&list);
 list=GOB_ResolveLoadObject_0040eb70(blockBase,*list); obj.gob_glob=list; obj.gob_flags2|=0x1000000; graphics_reset_neutral_modulation(); do GXINP_ReadPads_0041fc40(); while(D_004A028A);
 done=0; graphics_clear_frame_and_reset_window_flag(); do { i=DAT_00463aa0-4; if(i<0)i=count-1+i; graphics_prepare_background_packets(0); GOB_DisplayObject_00444590(&obj);
 if(count-2<DAT_00463aa0)DAT_00463aa0=DAT_00463aa0-count+1; nextLevelIndex=i+4; if(nextLevelIndex>=count-1)nextLevelIndex=nextLevelIndex-count+1; nextLevelIndex=TXT_PixelLength_0043fae0(names[nextLevelIndex].name);
 GFX_DrawRectHelper_00428cc0(0x180000,0xab0000,nextLevelIndex+0x1b0000,0x90000,0x7f00,0x1f001f00); y=0x8c0000; do { TXT_DrawPrintFP_0043faa0((unsigned)0x180000,y,STR_0045A5BC,i,names[i].name); i++; if(!names[i].name)i=0; y+=0x80000; } while(y<0xd40000);
 blink++; if((blink&7)<5){ TXT_DrawPrintFP_0043faa0(0x5a0000,0x200000,STR_0045A5A4); TXT_DrawPrintFP_0043faa0(0x5a0000,0x280000,STR_0045A588); }
 running=UpdateTimer_00405120(); running|=DAT_004A294C; CEL_DrawCels_0043db70(running); if(DAT_004A294C==1){ pause_capture_backdrop(); DAT_004A294C++; }
 graphics_request_redraw(running); input_pump_while_game_frozen(); GXINP_ReadPads_0041fc40();
 if(DAT_004A0285){done=1;DAT_00455C3C=2;} else if(DAT_004A0286||DAT_004A2A8C){done=1;DAT_00455C3C=-1;DAT_004A2A8C=0;DAT_00455C1C=0;DAT_004A026C=0;DAT_0045acc4_ProcessedTitleScreenCheat=0;}
 else if(D_004A0291){if(--DAT_00463aa0<0)DAT_00463aa0=count-2;} else if(DAT_004A028F){DAT_00463aa0-=7;if(DAT_00463aa0<0)DAT_00463aa0=count-1+DAT_00463aa0;}
 else if(DAT_004A0292){DAT_00463aa0++;if(!names[DAT_00463aa0].name)DAT_00463aa0=0;} else if(D_004A0290){DAT_00463aa0+=7;if(DAT_00463aa0>count-2)DAT_00463aa0+=1-count;}
 } while(!done&&!DAT_004A2A80); GFX_Fade_0043f490(2,0,0,0,0,0,0); PAL_WaitForFade_0043f580(); BLOC_FreeBlocks_0040b860(blockBase); CDIO_CloseDirectory_00409320(&dir); FUN_004A281C=3; DAT_00456AFC=3; DAT_004A2964=names[DAT_00463aa0].level-1;
}