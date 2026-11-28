extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
extern int probe_pad_2;
extern int probe_pad_3;
extern int probe_pad_4;
}
extern "C" {
__declspec(dllimport) unsigned long __stdcall timeGetTime(void);
__declspec(dllimport) void __stdcall Sleep(unsigned long milliseconds);
extern int DAT_004517e8_CurrentFrameCount;
int __cdecl UpdateTimer_00405120(void)
{
    int currentTime;
    int scheduleLateness;
    currentTime = timeGetTime();
    if (!DAT_004517e8_CurrentFrameCount) {
        DAT_004517e8_CurrentFrameCount = currentTime;
        return 1;
    }
    DAT_004517e8_CurrentFrameCount += 33;
    scheduleLateness = currentTime - DAT_004517e8_CurrentFrameCount;
    if (scheduleLateness >= 333) {
        DAT_004517e8_CurrentFrameCount = currentTime;
        return 1;
    }
    if (scheduleLateness >= 0)
        return scheduleLateness < 33;
    while (currentTime < DAT_004517e8_CurrentFrameCount) {
        Sleep(0);
        currentTime = timeGetTime();
    }
    return 1;
}
}
