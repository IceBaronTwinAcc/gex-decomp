typedef unsigned int uint;
extern "C" {
extern unsigned int DAT_004a2890_velocity_unk;
extern unsigned int DAT_004A01E4;
extern int DAT_00463AB8;
uint __cdecl player_stop_rightward_motion_on_tile_contact(int *player)
{
    if (DAT_004a2890_velocity_unk == 0 && player[0x20] > 0 && DAT_004A01E4 != 0) {
        DAT_00463AB8 = *(player + 0x20);
        *(player + (u32)0x20) = 0;
    }
    return 1;
}
}
