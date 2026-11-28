extern "C" unsigned short __cdecl crt_encode_x87_control_word(unsigned int controlFlags)
{
    unsigned short controlWord = 0;
    if (controlFlags & 0x10) controlWord = 1;
    if (controlFlags & 0x8) controlWord |= 0x4;
    if (controlFlags & 0x4) controlWord |= 0x8;
    if (controlFlags & 0x2) controlWord |= 0x10;
    if (controlFlags & 0x1) controlWord |= 0x20;
    if (controlFlags & 0x80000) controlWord |= 0x2;
    switch (controlFlags & 0x300) {
    case 0x100: controlWord |= 0x400; break;
    case 0x200: controlWord |= 0x800; break;
    case 0x300: controlWord |= 0xc00; break;
    }
    switch (controlFlags & 0x30000) {
    case 0: controlWord |= 0x300; break;
    case 0x10000: controlWord |= 0x200; break;
    }
    if (controlFlags & 0x40000) controlWord |= 0x1000;
    return controlWord;
}