extern "C" void __cdecl GOB_ResetState_00420bc0(unsigned long *);
extern "C" void __cdecl PlayerAirToSideCrawl_004140f0(unsigned long *);
extern "C" void __cdecl TracePrintf_Debug_00405390(const char *, ...);
extern "C" void *gPlayerPlatform_004a2864;
extern "C" char s_Bad_Initial_Side_Stick_Angle_00458be4[];

extern "C" void __cdecl InitPlayerAirToSideCrawl_00414130(unsigned long *player)
{
    GOB_ResetState_00420bc0(player);
    player[0x15] = 0;
    player[0x26] = 0;
    player[0x1c] = 0x37;
    player[0x14] = 0x59;

    switch (((player[0x1b] & 0x80000000) ? 8 : 0) |
            ((long)player[0x31] >> 0x15)) {
    case 0:
    case 0xc:
        player[0x1f] -= 0x200000UL;
        if (gPlayerPlatform_004a2864 == 0) {
            player[0x1e] = player[0x61] | 0x1f0000UL;
            PlayerAirToSideCrawl_004140f0(player);
            return;
        }
        break;

    case 2:
    case 0xe:
        if (gPlayerPlatform_004a2864 == 0) {
            player[0x1f] = player[0x62] | 0x1f0000UL;
            PlayerAirToSideCrawl_004140f0(player);
            return;
        }
        break;

    case 4:
    case 8:
        player[0x1f] -= 0x200000UL;
        if (gPlayerPlatform_004a2864 == 0)
            player[0x1e] = player[0x61] & 0xffe00000UL;
        break;

    default:
        TracePrintf_Debug_00405390(s_Bad_Initial_Side_Stick_Angle_00458be4);
        PlayerAirToSideCrawl_004140f0(player);
        return;
    }

    PlayerAirToSideCrawl_004140f0(player);
}