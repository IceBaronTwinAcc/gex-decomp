extern "C" {
volatile u32 DAT_0045B104;
volatile u32 DAT_0045B108;
volatile u32 DAT_0045B100;
volatile u32 CAMERA_YPos_004a2a1c;
volatile u32 CAMERA_XPos_004a2a38;
u32 D_00463FA0[8];
u32 D_00463DC8[8];
u32 D_00463D88[8];
}
extern "C" void __cdecl FUN_00431280(void)
{
    DAT_0045B104 = 0x03300000;
    u32 y = CAMERA_YPos_004a2a1c;
    u32 x = CAMERA_XPos_004a2a38;
    x -= 0x03300000;
    y -= 0x01900000;
    x &= 0xffffff00;
    y &= 0xffffff00;
    DAT_0045B108 = 0x01900000;
    int index;
    for (index = 0; index < 8; ++index)
        D_00463FA0[index] = 0x10000;
    u32 rowValue = y + 0x01900000;
    for (index = 0; index < 8; ++index)
        D_00463DC8[index] = rowValue;
    u32 columnValue = x + 0x03300000;
    for (index = 0; index < 8; ++index)
        D_00463D88[index] = columnValue;
    DAT_0045B100 = 0x10000;
}
