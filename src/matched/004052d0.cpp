/* identical to window_confirm_action_in_safe_display_mode (matched), with its names changed by decomp.wtf */
extern "C" void GameUnpause_004051d0(void);
extern "C" int DAT_0045103C;
extern "C" void video_apply_display_mode(int);
extern "C" __declspec(dllimport) int __stdcall MessageBoxA(void*, const char*, const char*, unsigned int);
extern "C" void* DAT_004875A0;
extern "C" const char* D_0048A014;
extern "C" char D_0045152C[];
extern "C" unsigned int window_confirm_game_exit(void) {
    int result;
    GameUnpause_004051d0();
    if (DAT_0045103C == 2) {
        video_apply_display_mode(1);
    }
    result = MessageBoxA(DAT_004875A0, D_0048A014, D_0045152C, 0x31);
    return (unsigned int)(result == 1);
}