extern "C" {
extern void __cdecl FUN_00420BC0(void *);
extern void __cdecl FUN_00414600(void *);
void __cdecl InitPlayerLookup_004146d0(int *player)
{
    FUN_00420BC0(player);
    player[0x15] = 0;
    player[0x26] = 0;
    player[0x20] = 0;
    player[0x1c] = 6;
    player[0x14] = 0x37;
    player[0x22] = 0;
    FUN_00414600(player);
}
}
