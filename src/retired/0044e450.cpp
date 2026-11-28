struct ioinfo { long osfhnd; char osfile; char pipech; };
extern "C" {
  extern ioinfo* pioinfo[];
  extern int nhandle;
  extern int errno;
  extern unsigned long doserrno;
  void __cdecl _dosmaperr(unsigned long);
  long __cdecl _get_osfhandle(int);
  __declspec(dllimport) long __stdcall SetFilePointer(void*, long, long*, unsigned long);
  __declspec(dllimport) unsigned long __stdcall GetLastError();
}
extern "C" long __cdecl sub_0044E450(int fh, long pos, unsigned long origin) {
  long ret;
  unsigned long err;
  if ((unsigned)fh >= (unsigned)nhandle || !(pioinfo[fh >> 5][fh & 0x1f].osfile & 1)) {
    errno = 9;
    doserrno = 0;
    return -1;
  }
  ret = _get_osfhandle(fh);
  if (ret == -1) {
    errno = 9;
    return -1;
  }
  ret = SetFilePointer((void*)ret, pos, 0, origin);
  err = ret == -1 ? GetLastError() : 0;
  if (err != 0) {
    _dosmaperr(err);
    return -1;
  }
  pioinfo[fh >> 5][fh & 0x1f].osfile &= 0xfd;
  return ret;
}
