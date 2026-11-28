extern "C" {
extern s32 DAT_004A294C;
extern u32* volatile DAT_00487F70;
void* __cdecl memset(void*, int, unsigned int);
void __cdecl graphics_clear_frame_unless_frozen() {
    if (DAT_004A294C == 1) return;
    s32 rowOffset = 0;
    do {
        memset((u8*)DAT_00487F70 + rowOffset, 0, 0x280);
    } while ((rowOffset += 0x800) != 0x78000);
}
}