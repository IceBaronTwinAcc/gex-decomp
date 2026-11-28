extern "C" {
extern volatile int DAT_004A2A80;
extern int DAT_00455C3C;
extern int DAT_004A2964;
void __cdecl DoLevelSelectScreen_00420300(void);
void __cdecl level_run_and_release_if_needed(void);
void __cdecl level_stream_transition(void);
void __cdecl M1_GameLoop_0040ad40(void);
void __cdecl music_stop_unless_level_reuses_track(int stop);
void __cdecl GEX_RunGameLoop_0040af60(void)
{
    long quit;
    int savedLevel;
    quit = 0;
    while (!DAT_004A2A80) {
        switch (DAT_00455C3C) {
        case 0:
            DoLevelSelectScreen_00420300();
            break;
        case 1:
            level_run_and_release_if_needed();
            break;
        case 2:
            level_stream_transition();
            break;
        case 4:
            M1_GameLoop_0040ad40();
            break;
        case 5:
            savedLevel = DAT_004A2964;
            DAT_004A2964 = 0x44;
            level_run_and_release_if_needed();
            DAT_004A2964 = savedLevel;
        case 3:
            DAT_00455C3C = 1;
            break;
        default:
            quit = 1;
            break;
        }
        if (quit)
            break;
    }
    music_stop_unless_level_reuses_track(1);
}
}
