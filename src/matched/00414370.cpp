extern "C" {
extern void __cdecl FUN_00420BC0(void *);
extern void __cdecl FUN_00414330(void *);
void __cdecl InitPlayerAirToFaceCrawl_00414370(int *player)
{
    FUN_00420BC0(player);
    player[0x15] = 0;
    player[0x26] = 0;
    player[0x1f] -= 0x200000;
    player[0x1c] = 0x38;
    player[0x14] = 0x5b;
    FUN_00414330(player);
}
}
