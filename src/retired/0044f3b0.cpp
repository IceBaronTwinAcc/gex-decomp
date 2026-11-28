extern "C" {
s32 doserrno;
s32 errno;
u32 nhandle;
u32 pioinfo[0x40];
s32 __cdecl __get_osfhandle(s32 fd) {
    if ((u32)fd >= nhandle)
        goto invalid;
    {
        s32 index = fd & 0xffffffe7;
        index >>= 3;
        u32* block = *(u32**)((u8*)pioinfo + index);
        u32* entry = (u32*)((u8*)block + ((u32)fd & 0x1f) * 8);
        if ((entry[1] & 1) != 0)
            return entry[0];
    }
invalid:
    errno = 9;
    doserrno = 0;
    return -1;
}
}