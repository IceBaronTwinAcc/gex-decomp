extern "C" {
    extern int DAT_00454FC8;
    extern int DAT_004626A8;
    extern unsigned int (__stdcall *FUN_004A5684)(unsigned int, unsigned int, unsigned int, unsigned int);
}

extern "C" void media_stop_mci_playback()
{
    if (DAT_00454FC8 > 8) return;
    int errorCode;
    FUN_004A5684(DAT_004626A8, 0x840, 0x10000, (unsigned int)&errorCode);
}
