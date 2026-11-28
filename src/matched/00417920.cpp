extern "C" int *gEatingObject_004a2888;
extern "C" int *gPlayerObject_004a27fc;
extern "C" void player_position_caught_object_at_mouth(int *);

extern "C" void object_302_collision(int param_1, int *param_2)
{
    int *eatenObject;
    if (*param_2 == 0) return;
    eatenObject = *(int **)(param_1 + 0x178);
    if (gEatingObject_004a2888 != 0) return;
    if ((eatenObject[27] & 0x200000) == 0) return;
    gEatingObject_004a2888 = eatenObject;
    player_position_caught_object_at_mouth(gPlayerObject_004a27fc);
}

/* rescan1 */
