extern "C" {
    int FUN_004626A0;
    extern int D_00451530[4];
    extern int D_00451534[4];
    extern int D_0049A050;
    extern int FUN_0048A034;
    char STR_00451710[];
    __declspec(dllimport) void __stdcall OutputDebugStringA(const char*);
    void exit_00449780(int);
}

extern "C" void MUS_SetMusicPlaying_00402ec0(int isPlaying)
{
    int currentMusicId = FUN_004626A0;
    void (__stdcall *dbg)(const char*) = OutputDebugStringA;
    int index = 0;
    int* musicEntry = D_00451530;

    for (;;) {
        int tableMusicId = *musicEntry;
        if (currentMusicId == tableMusicId) {
            break;
        }
        if (tableMusicId == 0) {
            dbg(STR_00451710);
            exit_00449780(0);
            currentMusicId = FUN_004626A0;
        }
        musicEntry += 2;
        ++index;
    }

    D_0049A050 = D_00451534[index * 2];
    if (isPlaying == 0) {
        D_0049A050 = -1;
    }
    FUN_0048A034 = currentMusicId;
}