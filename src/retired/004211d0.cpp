extern "C" int DAT_004A2824;
extern "C" int DAT_004A2834;
extern "C" int DAT_004A2844;
extern "C" int DAT_004a285c;
extern "C" unsigned int DAT_00457210[];
extern "C" int __cdecl abs(int);

extern "C" void __cdecl FUN_004211d0(int *player)
{
    int *playerFields = player;
    int playerY;
    int verticalVelocity;
    int distance;
    int divisor;
    int velocityAdjustment;

    if (DAT_004A2824 != 0) {
        distance = abs(DAT_004A2844 - playerFields[0x1e]) - 0xa0000;
        if (distance <= 0) {
            distance = 0;
        }

        playerY = playerFields[0x1f];
        divisor = DAT_004A2834 - playerY;
        if (divisor < 0) {
            divisor -= distance;
            if (divisor >= -1) {
                divisor = -1;
            }
        } else {
            divisor += distance;
            if (divisor <= 1) {
                divisor = 1;
            }
        }

        if (divisor >= 0x300000) {
            divisor = 0x300000;
        }
        if (divisor <= -0x300000) {
            divisor = -0x300000;
        }

        divisor >>= 16;
        if (divisor == 0) {
            divisor = 1;
        }

        verticalVelocity = playerFields[0x23];
        if ((verticalVelocity >= 0x40000) || ((velocityAdjustment = 0), (verticalVelocity <= 0))) {
            velocityAdjustment = ((int)((unsigned int)verticalVelocity & 0xffffff0fU)) >> 4;
        }

        if (DAT_004a285c != 0) {
            if ((DAT_00457210[playerFields[0x1c]] & 0x20U) != 0) {
                playerFields[0x23] = verticalVelocity + (0x280000 / divisor + velocityAdjustment);
                return;
            }
            playerFields[0x1f] = playerY + 0x280000 / divisor;
            return;
        }

        if ((DAT_00457210[playerFields[0x1c]] & 0x20U) != 0) {
            playerFields[0x23] = verticalVelocity + (-0x280000 / divisor - velocityAdjustment);
            return;
        }
        playerFields[0x1f] = playerY + -0x280000 / divisor;
    }
}