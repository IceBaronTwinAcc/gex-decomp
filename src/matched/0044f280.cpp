extern "C" {
typedef int (__cdecl * _PNH)(unsigned int);
extern _PNH gNewHandler;

int __cdecl __callnewh(unsigned int allocationSize)
{
    _PNH newHandler = gNewHandler;
    if (newHandler != 0) {
        if ((*newHandler)(allocationSize)) {
            return 1;
        }
    }
    return 0;
}
}

/* rescan1 */
