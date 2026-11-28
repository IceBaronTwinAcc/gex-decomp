typedef struct LevelEntry { unsigned short info; unsigned char f2,f3,music,next,speech,idle; } LevelEntry;
typedef struct LevelRequest { int file,blocks,base; } LevelRequest;
extern "C" {
extern int D_00463844, D_00463840, D_004638A4;
extern int *D_004638A8, *D_004638AC;
extern char *DAT_004a02d8;
extern char DAT_00459824[], STR_00459844[], STR_00459828[], STR_00459808[], STR_004597E8[], STR_004597CC[], STR_004597B0[], STR_00459794[], STR_0045977C[], STR_00459760[], STR_0045974C[];
extern int DAT_00455C08, DAT_00455C0C, FUN_00455C10, DAT_00455C34;
extern int DAT_004a291c_LoadLevelUnk1, DAT_004a2918_LevelObjectsListEnd, DAT_004a2920_LoadLevelUnk5, M1_IsLoadingMapLevel_004a296c, DAT_004a2a08_LoadLevelMusic4, LEVELID_004a2a74;
extern LevelEntry DAT_004577B0[];
extern int DAT_00459670[], DAT_00459648[];
extern int M1_MusicTrack_004a2a14, M1_NextMusicTrack_004a2a88, gDemoQueued_004a2ac4, gDemoShowing_004a2a0c, M1_PlaybackRecordingInfo_004a2968;
extern void *D_00459640;
extern char *DAT_00455998;
extern char *DAT_00459698[];
extern int DAT_004596a8[], DAT_004596b8[], DAT_004a02dc_Lev_Loading_Unk, DAT_004a02e0_SpeechRelated, DAT_004596e0[], DAT_004596f0[], DAT_004a2980;
int __cdecl UTL_ReallyRandom_00428c80(int);
unsigned int __cdecl UTL_ReallyRandom32_00428c60(void);
void __cdecl TracePrintf_Debug_00405390(char *, ...);
int __cdecl M1_OpenLevelFile_0041ec70(int, int, int **, int **);
void __cdecl SND_LoadSounds_00401df0(int, int);
void __cdecl RM_LoadTextures_004405b0(int, int);
void __cdecl GOB_LoadTextures_00440e70(int, int);
void __cdecl BLOC_LoadBlocks_0040b8c0(int, int, int *, int *);
void __cdecl MUS_QueuePlay_00402e70(int);
int __cdecl music_readiness_stub(void);
void __cdecl ASYNC_LoadFileToMem_00437e90(char *, char *, void *, int, int);
void __cdecl VSIT_ForceVoiceSituation_0041fb80(int);
void __cdecl VFX_Update_0041faf0(void);
int __cdecl ASYNC_DoneLoading_00437f10(void *);
int __cdecl VSIT_ForcedVoiceSituationReady_0041fba0(void);
void __cdecl LoadGex_00409880(void);
int __cdecl GX_Resolve_004098d0(void);
void __cdecl IDL_SetIdle_0041fdb0(int);
int __cdecl IDL_Resolve_0041fd00(void);

int __cdecl M1_StreamLevel_0041ecd0(LevelRequest *request) {
    int isComplete = 0, data, pointer, trackId, isReady;
    UTL_ReallyRandom_00428c80(2);
    UTL_ReallyRandom32_00428c60();
    switch (D_00463844) {
    case 0:
        TracePrintf_Debug_00405390(STR_00459844);
        D_00463840 = M1_OpenLevelFile_0041ec70(request->file, 1, &D_004638A8, &D_004638AC);
        D_00463844++;
        break;
    case 1:
        DAT_004a02d8 = STR_00459828;
        TracePrintf_Debug_00405390(DAT_00459824, STR_00459828);
        if (D_00463840) {
            if (!D_004638AC) break;
            D_00463840 = 0;
            data = *D_004638A8;
            pointer = *D_004638AC;
            D_00463840 = M1_OpenLevelFile_0041ec70(request->file, 2, &D_004638A8, &D_004638AC);
            SND_LoadSounds_00401df0(data, pointer);
            D_00463844++;
            break;
        }
        D_00463840 = M1_OpenLevelFile_0041ec70(request->file, 2, &D_004638A8, &D_004638AC);
        D_00463844++;
        break;
    case 2:
        DAT_004a02d8 = STR_00459808;
        TracePrintf_Debug_00405390(DAT_00459824, STR_00459808);
        if (D_00463840) {
            if (!D_004638AC) break;
            D_00463840 = 0;
            data = *D_004638A8;
            pointer = *D_004638AC;
            D_00463840 = M1_OpenLevelFile_0041ec70(request->file, 3, &D_004638A8, &D_004638AC);
            RM_LoadTextures_004405b0(data, pointer);
            D_00463844++;
            break;
        }
        D_00463840 = M1_OpenLevelFile_0041ec70(request->file, 3, &D_004638A8, &D_004638AC);
        D_00463844++;
        break;
    case 3:
        DAT_004a02d8 = STR_004597E8;
        if (D_00463840) {
            if (!D_004638AC) break;
            D_00463840 = 0;
            data = *D_004638A8;
            pointer = *D_004638AC;
            GOB_LoadTextures_00440e70(data, pointer);
            BLOC_LoadBlocks_0040b8c0(request->file, 4, &request->base, &request->blocks);
            D_00463844++;
            break;
        }
        BLOC_LoadBlocks_0040b8c0(request->file, 4, &request->base, &request->blocks);
        D_00463844++;
        break;
    case 4:
        DAT_004a02d8 = STR_004597CC;
        if (!request->blocks) break;
        if (D_004638A4 == 0x3f) {
            DAT_004a291c_LoadLevelUnk1 = DAT_00455C08;
            DAT_00455C08 = 1;
            DAT_004a2918_LevelObjectsListEnd = DAT_00455C0C;
            DAT_00455C0C = 1;
            DAT_004a2920_LoadLevelUnk5 = FUN_00455C10;
            FUN_00455C10 = 1;
        }
        if (!M1_IsLoadingMapLevel_004a296c && !DAT_004a2a08_LoadLevelMusic4) {
            switch (D_004638A4) {
            case 0x42: trackId = DAT_00459670[DAT_004577B0[LEVELID_004a2a74].info & 0xf]; break;
            case 0x44: trackId = DAT_00459648[DAT_004577B0[LEVELID_004a2a74].info & 0xf]; break;
            default: trackId = DAT_004577B0[D_004638A4].music; break;
            }
            if (trackId) {
                M1_MusicTrack_004a2a14 = trackId;
                MUS_QueuePlay_00402e70(trackId);
                M1_NextMusicTrack_004a2a88 = DAT_004577B0[D_004638A4].next;
            }
        }
        D_00463844++;
        break;
    case 5:
        DAT_004a02d8 = STR_004597B0;
        if (M1_MusicTrack_004a2a14 && !music_readiness_stub()) break;
        if (!M1_IsLoadingMapLevel_004a296c) {
            if (gDemoQueued_004a2ac4) {
                ASYNC_LoadFileToMem_00437e90(DAT_00455998, DAT_00459698[DAT_00455C34], D_00459640, M1_PlaybackRecordingInfo_004a2968, 0x3800);
                gDemoQueued_004a2ac4 = 0;
                gDemoShowing_004a2a0c = 1;
            } else {
                if (D_004638A4 == 0x44) {
                    if (DAT_004577B0[D_004638A4].info & 0x200) {
                        DAT_004a02dc_Lev_Loading_Unk = UTL_ReallyRandom_00428c80(3);
                        DAT_004a02e0_SpeechRelated = DAT_004596a8[DAT_004a02dc_Lev_Loading_Unk];
                    } else {
                        DAT_004a02e0_SpeechRelated = DAT_004596b8[DAT_004577B0[LEVELID_004a2a74].info & 0xf];
                    }
                } else {
                    DAT_004a02e0_SpeechRelated = DAT_004577B0[D_004638A4].speech;
                }
                if (DAT_004a02e0_SpeechRelated) {
                    VSIT_ForceVoiceSituation_0041fb80(DAT_004a02e0_SpeechRelated);
                    VFX_Update_0041faf0();
                }
            }
        }
        D_00463844++;
        break;
    case 6:
        DAT_004a02d8 = STR_00459794;
        if (gDemoShowing_004a2a0c) isReady = ASYNC_DoneLoading_00437f10(D_00459640);
        else if (DAT_004a02e0_SpeechRelated) {
            VFX_Update_0041faf0();
            isReady = VSIT_ForcedVoiceSituationReady_0041fba0();
        } else isReady = 1;
        if (!isReady) break;
        DAT_004a02e0_SpeechRelated = 0;
        if (DAT_004577B0[D_004638A4].info & 0x10) LoadGex_00409880();
        D_00463844++;
        break;
    case 7:
        DAT_004a02d8 = STR_0045977C;
        if (!GX_Resolve_004098d0()) break;
        if (!M1_IsLoadingMapLevel_004a296c) {
            if (D_004638A4 == 0x44) {
                if (DAT_004577B0[D_004638A4].info & 0x200) trackId = DAT_004596e0[DAT_004a02dc_Lev_Loading_Unk];
                else trackId = DAT_004596f0[DAT_004577B0[LEVELID_004a2a74].info & 0xf];
            } else {
                trackId = DAT_004577B0[D_004638A4].idle;
            }
            if (DAT_004a2980 || trackId) IDL_SetIdle_0041fdb0(DAT_004a2980 ? DAT_004a2980 : trackId);
        }
        D_00463844++;
        break;
    case 8:
        DAT_004a02d8 = STR_00459760;
        TracePrintf_Debug_00405390(DAT_00459824, STR_00459760);
        if (!IDL_Resolve_0041fd00()) break;
        D_00463844++;
        break;
    case 9:
        DAT_004a02d8 = STR_0045974C;
        TracePrintf_Debug_00405390(DAT_00459824, STR_0045974C);
        isComplete = 1;
        DAT_004577B0[0x44].info &= ~0x200;
        break;
    }
    return isComplete;
}
}
