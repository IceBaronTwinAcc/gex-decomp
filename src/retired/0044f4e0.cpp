extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
extern int probe_pad_2;
extern int probe_pad_3;
extern int probe_pad_4;
}
extern "C" {
extern int _errno;
extern int _doserrno;
extern unsigned int _nhandle;
extern unsigned char _pioinfo[];
extern int (__stdcall *_imp_CloseHandle)(void *handle);
extern unsigned long (__stdcall *_imp_GetLastError)(void);
int __cdecl _get_osfhandle(int fd);
void __cdecl _dosmaperr(unsigned long error);
int __cdecl sub_0044F320(int fd);

int __cdecl sub_0044F4E0(int fd)
{
    int dist;
    int group;
    int offset;
    unsigned char **table;
    unsigned char *block;
    int error;

    if ((unsigned int)fd >= _nhandle)
        goto invalid;
    group = (int)(fd & 0xffffffe7u) >> 3;
    table = (unsigned char **)(_pioinfo + group);
    offset = (fd & 0x1f) * 8;
    block = *table;
    if ((block[offset + 4] & 1) == 0)
        goto invalid;

    if (fd == 1 || fd == 2) {
        if (_get_osfhandle(2) == _get_osfhandle(1))
            goto no_error;
    }
    if (_imp_CloseHandle((void *)_get_osfhandle(fd)) == 0) {
        error = (int)_imp_GetLastError();
        goto have_error;
    }
no_error:
    error = 0;
have_error:
    sub_0044F320(fd);
    if (error != 0) {
        _dosmaperr((unsigned long)error);
        return -1;
    }
    block = *table;
    block[offset + 4] = 0;
    return 0;

invalid:
    _errno = 9;
    _doserrno = 0;
    return -1;
}
}