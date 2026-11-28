extern "C" int __cdecl sub_0044E220(int, int, int);

struct Sub1 {
    int writeCursor;
    int count;
    int bufferStart;
    int flags;
    int fileDescriptor;
};

extern "C" int __cdecl sub_0044E770(Sub1 *stream)
{
    int result = 0;
    if ((stream->flags & 3) == 2 && (stream->flags & 0x108) != 0) {
        int bytesToWrite = stream->writeCursor - stream->bufferStart;
        if (bytesToWrite > 0) {
            if (sub_0044E220(stream->fileDescriptor, stream->bufferStart, bytesToWrite) == bytesToWrite) {
                if (stream->flags & 0x80)
                    stream->flags &= ~2;
            } else {
                stream->flags |= 0x20;
                result = -1;
            }
        }
    }
    stream->writeCursor = stream->bufferStart;
    stream->count = 0;
    return result;
}
