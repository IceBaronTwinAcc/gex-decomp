extern "C" {
extern void __cdecl FUN_00420BC0(void *);
extern void __cdecl FUN_00422410(void *);
extern void __cdecl FUN_00420960(void *);
extern void __cdecl FUN_004252E0(void *);
void __cdecl InitPlayerJumpSwallow_00425460(int *player)
{
    FUN_00420BC0(player);
    player[0x15] = 0;
    player[0x26] = 0;
    player[0x1c] = 0x13;
    player[0x14] = 0x3a;
    FUN_00422410(player);
    FUN_00420960(player);
    FUN_004252E0(player);
}
}
