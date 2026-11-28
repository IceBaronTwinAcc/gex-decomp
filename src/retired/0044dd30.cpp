extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
extern int probe_pad_2;
extern int probe_pad_3;
}
extern "C" {
extern volatile s32 _g_freePages;
void sub_0044DBF0(s32);
void __cdecl sub_0044DD30(u8 *base, s32 x, u8 *src) {
    s32 page = (x - *(s32 *)(base + 0x810)) >> 12;
    u8 *p = base + page;
    u8 value = *src;
    volatile u8 *counter = p + 0x10;
    *counter += value;
    *src = 0;
    p[0x410] = 0xf1;
    if (*counter == 0xf0) {
        ++_g_freePages;
        if (_g_freePages == 0x20)
            sub_0044DBF0(0x10);
    }
}
}
