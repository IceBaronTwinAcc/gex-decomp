extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
extern int probe_pad_2;
extern int probe_pad_3;
extern int probe_pad_4;
extern int probe_pad_5;
extern int probe_pad_6;
extern int probe_pad_7;
extern int probe_pad_8;
extern int probe_pad_9;
extern int probe_pad_10;
extern int probe_pad_11;
extern int probe_pad_12;
extern int probe_pad_13;
extern int probe_pad_14;
extern int probe_pad_15;
extern int probe_pad_16;
extern int probe_pad_17;
}
extern "C" {
extern int nhandle;
extern unsigned char *pioinfo[];
extern int errno;
extern int doserrno;
int sub_0044E450(int fh, int handleOffset, int whence);
void sub_0044F2B0(int errorCode);
}
__declspec(dllimport) int __stdcall WriteFile(void *h, const void *buffer, unsigned n, unsigned *w, void *ov);
__declspec(dllimport) unsigned __stdcall GetLastError(void);

extern "C" int sub_0044E220(int fh, const char *buffer, unsigned byteCount)
{
    int errorCode = 0;
    unsigned bytesWritten = 0;
    unsigned char **handleInfo;
    unsigned handleOffset;
    unsigned totalBytesWritten = 0;
    unsigned insertedCarriageReturns = 0;
    const char *inputCursor;
    char *outputCursor;
    char outputBuffer[0x400];

    if ((unsigned)fh >= (unsigned)nhandle) goto bad;
    handleInfo = (unsigned char **)((unsigned char *)pioinfo + ((fh & (int)0xffffffe7) >> 3));
    handleOffset = (fh & 0x1f) << 3;
    if (!((*handleInfo)[handleOffset + 4] & 1)) goto bad;
    if (byteCount == 0) return 0;
    if ((*handleInfo)[handleOffset + 4] & 0x20) sub_0044E450(fh, 0, 2);
    if (!((*handleInfo)[handleOffset + 4] & 0x80)) {
        if (WriteFile(*(void **)(*handleInfo + handleOffset), buffer, byteCount, &bytesWritten, 0)) {
            errorCode = 0;
            totalBytesWritten = bytesWritten;
        } else {
            errorCode = GetLastError();
        }
    } else {
        inputCursor = buffer;
        while ((unsigned)(inputCursor - buffer) < byteCount) {
            outputCursor = outputBuffer;
            while ((unsigned)(inputCursor - buffer) < byteCount && (unsigned)(outputCursor - outputBuffer) < 0x400) {
                if (*inputCursor == '\n') {
                    *outputCursor++ = '\r';
                    insertedCarriageReturns++;
                }
                *outputCursor++ = *inputCursor++;
            }
            if (!WriteFile(*(void **)(*handleInfo + handleOffset), outputBuffer, (unsigned)(outputCursor - outputBuffer), &bytesWritten, 0)) {
                errorCode = GetLastError();
                break;
            }
            totalBytesWritten += bytesWritten;
            if (bytesWritten < (unsigned)(outputCursor - outputBuffer)) break;
        }
    }
    if (totalBytesWritten != 0) return (int)(totalBytesWritten - insertedCarriageReturns);
    if (errorCode == 0) {
        if (((*handleInfo)[handleOffset + 4] & 0x40) && *buffer == 0x1a) return 0;
        errno = 0x1c;
        doserrno = 0;
        return -1;
    }
    if (errorCode == 5) {
        errno = 9;
        doserrno = errorCode;
        return -1;
    }
    sub_0044F2B0(errorCode);
    return -1;
bad:
    errno = 9;
    doserrno = 0;
    return -1;
}
