extern "C" {
extern int DAT_004A2AC0;
extern int DAT_00462e38;
extern int *DAT_004A27FC;
extern int FUN_004A281C;
extern int D_004A27F4;
extern int DAT_00455C28;
extern unsigned int DAT_00457210[];
extern int DAT_004A023C;
extern int DAT_0045A6E0;
extern int DAT_004A2840;
extern int DAT_00455C4C;
extern int DAT_004A2878;
extern int DAT_004A2850;
extern int DAT_004A0218;
void __cdecl PlayerKill_00417ca0(int);
int __cdecl player_play_voice_clip_if_enabled(int);
void __cdecl player_reset_powerups(int *);

void __cdecl PlayerDamage_00417b70(void)
{
    int state;
    int *damageTimer;
    if (DAT_004A2AC0 != 0) {
        DAT_00462e38 = 1;
        return;
    }
    if (DAT_004A27FC != 0 &&
        FUN_004A281C != 0 &&
        D_004A27F4 == 0 &&
        DAT_00455C28 == 0 &&
        (DAT_00457210[state = DAT_004A27FC[0x1c]] & 0xf0000000U) != 0x50000000U &&
        DAT_004A023C == 0 &&
        (damageTimer = DAT_004A27FC + 0x2e, *damageTimer == 0) &&
        state != 2 && state != 1) {
        if (DAT_0045A6E0 >= 0) {
            DAT_0045A6E0 = -1;
        } else {
            if (FUN_004A281C == 1) {
                PlayerKill_00417ca0(0);
                return;
            }
            --FUN_004A281C;
        }
        ++DAT_004A2840;
        ++DAT_00455C4C;
        DAT_004A2878 = 20;
        DAT_004A2850 = 1;
        *damageTimer = 90;
        if (player_play_voice_clip_if_enabled(85) == 0)
            DAT_004A0218 = 118;
        player_reset_powerups(DAT_004A27FC);
    }
}
}
