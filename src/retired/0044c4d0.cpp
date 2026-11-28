struct GEX_FILE { char *ptr; int count; char *base; volatile int flags; int file; int charbuf; int bufsiz; char *tmpname; };
extern "C" {
extern GEX_FILE D_00461798;
extern GEX_FILE D_004617B8;
extern char *gStandardStreamBuffers[4];
extern int _g_bufInitCount;
int __cdecl D_0044E560(int);
void *__cdecl malloc(unsigned int);
int __cdecl sub_0044C4D0(GEX_FILE *file) {
    GEX_FILE *stream = file;
    int streamIndex;
    char **slot;
    char *buffer;
    if (!D_0044E560(stream->file)) return 0;
    if (stream == &D_00461798) streamIndex = 0;
    else if (stream == &D_004617B8) streamIndex = 1;
    else return 0;
    ++_g_bufInitCount;
    if (stream->flags & 0x10c) return 0;
    slot = &gStandardStreamBuffers[streamIndex];
    if (*slot == 0) {
        buffer = (char *)malloc(0x1000);
        *slot = buffer;
        if (buffer == 0) return 0;
    }
    buffer = *slot;
    stream->base = buffer;
    stream->ptr = buffer;
    stream->bufsiz = 0x1000;
    stream->count = 0x1000;
    stream->flags |= 0x1102;
    return 1;
}
}