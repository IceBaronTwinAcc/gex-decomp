extern "C" {
void __cdecl FUN_00420BC0(void**);
int __cdecl collision_sweep_vertical_for_landing(int, void**);
void __cdecl FUN_0042E480(int, int, unsigned int, int, unsigned int);
int __cdecl player_play_voice_clip_if_enabled(int);
void __cdecl FUN_00420960(void**);
void __cdecl FUN_00413BE0(void**);
extern int FUN_004A2990;
extern int DAT_004a27f8;
extern int DAT_004a0218;

void __cdecl InitPlayerTailBounce_00413c80(void** player) {
    FUN_00420BC0(player);
    player[0x1c] = (void*)3;
    player[0x15] = (void*)3;
    player[0x14] = (void*)0x2e;
    player[0x26] = 0;
    player[0x20] = 0;
    player[0x22] = 0;
    player[0x31] = 0;
    DAT_004a27f8 = 1;
    collision_sweep_vertical_for_landing(FUN_004A2990, player);
    FUN_0042E480((int)player[0x1e], (int)player[0x1f], (unsigned int)player[0x1b] & 0x80000000, (int)player[0x31], (unsigned int)player[0x1b] & 0xf);
    FUN_0042E480((int)player[0x1e], (int)player[0x1f], ((unsigned int)player[0x1b] & 0x80000000) ^ 0x80000000, (int)player[0x31], (unsigned int)player[0x1b] & 0xf);
    int iVar1 = player_play_voice_clip_if_enabled(0x14);
    if (iVar1 == 0) DAT_004a0218 = 0x69;
    FUN_00420960(player);
    FUN_00413BE0(player);
}
}
