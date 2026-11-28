extern "C" int D_00463C38;
extern "C" void map_step_turn_animation(int *gob)
{
    int nextDirection;
    if (gob[44] != gob[43]) {
        nextDirection = gob[43] + (gob[45] >> 24);
        gob[43] = nextDirection;
        if (nextDirection > 8) gob[43] = nextDirection - 8;
        switch (gob[43]) {
        case 0: gob[20] = 0x1a; gob[40] = 10; gob[50] = D_00463C38; return;
        case 1: gob[20] = 0x17; gob[40] = 10; gob[50] = -D_00463C38; return;
        case 2: gob[20] = 0x1c; gob[40] = 10; gob[50] = -D_00463C38; return;
        case 3: gob[20] = 0x16; gob[40] = 10; gob[50] = -D_00463C38; return;
        case 4: gob[20] = 0x1b; gob[40] = 10; gob[50] = D_00463C38; return;
        case 5: gob[20] = 0x16; gob[40] = 10; gob[50] = D_00463C38; return;
        case 6: gob[20] = 0x1c; gob[40] = 10; gob[50] = D_00463C38; return;
        case 7: gob[20] = 0x17; gob[40] = 10; gob[50] = D_00463C38;
        }
    }
}