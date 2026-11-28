extern "C" u32 DAT_004a2afc;
extern "C" u32 D_00460048[];
extern "C" u8 DAT_004a2af8_InitUnk4;
extern "C" u8 DAT_004a2af9_InitUnk5;
extern "C" u8 DAT_004a2afa_InitUnk6;
extern "C" u32 __cdecl FUN_0043e2c0(u32 color)
{
    u32 entry;
    u32 value;

    if (color & 0x8000) {
        if ((u8)(color & 0xc0) == 0xc0)
            return DAT_004a2afc;
        value = DAT_004a2afc;
        value &= 0x00fefefe;
        value >>= 1;
        return value;
    }

    entry = D_00460048[(color & 0x1f00) >> 8];
    if (DAT_004a2afc == 0x00808080)
        return entry;

    entry &= 0xff;

    value = (u32)DAT_004a2af9_InitUnk5 * entry;
    value &= 0x7f80;
    value >>= 7;
    value <<= 8;

    u32 green = (u32)DAT_004a2af8_InitUnk4 * entry;
    green &= 0x7f80;
    green >>= 7;
    green <<= 16;

    u32 blue = (u32)DAT_004a2afa_InitUnk6 * entry;
    blue &= 0x7f80;
    blue >>= 7;

    return value + green + blue;
}