extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
extern int probe_pad_2;
}
typedef struct MiniFILE {
    char *_ptr;
    int _cnt;
    char *_base;
    unsigned int _flag;
    int _file;
    int _charbuf;
    int _bufsiz;
} MiniFILE;

extern "C" {
extern int __cdecl __write(int, void *, unsigned int);
extern int __cdecl __lseek(int, int, int);
extern int __cdecl __getbuf(MiniFILE *);
extern int __cdecl __isatty(int);
extern unsigned char D_004616C0[];
extern MiniFILE D_00461798;
extern MiniFILE D_004617B8;
extern unsigned char *_pioinfo[];

int __cdecl __flsbuf(int ch, MiniFILE *f)
{
    MiniFILE *file;
    unsigned int flags;
    unsigned int count;
    unsigned int written;
    int fd;
    unsigned char *osfile;

    file = f;
    fd = f->_file;
    flags = f->_flag;
    if (!(flags & 0x82) || (flags & 0x40)) {
        f->_flag = flags | 0x20;
        return -1;
    }
    if (flags & 1) {
        f->_cnt = 0;
        if (!(f->_flag & 0x10)) {
            f->_flag |= 0x20;
            return -1;
        }
        f->_ptr = f->_base;
        f->_flag &= ~1;
    }

    flags = f->_flag;
    written = 0;
    f->_flag = flags | 2;
    f->_flag = (flags & ~0x10) | 2;
    f->_cnt = 0;
    if (!(f->_flag & 0x10c)) {
        if ((f == &D_00461798 || f == &D_004617B8) && __isatty(fd))
            goto buffered;
        __getbuf(file);
    }

buffered:
    if (file->_flag & 0x108) {
        count = file->_ptr - file->_base;
        file->_ptr = file->_base + 1;
        file->_cnt = file->_bufsiz - 1;
        if ((int)count > 0)
            written = __write(fd, file->_base, count);
        else {
            osfile = D_004616C0;
            if (fd != -1)
                osfile = _pioinfo[(fd & 0xffffffe7) >> 3] + (fd & 31) * 8;
            if (osfile[4] & 0x20)
                __lseek(fd, 0, 2);
        }
        *file->_base = (char)ch;
    } else {
        count = 1;
        written = __write(fd, &ch, 1);
    }

    if (written != count) {
        file->_flag |= 0x20;
        return -1;
    }
    return ch & 0xff;
}
}