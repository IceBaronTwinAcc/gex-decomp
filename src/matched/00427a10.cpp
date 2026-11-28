extern "C" {
extern void __cdecl FUN_00420BC0(void *);
extern void __cdecl FUN_00427980(void *);
void __cdecl InitPlayerDucking_00427a10(int *player)
{
    FUN_00420BC0(player);
    player[0x15] = 0;
    player[0x26] = 0;
    player[0x20] = 0;
    player[0x1c] = 0x1d;
    player[0x14] = 0x2c;
    player[0x22] = 0;
    FUN_00427980(player);
}
}
