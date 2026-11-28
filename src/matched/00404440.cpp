extern "C" void *DAT_004875A0;
extern "C" __declspec(dllimport) int __stdcall PostMessageA(void *, unsigned int, unsigned int, long);
extern "C" void __cdecl CloseVideoWindow_00404440()
{
    // one-time rejudge after verified import/data aliases
    PostMessageA(DAT_004875A0, 0x65b, 0, 0);
}