extern "C" void *gSFXTable_0049fb54;
extern "C" void *(__stdcall *DAT_004A5470)(void *);

extern "C" void SND_Destroy_00401f90(void)
{
    if (gSFXTable_0049fb54 != (void *)0) {
        DAT_004A5470(gSFXTable_0049fb54);
        gSFXTable_0049fb54 = (void *)0;
    }
}