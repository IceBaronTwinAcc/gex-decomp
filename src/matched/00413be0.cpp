extern "C" {
extern int DAT_00462E50;
extern int DAT_004A284C;
extern void* DAT_004A2990;
extern void __cdecl FUN_00414030(void**);
extern void __cdecl FUN_00420960(void**);
extern void __cdecl FUN_004213F0(void*);
extern void __cdecl FUN_004213C0(void*, void*);
extern int __cdecl FUN_00421560(void*, void*);
extern void __cdecl FUN_00421900(void**);

void __cdecl PlayerTailBounce_00413be0(void** player)
{
    int angle;

    DAT_004A284C = 1;
    angle = (int)player[0x26] + 0x8000;
    player[0x26] = (void*)angle;
    if (angle >= 0x10000) {
        player[0x26] = (void*)(angle - 0x10000);
        player[0x15] = (void*)((int)player[0x15] + 1);
        if ((int)player[0x15] == 9) {
            DAT_00462E50 = 0;
            FUN_00414030(player);
            return;
        }
        FUN_00420960(player);
        FUN_00421900(player);
    }
    FUN_004213F0((void*)player);
    FUN_004213C0(DAT_004A2990, (void*)player);
    if (DAT_00462E50 == 0) {
        FUN_00421560(DAT_004A2990, (void*)player);
    }
}
}
