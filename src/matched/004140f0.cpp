extern "C" {
extern void __cdecl FUN_00411160(void *);
void __cdecl PlayerAirToSideCrawl_004140f0(int *player)
{
    player[0x26] += 1;
    if (player[0x26] >= 1) {
        if (player[0x15] == 4) {
            FUN_00411160(player);
            return;
        }
        player[0x26] = 0;
        player[0x15] += 1;
    }
}
}
