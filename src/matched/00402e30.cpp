extern "C" volatile int DAT_0048A03C;
extern "C" volatile int D_0049A064;
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);

extern "C" void music_wait_for_stream_idle(void) {
    DAT_0048A03C = 1;
    while (D_0049A064 != 0) {
        Sleep(0);
    }
}
// Rejudge after PE import alias update.
