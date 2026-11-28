extern "C" {
int __cdecl abs(int);

struct Player {
    char pad[0x78];
    int x;
    int y;
};

extern int D_00455B8C;
extern int D_00455B90;
extern int D_00455B94;
extern int D_00455B98;
extern int D_00455B9C;
extern int D_00455BA0;
extern int D_00455BA4;
extern int D_00455BA8;
extern int D_00455BAC;
extern int D_00455BB0;
extern int D_00455BB4;
extern int D_00455BB8;
extern int D_00455BBC;
extern int D_00455BC0;
extern int D_00455BC4;
extern int D_00455BC8;
extern int D_00455BCC;
extern int D_00455BD0;
extern int D_00455BD4;
extern int D_00455BD8;
extern int D_00455BDC;
extern int D_00455BE0;
extern int D_00457E80;
extern int D_00457E84;
extern int D_00457E88;
extern int D_00457E8C;
extern int D_00462CB0[32];
extern int D_00462D30;
extern int D_00462D34;
extern int D_00462D38;
extern int D_00462D3C;
extern int D_00462D40;
extern int D_00462D44;
extern int D_00462D48;
extern int D_00462D4C;
extern int D_00462D50[8];
extern int D_00462D70[2];
extern int D_00462D80;
extern int D_00462D88[32];
extern int D_00462E08;
extern int D_004A2928;
extern int D_004A292C;
extern int D_004A2938;
extern int D_004A297C;
extern int D_004A2984;
extern int *D_004A2990;
extern int D_004A29FC;
extern int D_004A2A04;
extern int D_004A2A1C;
extern int D_004A2A30;
extern int D_004A2A34;
extern int D_004A2A38;
extern struct Player *D_004A27FC;
extern int __cdecl FUN_004206d0(void);

void __cdecl CAMERA_SomeKindOfLogic_00410280(void) {
    int speedY, speedX, screenY, screenX;
    int playerX, playerY;
    int playerDeltaX, playerDeltaY;
    int movingLeft, movingRight, movingUp, movingDown;
    int leftFlag, rightFlag;
    int targetX, targetY;
    int absoluteScreenY;

    if (D_004A27FC == 0 || D_004A2A04 == 0) {
        return;
    }

    D_004A29FC = D_004A2A38;
    D_004A297C = D_004A2A1C;
    speedY = D_00455B98;

    playerX = D_004A27FC->x;
    screenX = playerX - D_004A2A38 + D_004A2984;
    playerY = D_004A27FC->y;
    screenY = playerY - D_004A2A1C + D_004A2938;

    if (D_00462D34 == 10) {
        playerDeltaX = 0;
    } else {
        playerDeltaX = playerX - D_004A292C;
    }

    movingLeft = (playerDeltaX < 0);
    movingRight = (playerDeltaX > 0);
    if (playerDeltaX < 0) {
        speedX = D_00455B94 - playerDeltaX;
    } else {
        speedX = D_00455B94 + playerDeltaX;
    }

    playerDeltaY = playerY - D_004A2928;
    movingUp = (playerDeltaY < 0);
    movingDown = (playerDeltaY > 0);
    D_004A292C = playerX;
    D_004A2928 = D_004A27FC->y;

    if (D_00462D30 == 0 || D_00462D30 == 1) {
        if (D_00462D34 != 8) {
            int st = FUN_004206d0();
            if (st == 6) {
                rightFlag = 0;
                leftFlag = 1;
            }
            if (st == 10) {
                rightFlag = 1;
                leftFlag = 0;
            }
        }
        if (movingLeft) {
            D_00462D48 -= D_00462D50[D_00457E8C];
            D_00462D50[D_00457E8C] = playerDeltaX;
            D_00462D48 += playerDeltaX;
            D_00457E8C = (D_00457E8C + 1) & 7;
            if (leftFlag) {
                if (D_00462D48 < -0xd0000) {
                    D_00455BB4 = D_00455BC4;
                    D_00455BB8 = D_00455BC8;
                }
            } else {
                if (D_00462D48 < -0xd0000) {
                    D_00455BB4 = 0xa00000;
                    D_00455BB8 = 0xa80000;
                }
            }
            D_00455BC4 = D_00455B9C;
            D_00455BC8 = D_00455BA0;
        } else if (movingRight) {
            D_00462D48 -= D_00462D50[D_00457E8C];
            D_00462D50[D_00457E8C] = playerDeltaX;
            D_00462D48 += playerDeltaX;
            D_00457E8C = (D_00457E8C + 1) & 7;
            if (rightFlag) {
                if (D_00462D48 > 0xd0000) {
                    D_00455BB4 = D_00455BCC;
                    D_00455BB8 = D_00455BD0;
                }
            } else {
                if (D_00462D48 > 0xd0000) {
                    D_00455BB4 = 0x980000;
                    D_00455BB8 = 0xa00000;
                }
            }
            D_00455BCC = D_00455BA4;
            D_00455BD0 = D_00455BA8;
        }
    } else if (D_00462D34 == 7) {
        if (movingLeft && D_00455BB4 > screenX) {
            D_00455BB4 = D_00455BCC;
            D_00455BB8 = D_00455BD0;
            D_00455BCC = D_00455BA4;
            D_00455BD0 = D_00455BA8;
        } else if (movingRight && D_00455BB8 < screenX) {
            D_00455BB4 = D_00455BC4;
            D_00455BB8 = D_00455BC8;
            D_00455BC4 = D_00455B9C;
            D_00455BC8 = D_00455BA0;
        }
    } else {
        if (movingLeft && D_00455BB4 > screenX) {
            D_00455BB4 = D_00455BC4;
            D_00455BB8 = D_00455BC8;
            D_00455BC4 = D_00455B9C;
            D_00455BC8 = D_00455BA0;
        } else if (movingRight && D_00455BB8 < screenX) {
            D_00455BB4 = D_00455BCC;
            D_00455BB8 = D_00455BD0;
            D_00455BCC = D_00455BA4;
            D_00455BD0 = D_00455BA8;
        }
    }

    if (D_00462D30 != 4) {
        if (D_00455BB4 > screenX) {
            speedX += 0x40000;
            D_00462D44 = D_00455BB4;
        } else if (D_00455BB8 < screenX) {
            speedX += 0x40000;
            D_00462D44 = D_00455BB8;
        } else {
            D_00462D44 = screenX;
        }
        D_00462D38 -= D_00462CB0[D_00457E84];
        D_00462CB0[D_00457E84] = speedX;
        D_00462D38 += speedX;
        D_00457E84 = (D_00457E84 + 1) & 0x1f;
        speedX = D_00462D38 >> 5;
    } else {
        if (movingLeft && screenX < 0xa00000) {
            D_00455BB4 = D_00455BC4;
            D_00455BB8 = D_00455BC8;
            D_00455BC4 = D_00455B9C;
            D_00455BC8 = D_00455BA0;
            speedX += 0x40000;
            D_00462D44 = 0xa00000;
        } else if (movingRight && screenX > 0xa00000) {
            D_00455BB4 = D_00455BCC;
            D_00455BB8 = D_00455BD0;
            D_00455BCC = D_00455BA4;
            D_00455BD0 = D_00455BA8;
            speedX += 0x40000;
            D_00462D44 = 0xa00000;
        } else {
            speedX = 0;
            D_00462D44 = screenX;
        }
    }

    if (D_00462E08 != 0 && (D_00462D30 == 0 || D_00462D30 == 1)) {
        D_00462D3C -= D_00462D70[D_00457E88];
        D_00462D70[D_00457E88] = playerDeltaY;
        D_00462D3C += playerDeltaY;
        D_00457E88 = (D_00457E88 + 1) & 1;
        if (movingUp && D_00455BBC > screenY) {
            D_00455BC0 = D_00455BD8;
            D_00455BD4 = D_00455BAC;
            D_00455BD8 = D_00455BB0;
            D_00455BBC = 0x640000;
        } else if (movingDown && D_00455BC0 < screenY) {
            D_00455BC0 = D_00455BE0;
            D_00455BDC = D_00455BAC;
            D_00455BE0 = D_00455BB0;
            D_00455BBC = 0x640000;
        }
        if (D_00462D3C > 0x30000) {
            D_00457E80 = 2;
            speedY += abs(playerDeltaY);
            D_00462D4C = D_00455BBC;
            D_00462D40 -= D_00462D88[D_00462D80];
            D_00462D88[D_00462D80] = speedY;
            D_00462D40 += speedY;
            D_00462D80 = (D_00462D80 + 1) & 0x1f;
            speedY = D_00462D40 >> 5;
        } else if (D_00462D3C < -0x30000) {
            D_00457E80 = 2;
            speedY += abs(playerDeltaY);
            D_00462D4C = D_00455BC0;
            D_00462D40 -= D_00462D88[D_00462D80];
            D_00462D88[D_00462D80] = speedY;
            D_00462D40 += speedY;
            D_00462D80 = (D_00462D80 + 1) & 0x1f;
            speedY = D_00462D40 >> 5;
        } else {
            if (movingUp && D_00455BBC > screenY) {
                D_00462D4C = D_00455BBC;
            } else if (movingDown && D_00455BC0 < screenY) {
                D_00462D4C = D_00455BC0;
            } else {
                D_00462D4C = screenY;
            }
            speedY += abs(playerDeltaY);
            D_00462D40 -= D_00462D88[D_00462D80];
            D_00462D88[D_00462D80] = speedY;
            D_00462D40 += speedY;
            D_00462D80 = (D_00462D80 + 1) & 0x1f;
            speedY = D_00462D40 >> 5;
        }
    } else {
        D_00462D3C -= D_00462D70[D_00457E88];
        D_00462D70[D_00457E88] = 0;
        D_00457E88 = (D_00457E88 + 1) & 1;
        if (D_00462D34 == 9) {
            D_00462D4C = 0x960000;
            speedY += abs(playerDeltaY);
        } else if (D_00455BBC > screenY) {
            D_00455BBC = D_00455BD4;
            D_00455BC0 = D_00455BD8;
            D_00455BD4 = D_00455BAC;
            D_00455BD8 = D_00455BB0;
            speedY += abs(playerDeltaY);
            D_00462D4C = D_00455BBC;
            D_00462D40 -= D_00462D88[D_00462D80];
            D_00462D88[D_00462D80] = speedY;
            D_00462D40 += speedY;
            D_00462D80 = (D_00462D80 + 1) & 0x1f;
            speedY = D_00462D40 >> 5;
        } else if (D_00455BC0 < screenY) {
            D_00455BBC = D_00455BDC;
            D_00455BC0 = D_00455BE0;
            D_00455BDC = D_00455BAC;
            D_00455BE0 = D_00455BB0;
            D_00462D4C = D_00455BC0;
            speedY += abs(playerDeltaY);
            if (D_00462D30 != 4) {
                D_00462D40 -= D_00462D88[D_00462D80];
                D_00462D88[D_00462D80] = speedY;
                D_00462D40 += speedY;
                D_00462D80 = (D_00462D80 + 1) & 0x1f;
                speedY = D_00462D40 >> 5;
            }
        } else {
            D_00462D4C = screenY;
        }
    }

    if (D_00462D4C == screenY && D_00457E80 == 1) {
        D_00457E80 = 2;
    }

    targetX = D_00462D44;
    targetY = D_00462D4C;
    if (D_00462D30 == 5) {
        targetX = 0xa00000;
        targetY = 0x780000;
        speedY = 0x140000;
        speedX = 0x140000;
    }

    screenX -= targetX;
    screenY -= targetY;

    absoluteScreenY = abs(screenY);
    if (abs(screenX) > speedX) {
        screenX = (screenX > 0) ? speedX : -speedX;
    }
    if (speedY < absoluteScreenY) {
        screenY = (screenY > 0) ? speedY : -speedY;
    }

    if (D_00455B8C != 0) {
        if (D_00455B8C != 0x7fffffff) {
            D_004A2A38 += D_00455B8C;
        }
    } else {
        D_004A2A38 += screenX;
    }

    if (D_00455B90 != 0) {
        if (D_00455B90 != 0x7fffffff) {
            D_004A2A1C += D_00455B90;
        }
    } else {
        D_004A2A1C += screenY;
    }

    if (D_004A2A38 < 0) {
        D_004A2A38 = 0;
    }
    if (D_004A2A1C < 0) {
        D_004A2A1C = 0;
    }

    if (D_004A2A38 >= ((int *)D_004A2990[1])[1] - 0x1400000) {
        D_004A2A38 = ((int *)D_004A2990[1])[1] - 0x1410000;
    }
    if (D_004A2A1C >= ((int *)D_004A2990[1])[2] - 0xf00000) {
        D_004A2A1C = ((int *)D_004A2990[1])[2] - 0xf10000;
    }

    D_004A2A30 = D_004A2A38 - D_004A29FC;
    D_004A2A34 = D_004A2A1C - D_004A297C;
}
}