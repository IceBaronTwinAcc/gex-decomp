extern "C" {
unsigned int FUN_00428C60(void);
int FUN_00428C80(int);
extern int DAT_0046363C;
extern int DAT_00463640;
extern int DAT_0046366C;
extern int DAT_0046367C;

void pause_effect_seed_motion_at_screen_edge(void)
{
    unsigned int randomValue;
    int randomCoordinate;

    randomValue = FUN_00428C60();
    switch (randomValue & 3) {
    case 0:
        DAT_0046363C = 0;
        randomCoordinate = FUN_00428C80(0xf0);
        DAT_00463640 = randomCoordinate << 16;
        randomCoordinate = FUN_00428C80(0x60);
        DAT_0046367C = (randomCoordinate + 0x10) * 0x10000;
        break;
    case 1:
        DAT_0046363C = 0x13f0000;
        randomCoordinate = FUN_00428C80(0xf0);
        DAT_00463640 = randomCoordinate << 16;
        randomCoordinate = FUN_00428C80(0x60);
        DAT_0046367C = (randomCoordinate + 0x90) * 0x10000;
        break;
    case 2:
        randomCoordinate = FUN_00428C80(0x140);
        DAT_0046363C = randomCoordinate << 16;
        DAT_00463640 = 0;
        randomCoordinate = FUN_00428C80(0x60);
        DAT_0046367C = (randomCoordinate - 0x30) * 0x10000;
        break;
    case 3:
        randomCoordinate = FUN_00428C80(0x140);
        DAT_0046363C = randomCoordinate << 16;
        DAT_00463640 = 0xef0000;
        randomCoordinate = FUN_00428C80(0x60);
        DAT_0046367C = (randomCoordinate + 0x50) * 0x10000;
        break;
    }

    DAT_0046366C = 0;
    DAT_0046367C &= 0xff0000;
}

void GEX_AfterTarget(void)
{
}
}