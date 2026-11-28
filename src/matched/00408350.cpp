extern "C" {
__declspec(dllimport) long __stdcall CallWindowProcA(long prev, void *hwnd, unsigned int msg, unsigned int wParam, long lParam);
extern long D_004626C8;
long __stdcall input_joystick_binding_control_proc(void *hwnd, unsigned int msg, unsigned int wParam, long lParam)
{
    if (msg == 0x100 || msg == 0x102 || msg == 0x104)
        return 0;
    return CallWindowProcA(D_004626C8, hwnd, msg, wParam, lParam);
}
}