typedef struct LevelEntry { unsigned short info; unsigned char rest[6]; } LevelEntry;
typedef struct M1Level { void *handle; void *levelData; } M1Level;
extern "C" {
extern LevelEntry DAT_004577B0[];
extern int D_00455C44;
extern int DAT_004A2964;
extern M1Level *D_00455B84;
extern M1Level *PTR_M1_00455b80;
extern void *FUN_00455B7C;
extern int DAT_004A2958;
extern int D_004A296C;
extern int DAT_00455B70;
extern int DAT_00455B74;
extern int DAT_004A2994;
extern int DAT_004A2A7C;
extern int DAT_004A2A80;
extern int DAT_00455C3C;
extern unsigned char DAT_004A0293, DAT_004A0294, DAT_004A0295;
void __cdecl M1_FreeLevel_0040aa60(void);
void __cdecl DRAW_CacheClear_0043e430(int);
void __cdecl M1_OpenLevelDirs_0040a8c0(void);
void __cdecl M1_LoadLevel_0041ebe0(void *, M1Level *, int);
void __cdecl M1_ResolveMap_0041f2d0(M1Level *);
void __cdecl level_load_if_unloaded(void);
void __cdecl M1_EnterLevel_00409a30(M1Level *);
void __cdecl graphics_clear_frame_and_reset_window_flag(void);
int __cdecl M1_PlayLevel_0040a010(M1Level *);
int __cdecl M1_StreamLevel_0041ecd0(M1Level *);
void __cdecl M1_ExitLevel_0040a660(M1Level *);
void __cdecl M1_UnloadLevel_0041f6f0(M1Level *);
void __cdecl level_stream_transition(void) {
 M1_FreeLevel_0040aa60();
 if (D_00455C44 && (DAT_004577B0[DAT_004A2964].info & 0x40)) {
  DRAW_CacheClear_0043e430(0); M1_OpenLevelDirs_0040a8c0(); DAT_004A2958=1; D_004A296C=1;
  M1_LoadLevel_0041ebe0(FUN_00455B7C,D_00455B84,5);
  while (!D_00455B84->levelData) ;
  M1_ResolveMap_0041f2d0(D_00455B84); D_004A296C=0;
 }
 level_load_if_unloaded();
 if (DAT_004A2958) {
  DAT_00455B70=0xa00000; DAT_00455B74=0xc00000;
  M1_EnterLevel_00409a30(D_00455B84); DAT_004A2994=1; DAT_004A2A7C=1; graphics_clear_frame_and_reset_window_flag();
  while (M1_PlayLevel_0040a010(D_00455B84) && !DAT_004A0293 && !DAT_004A0294 && !DAT_004A0295 && !DAT_004A2A80) M1_StreamLevel_0041ecd0(PTR_M1_00455b80);
  M1_ExitLevel_0040a660(D_00455B84);
 }
 while (!M1_StreamLevel_0041ecd0(PTR_M1_00455b80)) ;
 if (DAT_004A2958) { M1_UnloadLevel_0041f6f0(D_00455B84); DAT_004A2958=0; }
 DAT_00455C3C=1; DRAW_CacheClear_0043e430(0);
}
}