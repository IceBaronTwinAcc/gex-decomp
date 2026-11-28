extern "C" {
void __cdecl FUN_00420BC0(void**);
void __cdecl FUN_00423C80(void**);
void __cdecl FUN_0042E480(int, int, unsigned int, int, unsigned int);
int __cdecl collision_sweep_vertical_for_landing(int, void**);
void __cdecl FUN_00425B60(void**);
extern int FUN_004A2990;
extern int DAT_004a27f8;

void __cdecl InitPlayerStopFall_00425c10(void** player) {
    FUN_00420BC0(player);
    player[0x23] = 0;
    player[0x20] = 0;
    player[0x22] = 0;
    player[0x1c] = (void*)0x2a;
    player[0x21] = (void*)0x90000;
    player[0x26] = 0;
    FUN_00423C80(player);
    DAT_004a27f8 = 1;
    if (player[0x14] == (void*)0x27) {
        FUN_0042E480((int)player[0x1e] + 0xa0000, (int)player[0x1f], (unsigned int)player[0x1b] & 0x80000000, (int)player[0x31], (unsigned int)player[0x1b] & 0xf);
        FUN_0042E480((int)player[0x1e] - 0xa0000, (int)player[0x1f], (unsigned int)player[0x1b] & 0x80000000, (int)player[0x31], (unsigned int)player[0x1b] & 0xf);
    }
    player[0x14] = (void*)0x27;
    player[0x15] = (void*)6;
    collision_sweep_vertical_for_landing(FUN_004A2990, player);
    FUN_00425B60(player);
}
}
