struct FILE_GEX { char* bufferCursor; int bufferCount; char* bufferBase; unsigned int flags; };
extern "C" void __cdecl D_0044D920(void*);
extern "C" void __cdecl crt_free_stream_buffer(void* stream)
{
    FILE_GEX* file = (FILE_GEX*)stream;
    if ((file->flags & 0x83U) && (file->flags & 8U)) {
        D_0044D920(file->bufferBase);
        file->bufferCursor = 0;
        file->flags &= 0xfffffbf7U;
        file->bufferBase = 0;
        file->bufferCount = 0;
    }
}