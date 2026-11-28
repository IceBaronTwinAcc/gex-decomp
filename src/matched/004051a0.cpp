extern "C" {
extern int (__stdcall *D_004A55D0)(void*, void*, int);
extern int (__stdcall *D_004A55CC)(void*);
extern void* DAT_004875A0;
void FUN_00405450(void);
void FUN_00406C30(void);
}
extern "C" void window_present_backdrop_after_validation(void)
{
    if (D_004A55D0(DAT_004875A0, 0, 0)) {
        D_004A55CC(DAT_004875A0);
        FUN_00405450();
        FUN_00406C30();
    }
}