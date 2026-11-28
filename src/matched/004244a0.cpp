extern "C" {
extern void __cdecl FUN_00420BC0(void *);
extern void __cdecl FUN_00424360(void *);
void __cdecl InitPlayerPush_004244a0(int *player)
{
    FUN_00420BC0(player);
    player[0x15] = 0;
    player[0x26] = 0;
    player[0x20] = 0;
    player[0x1c] = 0xa;
    player[0x14] = 0x38;
    player[0x22] = 0;
    FUN_00424360(player);
}
}
