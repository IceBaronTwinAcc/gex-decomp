extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
extern int probe_pad_2;
extern int probe_pad_3;
extern int probe_pad_4;
extern int probe_pad_5;
extern int probe_pad_6;
extern int probe_pad_7;
extern int probe_pad_8;
extern int probe_pad_9;
extern int probe_pad_10;
extern int probe_pad_11;
extern int probe_pad_12;
extern int probe_pad_13;
extern int probe_pad_14;
extern int probe_pad_15;
extern int probe_pad_16;
extern int probe_pad_17;
extern int probe_pad_18;
extern int probe_pad_19;
extern int probe_pad_20;
extern int probe_pad_21;
extern int probe_pad_22;
extern int probe_pad_23;
extern int probe_pad_24;
extern int probe_pad_25;
extern int probe_pad_26;
extern int probe_pad_27;
extern int probe_pad_28;
extern int probe_pad_29;
}
extern "C" {
int __cdecl GOB_LandedOnContoursWithOffset_0041a160(void *obj, void *unused);
int __cdecl FUN_00421560_DrawCharacter(void *level, int *obj)
{
    int reachedTarget = 0;
    int step;
    volatile int targetY;
    int probeY;
    int landingResult;
    targetY = obj[0x1f];
    probeY = obj[0x36];
    step = 0x80000;
    if (probeY >= targetY)
        step = -0x80000;
    do {
        probeY += step;
        if (step < 0) {
            if (probeY < targetY) {
                probeY = targetY;
                reachedTarget = 1;
            }
        } else if (probeY > targetY) {
            probeY = targetY;
            reachedTarget = 1;
        }
        obj[0x1f] = probeY;
        landingResult = GOB_LandedOnContoursWithOffset_0041a160(level, obj);
        if (landingResult != 0 || reachedTarget)
            return landingResult;
    } while (1);
}
}