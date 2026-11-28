extern "C" {
extern void __cdecl FUN_00426CA0(void *);
void __cdecl PlayerAirToFaceCrawl_00414330(int *player)
{
    player[0x26] += 1;
    if (player[0x26] >= 1) {
        if (player[0x15] == 3) {
            FUN_00426CA0(player);
            return;
        }
        player[0x26] = 0;
        player[0x15] += 1;
    }
}
}
