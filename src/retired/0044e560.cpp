extern "C" { extern u8 pioinfo[]; }
extern "C" int __cdecl sub_0044E560(int fh) {
    if ((u32)fh >= *(volatile u32 *)0x4A44D0) return 0;
    u32 slot = (u32)fh & 0x1f;
    u8 *p = *(u8 **)(pioinfo + ((fh & ~0x18) >> 3));
    return p[slot * 8 + 4] & 0x40;
}