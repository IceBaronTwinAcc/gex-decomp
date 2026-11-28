extern "C" void __cdecl crt_abort_with_runtime_error(int);

extern "C" void __cdecl crt_abort_for_missing_float_support(void)
{
    crt_abort_with_runtime_error(2);
}

extern "C" unsigned short __cdecl crt_encode_x87_control_word(unsigned int flags)
{
    unsigned short r = 0;
    if (flags & 0x10) r = 1;
    if (flags & 0x8) r |= 0x4;
    if (flags & 0x4) r |= 0x8;
    if (flags & 0x2) r |= 0x10;
    if (flags & 0x1) r |= 0x20;
    if (flags & 0x80000) r |= 0x2;
    switch (flags & 0x300) {
    case 0x100: r |= 0x400; break;
    case 0x200: r |= 0x800; break;
    case 0x300: r |= 0xc00; break;
    }
    if ((flags & 0x30000) == 0) r |= 0x300;
    else if ((flags & 0x30000) == 0x10000) r |= 0x200;
    if (flags & 0x40000) r |= 0x1000;
    return r;
}