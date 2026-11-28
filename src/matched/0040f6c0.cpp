extern "C" {
extern int (__cdecl *DAT_00462C9C)(int, int, int, int, int*, int, int);
}

extern "C" int __cdecl ReadAxisFromAI_0040f6c0(int player, int axis)
{
    int axisValue = 0;
    if (DAT_00462C9C != 0) {
        DAT_00462C9C(player, 1, axis, 0, &axisValue, 0, 0);
    }
    return axisValue;
}
