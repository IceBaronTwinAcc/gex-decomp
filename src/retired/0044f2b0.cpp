extern "C" {
extern unsigned int errno;
extern unsigned int doserrno;
extern unsigned int dosmap_tbl[];
extern unsigned int D_004623E0[];
void __cdecl __dosmaperr(unsigned int osErrorCode) {
    unsigned int *mappingEntry = &dosmap_tbl[0];
    unsigned int i = 0;
    doserrno = osErrorCode;
    while (1) {
        if (*mappingEntry == osErrorCode) {
            errno = mappingEntry[1];
            return;
        }
        mappingEntry += 2;
        i++;
        if (mappingEntry >= &D_004623E0[0]) break;
    }
    if (osErrorCode >= 0x13 && osErrorCode <= 0x24) {
        errno = 0x0d;
        return;
    }
    if (osErrorCode >= 0xbc && osErrorCode <= 0xca) {
        errno = 8;
        return;
    }
    errno = 0x16;
}
}