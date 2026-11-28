extern "C" unsigned short __cdecl _get_short_arg(unsigned int **cursor)
{
    ++*cursor;
    return *(unsigned short *)(*cursor - 1);
}