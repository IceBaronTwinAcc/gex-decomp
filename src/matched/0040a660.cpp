extern "C" {
extern int DAT_004A2A80;
extern void *DAT_004A2990_BlockAnims;
extern int DAT_004A2958;
extern int DAT_00456ADC;
extern int DAT_00455C40;
extern int DAT_004A2964;
extern int DAT_004A2A0C;
extern int DAT_004A2A7C;
extern int DAT_00455C1C;
extern int DAT_00455C3C;
extern int DAT_004A2A98;
extern int DAT_004A2AC0;
extern char DAT_004A2A8C;
extern int DAT_004A2944;
extern int DAT_004A2A18;
extern int DAT_004A2AA0;
typedef struct LevelEntry { unsigned short info; unsigned char rest[6]; } LevelEntry;
extern LevelEntry DAT_004577B0[];
extern int D_004A28C0[];
extern char D_00455E50[];
extern char D_00455E38[];
extern int DAT_00455C5C;
extern int DAT_00455C58;
extern int DAT_004626FC;
extern void **M1_ObjectIntroTrackerTable;
extern int DAT_004A2A74;
int __cdecl voice_poll_load_completion(void);
int __cdecl VFX_VoiceFinished_0041fb50(void);
void __cdecl VFX_Reset_0041f840(void);
void __cdecl VSIT_UnforceVoiceSituation_0041fbc0(void);
int __cdecl IDL_Resolve_0041fd00(void);
void __cdecl IDL_Free_0041fd70(void);
void __cdecl input_clear_controller_playback_state(int);
void __cdecl input_restore_saved_bindings(void);
void __cdecl TracePrintf_Debug_00405390(char *, ...);
void __cdecl GOB_FreeAllObjects_00419aa0(void);
void __cdecl FreeMemory_00409740(void *);
void __cdecl music_stop_unless_level_reuses_track(int);
void __cdecl game_run_game_over_sequence(void);
void __cdecl GFX_Fade_0043f490(int, int, int, int, int, int, int);
void __cdecl PAL_WaitForFade_0043f580(void);
void __cdecl graphics_prepare_background_packets(unsigned int);
void __cdecl M1_ExitLevel_0040a660(void *level)
{
    int i;
    DAT_004A2990_BlockAnims = level;
    if (DAT_004A2A80) return;
    if (!DAT_004A2958) {
        if (DAT_00456ADC <= 0 || DAT_004A2964 != DAT_00455C40) {
            while (!voice_poll_load_completion()) ;
            while (!VFX_VoiceFinished_0041fb50()) ;
            VFX_Reset_0041f840();
            VSIT_UnforceVoiceSituation_0041fbc0();
            while (!IDL_Resolve_0041fd00()) ;
            IDL_Free_0041fd70();
        }
        if (DAT_004A2A0C) {
            DAT_004A2A0C = 0;
            DAT_004A2A7C = 1;
            input_clear_controller_playback_state(0);
            input_restore_saved_bindings();
            DAT_004A2964 = 0x3f;
            DAT_004A2A7C = 1;
        }
        if ((DAT_00456ADC <= 0 || DAT_004A2964 != DAT_00455C40) && DAT_00455C1C) {
            DAT_00455C3C = 0;
            DAT_004A2A7C = 1;
            DAT_00455C40 = 1000;
            DAT_004A2964 = DAT_004A2A98;
        }
        if (DAT_004A2AC0) {
            if (!DAT_004A2A8C) {
                DAT_004A2964 = DAT_004A2944;
                DAT_00456ADC = DAT_004A2A18;
            }
            DAT_004A2AC0 = 0;
        } else if (DAT_004577B0[DAT_004A2964].info & 0x80) {
            DAT_004A2AC0 = 1;
            DAT_004A2944 = DAT_004A2A98;
            DAT_004A2A18 = DAT_004A2AA0;
            D_004A28C0[DAT_004A2964] = 1;
        }
    }
    TracePrintf_Debug_00405390(D_00455E50);
    TracePrintf_Debug_00405390(D_00455E38, DAT_00455C58, DAT_00455C5C);
    GOB_FreeAllObjects_00419aa0();
    if (DAT_004626FC) {
        for (i = DAT_004626FC - 1; i >= 0; i--) FreeMemory_00409740(M1_ObjectIntroTrackerTable[i]);
        FreeMemory_00409740(M1_ObjectIntroTrackerTable);
    }
    if ((!DAT_004A2958 && DAT_00456ADC <= 0) || DAT_004A2964 != DAT_00455C40)
        music_stop_unless_level_reuses_track(0);
    switch (DAT_004A2A7C) {
    default: game_run_game_over_sequence(); break;
    case 1: GFX_Fade_0043f490(10, 0, 0, 0, 0, 0, 0); PAL_WaitForFade_0043f580(); break;
    case 3: break;
    }
    graphics_prepare_background_packets(1);
    if (!DAT_004A2958 && !(DAT_004577B0[DAT_004A2A98].info & 0x20)) DAT_004A2A74 = DAT_004A2A98;
    if (DAT_004A2A8C) DAT_004A2A8C = 0;
}
}