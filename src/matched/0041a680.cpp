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
}
extern "C" {
extern int decl_pad_0;
extern int decl_pad_1;
extern int decl_pad_2;
extern int decl_pad_3;
extern int decl_pad_4;
extern int decl_pad_5;
extern unsigned int FUN_004A2660[6];
extern unsigned int DAT_004a2678;
unsigned int __cdecl map_pop_pending_remote_reward(void)
{
    int i;
    unsigned int rewardStatus;
    i = 0;
    do {
        rewardStatus = FUN_004A2660[i];
        if ((rewardStatus & 0xff) != 4 && (rewardStatus & 0xff) != 3) {
            FUN_004A2660[i] = 4;
            return rewardStatus;
        }
        i++;
    } while (&FUN_004A2660[i] < &DAT_004a2678);
    i = 0;
    do {
        rewardStatus = FUN_004A2660[i];
        if ((unsigned char)rewardStatus == 3) {
            FUN_004A2660[i] = 4;
            return rewardStatus;
        }
        i++;
    } while (&FUN_004A2660[i] < &DAT_004a2678);
    return 4;
}
}