extern "C" {
extern unsigned char D_004A255C;
extern unsigned char D_004A255D;
extern unsigned char D_004A255E;
extern unsigned char D_004A255F;
extern unsigned char D_004A257E;
extern unsigned char D_004A25C8;
extern unsigned char D_004A25C9;
extern unsigned char D_004A25CA;
extern unsigned char *PTR_M1_00455b80;
extern void *FUN_00455B7C;
extern char D_00455EAC[];
extern int DAT_00455B70;
extern int DAT_00455B74;
extern int DAT_00455C3C;
extern int DAT_004A2964;
extern int D_004A2A3C;
extern int DAT_004A2A74;
extern int DAT_004A2A7C;
extern int DAT_004A2A80;
extern char DAT_004A2A8C;
extern char DAT_004A0293;
extern char DAT_004A0294;
extern char DAT_004A0295;
extern int FUN_004A2970;
void FUN_004099B0_CloseMusic(int);
void FUN_00409940_AfterGame(void);
void M1_FreeLevel_0040aa60(void);
void DRAW_CacheClear_0043e430(int);
void assertfail_00405350(char *, unsigned int);
void M1_OpenLevelDirs_0040a8c0(void);
void M1_LoadLevel_0041ebe0(void *, void *, int);
int M1_StreamLevel_0041ecd0(void *);
void M1_ResolveMap_0041f2d0(void *);
void M1_CloseLevelDirs_0040a940(void);
void M1_EnterLevel_00409a30(void *);
void FUN_00409fe0_RestartHWND(void);
int M1_PlayLevel_0040a010(void *);
void M1_ExitLevel_0040a660(void *);
void OBT_FreeObjectTextureMaps_00441110(void);
void GFX_FreeImageCache_00440830(void);
void FreeSFX_00401b40(int);
void M1_UnloadLevel_0041f6f0(void *);
void M1_GameLoop_0040ad40(void)
{
    int levelSequenceIndex;
    unsigned char *level;
    unsigned int levelId;
    int operationResult;
    int zero;
    int levelDone;
    FUN_004099B0_CloseMusic(1);
    if ((D_004A255C & 2) != 0 && (D_004A255D & 2) != 0 &&
        (D_004A255E & 2) != 0 && (D_004A255F & 2) != 0 &&
        (D_004A257E & 2) != 0 && (D_004A25C8 & 2) != 0 &&
        (D_004A25C9 & 2) != 0 && (D_004A25CA & 2) != 0)
        levelSequenceIndex = 0;
    else
        levelSequenceIndex = 0x44;
    level = PTR_M1_00455b80;
    zero = 0;
    levelDone = 0;
    FUN_00409940_AfterGame();
    M1_FreeLevel_0040aa60();
    D_004A2A3C = 1;
    while (DAT_004A2A80 == zero && levelDone == 0) {
        DAT_004A2A74 = DAT_004A2964;
        levelSequenceIndex++;
        levelId = *(unsigned char *)((unsigned int)0x455c67 + levelSequenceIndex);
        if (levelId == 0) break;
        DRAW_CacheClear_0043e430(1);
        assertfail_00405350(D_00455EAC, levelId);
        DAT_004A2964 = levelId;
        M1_OpenLevelDirs_0040a8c0();
        M1_LoadLevel_0041ebe0(FUN_00455B7C, level, 1);
        do { operationResult = M1_StreamLevel_0041ecd0(level); } while (operationResult == 0);
        M1_ResolveMap_0041f2d0(level);
        M1_CloseLevelDirs_0040a940();
        if (DAT_004A2964 == 0x45 || DAT_004A2964 == 0x86 || DAT_004A2964 == 0x8b) {
            DAT_00455B70 = 0x780000;
            DAT_00455B74 = 0x780000;
        } else {
            DAT_00455B74 = 0x3e80000;
            DAT_00455B70 = zero;
        }
        DAT_00455C3C = 4;
        FUN_004A2970 = 6;
        M1_EnterLevel_00409a30(level);
        DAT_004A2A7C = 1;
        FUN_00409fe0_RestartHWND();
        do {
            operationResult = M1_PlayLevel_0040a010(level);
            levelDone = DAT_004A2A8C;
            if (operationResult == 0 || DAT_004A0293 != 0 || DAT_004A0294 != 0 || DAT_004A0295 != 0 || DAT_004A2A80 != 0) break;
        } while (levelDone == 0);
        M1_ExitLevel_0040a660(level);
        OBT_FreeObjectTextureMaps_00441110();
        GFX_FreeImageCache_00440830();
        FreeSFX_00401b40(2);
        M1_UnloadLevel_0041f6f0(level);
        levelSequenceIndex = levelSequenceIndex;
    }
    FUN_004099B0_CloseMusic(1);
    D_004A2A3C = 0;
    DAT_00455C3C = -1;
    FUN_004A2970 = 2;
}
}
