extern "C" {

extern int  DAT_00458c78;
extern int  DAT_004A284C;
extern int  DAT_004A022C;
extern char DAT_004A0293;
extern char DAT_004A0294;
extern char DAT_004A0295;

void __cdecl FUN_00423800(void *);
void __cdecl FUN_004144E0(void *);
void __cdecl FUN_00413BA0(void *);
void __cdecl FUN_00421900(void *);
void __cdecl FUN_00412D00(void *);

void __cdecl PlayerFaceSpin_00412a50(int *player)
{
    int angle;
    int step;

    FUN_00423800(player);

    if (DAT_00458c78 != 0 || DAT_004A0294 != 0) {
        FUN_004144E0(player);
        return;
    }

    if (DAT_004A0293 != 0 && DAT_004A0295 == 0) {
        FUN_00413BA0(player);
        return;
    }

    DAT_004A284C = 1;

    angle = player[0x26] + 0x8000;
    player[0x26] = angle;
    if (angle >= 0x10000) {
        player[0x26] = angle - 0x10000;

        step = player[0x15] + 1;
        player[0x15] = step;
        if (step > 2) {
            FUN_00412D00(player);
        }
        else {
            FUN_00421900(player);
        }
    }

    DAT_004A022C = 1;
}
}
