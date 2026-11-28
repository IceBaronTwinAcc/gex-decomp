typedef void *HANDLE;
typedef void *HGLOBAL;
extern "C" {
__declspec(dllimport) HGLOBAL __stdcall GlobalAlloc(unsigned int flags, unsigned long bytes);
HANDLE __cdecl CDIO_FileOpen_00409170(const char *name);
unsigned long __cdecl CDIO_FileSize_004092a0(HANDLE file);
int __cdecl CDIO_FileRead_00409250(HANDLE file, void *buffer, unsigned long bytes);
void __cdecl CDIO_FileClose_00409200(HANDLE file);
extern char s_SFX_GEX_SFX_004514f8[];
extern unsigned char *gSFXTable_0049fb54;
extern int gSndSizes_00451048[];
extern unsigned char *gSNDPointerArray_0049f6b0[];
extern unsigned char *DAT_0049fb14_DS_pDSCaps;
void __cdecl SFX_Open_00401f20(void)
{
    HANDLE file;
    unsigned long bytes;
    unsigned char **soundDataEntry;
    int *soundSizeEntry;
    file = CDIO_FileOpen_00409170(s_SFX_GEX_SFX_004514f8);
    bytes = CDIO_FileSize_004092a0(file);
    gSFXTable_0049fb54 = (unsigned char *)GlobalAlloc(0, bytes);
    CDIO_FileRead_00409250(file, gSFXTable_0049fb54, bytes);
    CDIO_FileClose_00409200(file);
    unsigned char *data = gSFXTable_0049fb54;
    soundSizeEntry = gSndSizes_00451048;
    soundDataEntry = gSNDPointerArray_0049f6b0;
    do {
        *soundDataEntry = data;
        int soundSize = *soundSizeEntry;
        data += soundSize;
        ++soundDataEntry;
        ++soundSizeEntry;
    } while (soundDataEntry < &gSNDPointerArray_0049f6b0[281]);
}
}