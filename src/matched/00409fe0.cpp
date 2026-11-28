extern "C" {
extern unsigned char *DAT_00487F70;
extern int DAT_004a295c_IsHWNDSetup;
void * __cdecl memset(void *, int, unsigned int);
void __cdecl graphics_clear_frame_and_reset_window_flag() {
 register unsigned char *framebufferRow = DAT_00487F70;
 register int i = 240;
 DAT_004a295c_IsHWNDSetup = 0;
 do {
   memset(framebufferRow, 0, 640);
   framebufferRow += 2048;
 } while (--i);
}
}