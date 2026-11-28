typedef int GXObject;

extern "C" {
void __cdecl FUN_0042E850(void*);
void __cdecl FUN_00441150(void*);

extern int DAT_00463F10;
extern int DAT_00463F98;
extern int DAT_00463F14;
extern int DAT_00463E0C;

void __cdecl ob231Draw_00430ea0(GXObject** gob)
{
    GXObject* savedX = gob[0x1e];
    GXObject* savedY = gob[0x1f];
    GXObject* savedXScale = gob[0x32];
    GXObject* savedYScale = gob[0x33];

    FUN_0042E850(gob);
    if (DAT_00463F10 <= (int)gob[0x1e] &&
        (int)gob[0x1e] < DAT_00463F98 &&
        DAT_00463F14 <= (int)gob[0x1f] &&
        (int)gob[0x1f] < DAT_00463E0C) {
        FUN_00441150(gob);
    }

    gob[0x1e] = savedX;
    gob[0x1f] = savedY;
    gob[0x32] = savedXScale;
    gob[0x33] = savedYScale;
}
}
