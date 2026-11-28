extern "C" void __cdecl crt_flush_stream_table(int);

extern "C" void __cdecl crt_flush_all_streams(void)
{
    crt_flush_stream_table(1);
}

extern "C" int __cdecl crt_write_file_descriptor(int, int, int);

struct Sub1 {
    int a;
    int b;
    int c;
    int d;
    int flags;
};

extern "C" int __cdecl crt_flush_stream_buffer(Sub1 *p)
{
    int ret = 0;
    if ((p->flags & 3) == 2 && (p->flags & 0x108) != 0) {
        int n = p->a - p->b;
        if (n > 0) {
            if (crt_write_file_descriptor(p->c, p->b, n) == n) {
                if (p->flags & 0x80) p->flags &= ~2;
            } else {
                p->flags |= 0x20;
                ret = -1;
            }
        }
    }
    p->b = p->a;
    p->c = 0;
    return ret;
}