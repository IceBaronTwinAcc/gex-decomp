// The pinned 0040d890 routine returns the separator (or final NUL) in EAX.
// HelpBoxDraw uses that pointer to advance through a multiline message.
extern "C" char *__cdecl HelpBoxGetLine_0040d890(char *text, unsigned int *flags)
{
    unsigned int result;
    char next;
    char *separator = text;
    while (*separator && *separator != '\\')
        ++separator;

    next = separator[1];
    if (next == 'C') {
        result = 4;
    } else {
        result = 2;
        if (next == 'c')
            result = 4;
    }
    if (*separator)
        *separator = 0;
    else
        result = 1;
    *flags = result;
    return separator;
}
