typedef long (__stdcall *DDrawEntry)();
struct DirectDraw {
    DDrawEntry *lpVtbl;
};
typedef long (__stdcall *RestoreModeFn)(DirectDraw *);
typedef long (__stdcall *CooperativeLevelFn)(DirectDraw *, void *, unsigned long);
typedef long (__stdcall *DisplayModeFn)(DirectDraw *, unsigned long, unsigned long, unsigned long);
extern "C" {
extern void *(__stdcall *_imp_SelectObject)(void *, void *);
extern int __cdecl DDRAW_GetDisplayMode_00401000(void);
extern int DAT_0049FB8C;
extern void *D_004870D0;
extern void *D_0047F0C8;
extern void *D_004870D4;
extern void *D_0047F0C4;
extern void *D_00487508;
extern void *DAT_004875A0;
extern DirectDraw *D_00451030;
extern int DAT_00454FC8;
extern int D_00451038;
}
extern "C" int __cdecl DDRAW_SetResolution_00401100(int resolutionCode, int isFullscreen)
{
    long result;
    int previousBpp;

    if (((unsigned int)resolutionCode - (unsigned int)D_00451038) == 0) {
        if (isFullscreen == 0 && DAT_00454FC8 == 8)
            return 1;
        if (isFullscreen != 0 && DAT_00454FC8 > 8)
            return 1;
    }

    result = ((CooperativeLevelFn)D_00451030->lpVtbl[20])
        (D_00451030, DAT_004875A0, 0x13);
    if (result == 0) {
        if (isFullscreen != 0) {
            if (resolutionCode == 0x320240 &&
                ((unsigned int)resolutionCode - (unsigned int)D_00451038) != 0) {
                result = ((DisplayModeFn)D_00451030->lpVtbl[21])
                    (D_00451030, 320, 240, 16);
                if (result != 0)
                    resolutionCode = 0x640480;
            }
            if (resolutionCode == 0x640480) {
                result = ((DisplayModeFn)D_00451030->lpVtbl[21])
                    (D_00451030, 640, 480, 16);
            }
        } else {
            if (resolutionCode == 0x640480 || resolutionCode == 0x320240) {
                resolutionCode = 0x640480;
                result = ((DisplayModeFn)D_00451030->lpVtbl[21])
                    (D_00451030, 640, 480, 8);
            }
        }

        if (resolutionCode == 0) {
            result = ((RestoreModeFn)D_00451030->lpVtbl[19])
                (D_00451030);
        }

        ((CooperativeLevelFn)D_00451030->lpVtbl[20])
            (D_00451030, DAT_004875A0, 8);

        previousBpp = DAT_00454FC8;
        DAT_00454FC8 = DDRAW_GetDisplayMode_00401000();
        if (((unsigned int)DAT_00454FC8 - (unsigned int)previousBpp) != 0) {
            if (DAT_00454FC8 == 0x565)
                D_004870D0 = _imp_SelectObject(D_0047F0C8, D_00487508);
            else if (DAT_00454FC8 == 8)
                D_004870D0 = _imp_SelectObject(D_0047F0C8, D_0047F0C4);
            else
                D_004870D0 = _imp_SelectObject(D_0047F0C8, D_004870D4);
        }

        if (resolutionCode == 0)
            DAT_0049FB8C = DAT_00454FC8;

        if (result == 0) {
            D_00451038 = resolutionCode;
            return 1;
        }
    }
    return 0;
}