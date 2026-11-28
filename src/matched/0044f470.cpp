extern "C" {
extern int _errno;
extern int _doserrno;
extern int D_0046117C;
extern unsigned int _nhandle;
extern unsigned char *_pioinfo[];
__declspec(dllimport) int __stdcall FlushFileBuffers(void *);
__declspec(dllimport) unsigned long __stdcall GetLastError(void);
__declspec(dllimport) int __stdcall SetStdHandle(unsigned int, void *);
int __cdecl __get_osfhandle(int);
int __cdecl D_0044E770(void *);
int __cdecl crt_free_stream_buffer(void *);
int __cdecl crt_close_file_descriptor(int);
void __cdecl D_0044D920(void *);
void __cdecl crt_multiply_extended_float(void *, void *);
}
extern "C" int __cdecl crt_commit_file_descriptor(int fd)
{
    int error;
    if (_nhandle <= (unsigned int)fd)
        goto invalid;
    if ((_pioinfo[((unsigned int)fd & 0xffffffe7) >> 3][((unsigned int)fd & 31) * 8 + 4] & 1) == 0)
        goto invalid;
    if (!FlushFileBuffers((void *)__get_osfhandle(fd))) {
        error = (int)GetLastError();
        if (error != 0) {
            _errno = 9;
            _doserrno = error;
        }
    }
    return -1;
invalid:
    _errno = 9;
    return -1;
}
struct GexFILE {
    unsigned char pad0[12];
    unsigned int flags;
    int file;
    unsigned char pad14[8];
    void *base;
};
extern "C" int __cdecl crt_close_stream(GexFILE *file)
{
    int result = -1;
    unsigned int flags = file->flags;
    if (flags & 0x40) {
        file->flags = 0;
        return -1;
    }
    if (flags & 0x83) {
        result = D_0044E770(file);
        crt_free_stream_buffer(file);
        if (crt_close_file_descriptor(file->file) < 0)
            result = -1;
        else if (file->base != 0) {
            D_0044D920(file->base);
            file->base = 0;
        }
    }
    file->flags = 0;
    return result;
}
extern "C" int __cdecl crt_clear_os_file_handle(int fd)
{
    unsigned int blockIndex;
    unsigned int offset;
    unsigned char *block;
    if ((unsigned int)fd >= _nhandle)
        goto invalid;
    blockIndex = ((unsigned int)fd & 0xffffffe7) >> 3;
    offset = ((unsigned int)fd & 31) * 8;
    block = _pioinfo[blockIndex];
    if ((block[offset + 4] & 1) == 0 || *(int *)(block + offset) == -1)
        goto invalid;
    if (D_0046117C == 1) {
        switch (fd) {
        case 0: SetStdHandle((unsigned int)-10, 0); break;
        case 1: SetStdHandle((unsigned int)-11, 0); break;
        case 2: SetStdHandle((unsigned int)-12, 0); break;
        }
    }
    *(int *)(block + offset) = -1;
    return 0;
invalid:
    _errno = 9;
    _doserrno = 0;
    return -1;
}
extern unsigned char gPowerOfTenTable[];
extern unsigned char gReciprocalPowerOfTenTable[];
extern "C" void __cdecl crt_scale_extended_by_power_of_ten(void *out, int exponent, unsigned int unused)
{
    int n = exponent;
    unsigned char *table = gPowerOfTenTable;
    unsigned int temp[3];
    if (n == 0)
        return;
    if (n < 0) {
        n = -n;
        table = gReciprocalPowerOfTenTable;
    }
    if (unused == 0)
        *(unsigned short *)out = 0;
    if (n == 0)
        return;
    table += 0x54;
    do {
        unsigned int index = (unsigned int)n & 7;
        n >>= 3;
        unsigned char *value = table + index * 12;
        const void *operand = value;
        if (index != 0) {
            if (*(unsigned short *)value >= 0x8000) {
                temp[0] = *(unsigned int *)value;
                temp[1] = *(unsigned int *)(value + 4);
                temp[2] = *(unsigned int *)(value + 8);
                --*(unsigned int *)((unsigned char *)temp + 2);
                operand = temp;
            }
            crt_multiply_extended_float(out, (void *)operand);
        }
    } while (n != 0);
}