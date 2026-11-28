extern "C" {
u32 __cdecl sub_0044D4C0(u16 controlWord)
{
    u32 controlFlags = 0;
    if (controlWord & 0x1) controlFlags = 0x10;
    if (controlWord & 0x4) controlFlags |= 0x8;
    if (controlWord & 0x8) controlFlags |= 0x4;
    if (controlWord & 0x10) controlFlags |= 0x2;
    if (controlWord & 0x20) controlFlags |= 0x1;
    if (controlWord & 0x2) controlFlags |= 0x80000;
    switch (controlWord & 0xc00) {
    case 0x400: controlFlags |= 0x100; break;
    case 0x800: controlFlags |= 0x200; break;
    case 0xc00: controlFlags |= 0x300; break;
    }
    switch (controlWord & 0x300) {
    case 0: controlFlags |= 0x20000; break;
    case 0x200: controlFlags |= 0x10000; break;
    }
    if (controlWord & 0x1000) controlFlags |= 0x40000;
    return controlFlags;
}
}