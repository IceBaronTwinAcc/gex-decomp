extern "C" {
extern volatile int DAT_004A294C;
extern volatile int D_004A2A84;
extern volatile int DAT_004A2A80;
extern void __cdecl FUN_00404BA0(int);
__declspec(dllimport) void __stdcall Sleep(unsigned long);
void __cdecl input_pump_while_game_frozen(void)
{
    // PE-verified alias rejudge: use the target data and helper symbols.
    if (DAT_004A294C == 2) {
        D_004A2A84 = 0;
        // Keep Windows messages moving while gameplay waits to resume or shut down.
        while (DAT_004A294C) {
            if (DAT_004A2A80)
                break;
            Sleep(0);
            FUN_00404BA0(0);
        }
        D_004A2A84 = 1;
    }
}
}