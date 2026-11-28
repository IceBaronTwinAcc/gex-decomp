extern "C" {
extern int FUN_004A2970;
extern volatile int DAT_004A294C;
extern volatile int D_004A2A84;
extern int DAT_004A2A80;
extern int DAT_004a295c_IsHWNDSetup;
extern void __cdecl window_present_backdrop_after_validation(void);
__declspec(dllimport) void __stdcall Sleep(unsigned long);
int __cdecl game_wait_for_freeze_handshake(void)
{
    // Focused rejudge after PE-verified import alias updates.
    if (FUN_004A2970 != 2 && FUN_004A2970 != 6)
        return 0;
    DAT_004A294C = 1;
    while (D_004A2A84) {
        if (DAT_004A2A80)
            break;
        Sleep(0);
        if (DAT_004a295c_IsHWNDSetup)
            window_present_backdrop_after_validation();
    }
    return 1;
}
}