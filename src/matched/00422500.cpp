// Reconstruction of player_scale_tongue_projectile_velocity (player_scale_tongue_projectile_velocity)
// Contract: /O2 /G5 /Oy /GR-, cdecl, one 4-byte pointer argument.
extern "C" {
extern void* DAT_004A2838;
extern int DAT_004A0234;
extern int DAT_0045AA30;

void __cdecl player_scale_tongue_projectile_velocity(int* tongue)
{
    if (DAT_004A2838 != (void*)0x0) {
        tongue[0x20] = (int)(((unsigned int)tongue[0x20] & 0xffffff00u) << 3);
        tongue[0x23] = (int)(((unsigned int)tongue[0x23] & 0xffffff00u) << 3);
        return;
    }
    tongue[0x20] = ((int*)&DAT_0045AA30)[DAT_004A0234] * (tongue[0x20] >> 8);
    tongue[0x23] = ((int*)&DAT_0045AA30)[DAT_004A0234] * (tongue[0x23] >> 8);
}
}
