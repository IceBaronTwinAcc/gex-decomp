extern "C" unsigned char DAT_004A0280;
extern "C" unsigned char DAT_004A0281;
extern "C" int DAT_004A23C8;

struct MoveState {
    unsigned char unknown_00[0x6c];
    unsigned int flags;
    unsigned char unknown_70[0x10];
    int velocity;
    unsigned char unknown_84[4];
    int acceleration;
};

extern "C" void __cdecl player_apply_horizontal_input_in_air(MoveState* player, int accelerationAmount)
{
    if (DAT_004A0280 != 0) {
        if (player->velocity > 0 && DAT_004A23C8 == 0) {
            player->velocity = 0;
            player->acceleration = 0;
            return;
        }
        player->acceleration = -accelerationAmount;
        player->flags &= 0x7fffffff;
        return;
    }
    if (DAT_004A0281 != 0) {
        if (player->velocity < 0 && DAT_004A23C8 == 0) {
            player->velocity = 0;
            player->acceleration = 0;
            return;
        }
        player->acceleration = accelerationAmount;
        player->flags |= 0x80000000;
        return;
    }
    if (player->velocity > 0x10000) {
        player->acceleration = -0x4000;
        return;
    }
    if (player->velocity < -0x10000) {
        player->acceleration = 0x4000;
        return;
    }
    player->acceleration = 0;
}
