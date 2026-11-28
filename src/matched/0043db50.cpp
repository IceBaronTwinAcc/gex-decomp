extern "C" {
extern unsigned int *DAT_004A2B0C;
extern unsigned int *DAT_004A2B10;
void __cdecl graphics_terminate_draw_lists(void)
{
    // Mark both packet chains as complete so the renderer does not follow a stale next pointer.
    *DAT_004A2B0C |= 0xffffff;
    *DAT_004A2B10 |= 0xffffff;
}
}
