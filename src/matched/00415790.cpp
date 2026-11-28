extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
extern int probe_pad_2;
extern int probe_pad_3;
extern int probe_pad_4;
}
extern "C" {
extern int DAT_004A2844;
extern int DAT_004A2834;
extern void InitPlayerGoThruTube_00415b20(int *);
}

extern "C" void PlayerShrinkToTube_00415790(int *player)
{
    switch (player[0x26]) {
    case 0:
        player[0x1e] = DAT_004A2844;
        player[0x1f] = DAT_004A2834;
        player[0x32] = 0xc000;
        player[0x33] = 0xc000;
        player[0x26]++;
        break;

    case 1:
        InitPlayerGoThruTube_00415b20(player);
        break;
    }
}