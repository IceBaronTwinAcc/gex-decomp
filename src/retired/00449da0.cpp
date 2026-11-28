struct CRT_FILE {
    char *_ptr;
    int _cnt;
    char *_base;
    int _flag;
    int _file;
    int _charbuf;
    int _bufsiz;
    char *_tmpfname;
};

extern "C" {
extern int __cdecl sub_0044BA10(void *, const char *, char *);
extern int __cdecl __flsbuf(int, void *);

int __cdecl sub_00449DA0(char *string, const char *format, ...)
{
    struct CRT_FILE str;
    struct CRT_FILE *outfile = &str;
    char *arglist;
    int retval;

    arglist = (char *)&format + sizeof(format);
    outfile->_flag = 0x42;
    outfile->_ptr = outfile->_base = string;
    outfile->_cnt = 0x7fffffff;
    retval = sub_0044BA10(outfile, format, arglist);
    if (--outfile->_cnt >= 0)
        *outfile->_ptr++ = '\0';
    else
        __flsbuf('\0', outfile);
    return retval;
}
}