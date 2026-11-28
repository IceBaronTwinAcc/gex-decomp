extern "C" {
extern void __cdecl FUN_00420BC0(void *);
extern void __cdecl FUN_00414900(void *);
void __cdecl InitPlayerDuckTongueLash_00414a30(int *player)
{
    FUN_00420BC0(player);
    player[0x15] = 0;
    player[0x26] = 0;
    player[0x28] = 0;
    player[0x20] = 0;
    player[0x22] = 0;
    player[0x1c] = 0x1f;
    player[0x14] = 0x36;
    FUN_00414900(player);
}
}
