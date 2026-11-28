extern "C" {
extern "C" void __cdecl FUN_00421cd0(void**);
extern "C" void __cdecl FUN_00411A40(void**);

extern "C" void __cdecl PlayerPlatAirToSideCrawl_00414240(void** player)
{
    FUN_00421cd0(player);
    int workCounter = (int)player[0x26] + 1;
    player[0x26] = (void*)workCounter;
    if (workCounter >= 1) {
        int frameState = (int)player[0x15];
        if (frameState == 4) {
            FUN_00411A40(player);
            return;
        }
        player[0x26] = 0;
        player[0x15] = (void*)(frameState + 1);
    }
}
}
