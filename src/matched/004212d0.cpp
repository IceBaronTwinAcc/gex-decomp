extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
extern int probe_pad_2;
extern int probe_pad_3;
}
extern "C" {
extern int DAT_004a2890_velocity_unk;
extern void __cdecl player_init_falling_motion(void*);
extern void __cdecl FUN_00424D80_StandJump(void*);

int __cdecl player_apply_pending_vertical_impulse(void* playerObject)
{
    if (DAT_004a2890_velocity_unk < 0) {
        DAT_004a2890_velocity_unk = 0;
        player_init_falling_motion(playerObject);
        return 1;
    }
    if (DAT_004a2890_velocity_unk > 0) {
        int savedAcceleration;
        int pendingVelocity;
        pendingVelocity = DAT_004a2890_velocity_unk;
        savedAcceleration = *(int*)((char*)playerObject + 0x8c);
        DAT_004a2890_velocity_unk = 0;
        FUN_00424D80_StandJump(playerObject);
        *(int*)((char*)playerObject + 0x8c) = savedAcceleration;
        *(int*)((char*)playerObject + 0xa0) = pendingVelocity;
        return 1;
    }
    return 0;
}
}
