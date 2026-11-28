volatile u32 D_00461490;

extern "C" u32* sub_0044AB20(u32 code) {
    u32* entry = (u32*)0x00461410;
    for (;;) {
        if (*entry == code)
            break;
        entry += 3;
        if (0x00461410 + D_00461490 * 12 <= (u32)entry)
            break;
    }
    return *entry == code ? entry : 0;
}