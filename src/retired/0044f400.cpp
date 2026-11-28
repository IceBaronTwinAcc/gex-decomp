extern "C" {
extern unsigned int nhandle;
extern unsigned char *pioinfo[];
extern int errno;
extern int doserrno;
int __cdecl __get_osfhandle(int);
__declspec(dllimport) int __stdcall FlushFileBuffers(void *);
__declspec(dllimport) unsigned long __stdcall GetLastError(void);

int __cdecl sub_0044F400(int fd)
{
    if ((unsigned int)fd < nhandle) {
        unsigned char *entry = (unsigned char *)pioinfo[(fd >> 5)];
        if (entry[(fd & 31) * 8 + 4] & 1) {
            if (FlushFileBuffers((void *)__get_osfhandle(fd)) == 0) {
                unsigned long error = GetLastError();
                if (error != 0) {
                    errno = 9;
                    doserrno = (int)error;
                }
            }
            return -1;
        }
    }
    errno = 9;
    return -1;
}
}
