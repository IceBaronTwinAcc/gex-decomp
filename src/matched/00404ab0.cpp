extern "C" {
extern int p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15;
void *__cdecl memset(void *, int, unsigned int);
extern int D_004517E0;
extern char D_00454FA8[];
extern char D_00454F50[];
extern int D_00454FB4;
extern int D_004626B4;
extern unsigned int D_00487A90;
extern unsigned int D_00487EE4;
extern unsigned int DAT_004517E4;
extern unsigned int DAT_0047F050;
extern void *DAT_00488004;
extern unsigned int DAT_00451794;
__declspec(dllimport) int __cdecl wsprintfA(char *, const char *, ...);
__declspec(dllimport) unsigned int __stdcall joyGetPosEx(unsigned int, void *);
__declspec(dllimport) int __stdcall PostMessageA(void *, unsigned int, unsigned int, long);
int __cdecl input_first_pressed_button_index(unsigned int);
void __cdecl video_update_stop_countdown(void);

void __stdcall system_handle_multimedia_timer_tick(unsigned int a, unsigned int b, unsigned int c, unsigned int d, unsigned int e)
{
    ++DAT_004517E4;
    ++D_004517E0;
    if (D_00487EE4 && D_004517E0 >= 0x3c) {
        D_00454FB4 = wsprintfA(D_00454FA8, D_00454F50, D_00487A90);
        D_00487A90 = 0;
        D_004517E0 = 0;
    }
    if (DAT_00488004 && DAT_0047F050 != 0xffffffff) {
        if (++D_004626B4 >= 10) {
            unsigned int joy[13];
            D_004626B4 = 0;
            memset(joy, 0, sizeof(joy));
            joy[0] = 0x34;
            joy[1] = 0x80;
            joyGetPosEx(DAT_0047F050, joy);
            if (joy[8])
                PostMessageA(DAT_00488004, 0x590, input_first_pressed_button_index(joy[8]) + 1, 0);
        }
    }
    if (DAT_00451794)
        video_update_stop_countdown();
}
}