extern "C" {
void __cdecl FUN_00420BC0(void**);
void __cdecl FUN_00423C80(void**);
int __cdecl collision_sweep_vertical_for_landing(int, void**);
void __cdecl FUN_0042E480(int, int, unsigned int, int, unsigned int);
void __cdecl FUN_0041FA80(int);
void __cdecl FUN_00425CF0(void**);
extern int FUN_004A2990;
extern int DAT_004a27f8;

void __cdecl InitPlayerStopFalling_00425da0(void** player) {
    FUN_00420BC0(player);
    player[0x15] = 0;
    player[0x23] = 0;
    player[0x26] = 0;
    player[0x1c] = (void*)0x2d;
    player[0x14] = (void*)0x2f;
    player[0x21] = (void*)0x90000;
    FUN_00423C80(player);
    player[0x20] = 0;
    player[0x22] = 0;
    DAT_004a27f8 = 1;
    collision_sweep_vertical_for_landing(FUN_004A2990, player);
    FUN_0042E480((int)player[0x1e] + 0xa0000, (int)player[0x1f], (unsigned int)player[0x1b] & 0x80000000, (int)player[0x31], (unsigned int)player[0x1b] & 0xf);
    FUN_0042E480((int)player[0x1e] - 0xa0000, (int)player[0x1f], (unsigned int)player[0x1b] & 0x80000000, (int)player[0x31], (unsigned int)player[0x1b] & 0xf);
    FUN_0041FA80(0xf);
    FUN_00425CF0(player);
}
}
