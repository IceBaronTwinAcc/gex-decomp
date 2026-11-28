extern "C" {
extern volatile int DAT_00487F88;
extern volatile int DAT_004A2A80;
extern int D_00487FC0;
extern int __cdecl GameMain_0040b0a0(int);
__declspec(dllimport) void __stdcall Sleep(unsigned long);
unsigned long __stdcall GameThread_004050e0(void *parameter)
{
    while (!DAT_00487F88 && !DAT_004A2A80)
        Sleep(0);
    return GameMain_0040b0a0(D_00487FC0);
}
}