extern "C" {
    extern unsigned int _g_bufInitCount;
    void *malloc(unsigned int size);
}

struct Blk {
    unsigned char *pos;
    unsigned int pad4;
    unsigned char *base;
    unsigned int flags;
    unsigned int pad10;
    unsigned char inl[4];
    unsigned int size;
};

extern "C" void sub_0044E510(Blk *stream) {
    _g_bufInitCount++;
    stream->base = (unsigned char *)malloc(0x1000);
    if (stream->base) {
        stream->flags |= 8;
        stream->size = 0x1000;
    } else {
        stream->flags |= 4;
        stream->base = stream->inl;
        stream->size = 2;
    }
    stream->pos = stream->base;
    stream->pad4 = 0;
}