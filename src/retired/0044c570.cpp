extern "C" {
int __cdecl D_0044E770(void *);
struct FtbufFILE2 { void *ptr; unsigned char pad04[4]; void *base; unsigned int flag; unsigned char pad10[8]; unsigned int bufsiz; };
void __cdecl __ftbuf(int flag, FtbufFILE2 *file) {
    if (flag != 0) {
        if ((*(volatile unsigned char *)((char *)file + 0x0d) & 0x10) != 0) {
            D_0044E770(file);
            file->flag &= 0xffffeeff;
            file->bufsiz = 0;
            file->ptr = 0;
            file->base = 0;
        }
    } else if ((*(volatile unsigned char *)((char *)file + 0x0d) & 0x10) != 0) {
        D_0044E770(file);
    }
}
}