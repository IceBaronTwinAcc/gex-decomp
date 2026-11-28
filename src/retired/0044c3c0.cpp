struct Buffer_0044C3C0 { unsigned char *ptr; int count; };
extern "C" int __cdecl _flsbuf(int, Buffer_0044C3C0 *);
extern "C" int *__cdecl write_char(int ch, Buffer_0044C3C0 *stream, volatile int *counter) {
    int writeResult;
    if (--stream->count >= 0) {
        *stream->ptr = (unsigned char)ch;
        writeResult = (unsigned char)*stream->ptr;
        stream->ptr++;
    } else {
        writeResult = _flsbuf(ch, stream);
    }
    if (writeResult == -1) {
        *counter = -1;
    } else {
        ++*counter;
    }
    return (int *)counter;
}