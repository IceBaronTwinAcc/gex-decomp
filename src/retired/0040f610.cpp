extern "C" {
extern s32 gAnalogDirectionValues[];
extern u8* volatile gInputRecords_004a27dc;
s32 __cdecl ReadAnalogValue_0040f610(s32 player, s32 axis)
{
    switch(axis) {
    case 0: {
        u32 buttons = *(u32*)(gInputRecords_004a27dc + player * 0x24 + 4);
        s32 negative = (s32)(buttons << 31);
        negative >>= 31;
        u32 positive = buttons & 2;
        positive >>= 1;
        s32 direction = -(s32)(-negative - positive);
        return gAnalogDirectionValues[direction];
    }
    case 1: {
        u32 buttons = *(u32*)(gInputRecords_004a27dc + player * 0x24 + 4);
        u32 positive = buttons & 8;
        positive >>= 3;
        s32 negative = (s32)(buttons << 29);
        negative >>= 31;
        s32 direction = -(s32)(-negative - positive);
        return gAnalogDirectionValues[direction];
    }
    default: return 0;
    }
}
}