typedef struct GXObject {
    unsigned char _pad0[0x7c];
    int gob_ypos;
    unsigned char _pad80[0xc];
    int gob_yVel;
    int gob_maxyVel;
    int gob_yAccl;
} GXObject;
extern "C" {
void __cdecl FUN_004211D0(GXObject *gob);
int __cdecl FUN_00420CE0(GXObject *gob);
void __cdecl player_update_vertical_motion(GXObject *player)
{
    int slowdown;
    player->gob_yVel += player->gob_yAccl;
    if (player->gob_yVel < 0) {
        if (player->gob_yVel < -player->gob_maxyVel)
            player->gob_yVel = -player->gob_maxyVel;
    } else if (player->gob_yVel > player->gob_maxyVel)
        player->gob_yVel = player->gob_maxyVel;
    FUN_004211D0(player);
    slowdown = FUN_00420CE0(player);
    if (slowdown) {
        if (player->gob_yVel > 0)
            player->gob_ypos += player->gob_yVel / slowdown;
        else
            player->gob_ypos += (player->gob_yVel >> 8) * ((0x18000 / slowdown) >> 8);
    } else
        player->gob_ypos += player->gob_yVel;
}
}