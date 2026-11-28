extern "C" {
extern void *gState_00451794;
extern int gCounter_004626ac;
extern int gCounter_004626b0;
extern void *gWindow_004875a0;
extern int (__stdcall *PostMessageA_004a564c)(void *, unsigned int, unsigned int, long);

void __cdecl video_update_stop_countdown(void)
{
    if (gState_00451794 && gCounter_004626b0 && !gCounter_004626ac) {
        gCounter_004626b0 -= 0x11;
        if (gCounter_004626b0 <= 0) {
            gCounter_004626b0 = 0;
            PostMessageA_004a564c(gWindow_004875a0, 0x65b, 0, 0);
        }
    }
}
}