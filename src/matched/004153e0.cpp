extern "C" {
extern int DAT_00455BE4;
extern int DAT_00455BE8;
extern int DAT_00455BEC;
extern int DAT_00455BFC;
extern int DAT_00455C00;
extern int DAT_004588D8[];
extern void __cdecl FUN_004252B0(int*);
}

extern "C" void __cdecl player_update_level_entry_transition(int* player)
{
    int frameIndex;
    int imageId;
    int frameAccumulator;

    frameIndex = player[0x26] - 1;
    player[0x26] = frameIndex;
    if (frameIndex < 0) {
        DAT_00455BE4 = 0;
        FUN_004252B0(player);
        return;
    }

    imageId = DAT_004588D8[frameIndex];
    player[0x26] = frameIndex - 1;
    DAT_00455BE8 = imageId;
    DAT_00455BEC = imageId;
    DAT_00455BFC += player[0x2a];
    DAT_00455C00 += player[0x2b];

    frameAccumulator = player[0x27] + 0x5556;
    player[0x27] = frameAccumulator;
    if (frameAccumulator >= 0x10000) {
        player[0x27] = frameAccumulator - 0x10000;
        player[0x15]++;
    }
}
