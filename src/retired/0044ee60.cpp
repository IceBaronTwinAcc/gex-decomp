extern "C" {
extern int _errno;
extern int _doserrno;
extern int D_0046117C;
extern unsigned int _nhandle;
extern unsigned char _pioinfo[];
__declspec(dllimport) int __stdcall FlushFileBuffers(void *);
__declspec(dllimport) unsigned long __stdcall GetLastError(void);
__declspec(dllimport) int __stdcall SetStdHandle(unsigned int, void *);
int __cdecl __get_osfhandle(int);
int __cdecl D_0044E770(void *);
int __cdecl sub_0044F5B0(void *);
int __cdecl sub_0044F4E0(int);
void __cdecl D_0044D920(void *);
void __cdecl sub_0044EBB0(void *, void *);
extern unsigned char gPowerOfTenTable[];
extern unsigned char gReciprocalPowerOfTenTable[];
}
extern "C" int __cdecl sub_0044F400(int fd)
{
    unsigned int powerIndex;
    unsigned char **powerTable;
    unsigned char *entry;
    if ((unsigned int)fd >= _nhandle)
        goto invalid;
    powerIndex = ((unsigned int)fd & 0xffffffe7) >> 3;
    powerTable = (unsigned char **)(_pioinfo + powerIndex);
    entry = *powerTable + (((unsigned int)fd & 31) * 8);
    if ((entry[4] & 1) == 0)
        goto invalid;
    if (!FlushFileBuffers((void *)__get_osfhandle(fd))) {
        int error = (int)GetLastError();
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
struct GexFILE { unsigned char pad0[12]; unsigned int flags; int file; unsigned char pad14[8]; void *base; };
extern "C" int __cdecl sub_0044F470(GexFILE *file)
{
    int result = -1;
    unsigned int flags = file->flags;
    if (flags & 0x40) { file->flags = 0; return -1; }
    if (flags & 0x83) {
        result = D_0044E770(file);
        sub_0044F5B0(file);
        if (sub_0044F4E0(file->file) < 0) result = -1;
        else if (file->base != 0) { D_0044D920(file->base); file->base = 0; }
    }
    file->flags = 0;
    return result;
}
extern "C" int __cdecl sub_0044F320(int fd)
{
    unsigned int powerIndex;
    unsigned int offset;
    unsigned char **powerTable;
    if ((unsigned int)fd >= _nhandle) goto invalid;
    powerIndex = ((unsigned int)fd & 0xffffffe7) >> 3;
    powerTable = (unsigned char **)(_pioinfo + powerIndex);
    offset = ((unsigned int)fd & 31) * 8;
    if (((*powerTable)[offset + 4] & 1) == 0 || *(int *)(*powerTable + offset) == -1) goto invalid;
    if (D_0046117C == 1) {
        switch (fd) {
        case 0: SetStdHandle((unsigned int)-10, 0); break;
        case 1: SetStdHandle((unsigned int)-11, 0); break;
        case 2: SetStdHandle((unsigned int)-12, 0); break;
        }
    }
    *(int *)(*powerTable + offset) = -1;
    return 0;
invalid:
    _errno = 9;
    _doserrno = 0;
    return -1;
}
struct LD12 { unsigned short exp; unsigned char rest[10]; };
extern "C" void __cdecl sub_0044EE60(void *destination, int exponent, unsigned int initialize)
{
    unsigned char *powerTable = gPowerOfTenTable;
    int remainingExponent = exponent;
    LD12 adjustedPower;
    if (remainingExponent == 0) return;
    if (remainingExponent < 0) { remainingExponent = -remainingExponent; powerTable = gReciprocalPowerOfTenTable; }
    if (initialize == 0) *(unsigned short *)destination = 0;
    if (remainingExponent == 0) return;
    powerTable += 0x54;
    do {
        unsigned int powerIndex = (unsigned int)remainingExponent & 7;
        remainingExponent >>= 3;
        if (powerIndex != 0) {
            LD12 *power = (LD12 *)(powerTable + powerIndex * 12);
            if (power->exp >= 0x8000) {
                adjustedPower = *power;
                --*(unsigned int *)((unsigned char *)&adjustedPower + 2);
                power = &adjustedPower;
            }
            sub_0044EBB0(destination, power);
        }
    } while (remainingExponent != 0);
}