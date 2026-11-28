extern "C" {
extern char D_00461798[];
extern int __cdecl crt_set_temporary_standard_stream_buffer(void *);
extern int __cdecl crt_format_stream(void *, const char *, char *);
extern void __cdecl __ftbuf(int, void *);

int __cdecl crt_print_formatted_stdout(const char *format, ...)
{
    char *arglist;
    int buffering;
    int retval;

    arglist = (char *)&format + sizeof(format);
    buffering = crt_set_temporary_standard_stream_buffer(D_00461798);
    retval = crt_format_stream(D_00461798, format, arglist);
    __ftbuf(buffering, D_00461798);
    return retval;
}
}