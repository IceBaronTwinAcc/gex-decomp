extern "C" {
extern int _errno;
extern int _doserrno;
extern int D_0046117C;
extern unsigned int _nhandle;
extern unsigned char _pioinfo[];
__declspec(dllimport) int __stdcall SetStdHandle(unsigned int, void*);
}
extern "C" int __cdecl sub_0044F320(int fd)
{
    int index;
    unsigned int offset;
    unsigned char **table;
    if ((unsigned int)fd >= _nhandle) goto invalid;
    index = (fd & ~0x18) >> 3;
    table = (unsigned char **)(_pioinfo + index);
    offset = ((unsigned int)fd & 31) * 8;
    if (((*table)[offset + 4] & 1) == 0 || *(int *)(*table + offset) == -1) goto invalid;
    if (D_0046117C == 1) {
        switch (fd) {
        case 0: SetStdHandle((unsigned int)-10, 0); break;
        case 1: SetStdHandle((unsigned int)-11, 0); break;
        case 2: SetStdHandle((unsigned int)-12, 0); break;
        }
    }
    *(int *)(*table + offset) = -1;
    return 0;
invalid:
    _errno = 9;
    _doserrno = 0;
    return -1;
}