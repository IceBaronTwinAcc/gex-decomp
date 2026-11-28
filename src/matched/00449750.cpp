extern "C" {
extern void (*__cdecl D_00461160)(void);
extern unsigned char D_00451000[];
extern unsigned char D_00451004[];
extern unsigned char D_00451008[];
extern unsigned char D_00451010[];
void __cdecl _initterm(void **, void **);
}
extern "C" void __cdecl __cinit(void)
{
    if (D_00461160 != 0)
        D_00461160();
    _initterm((void **)D_00451008, (void **)D_00451010);
    _initterm((void **)D_00451000, (void **)D_00451004);
}