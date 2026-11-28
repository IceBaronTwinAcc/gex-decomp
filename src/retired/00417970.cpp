extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
extern int probe_pad_2;
extern int probe_pad_3;
extern int probe_pad_4;
extern int probe_pad_5;
extern int probe_pad_6;
extern int probe_pad_7;
extern int probe_pad_8;
extern int probe_pad_9;
extern int probe_pad_10;
extern int probe_pad_11;
extern int probe_pad_12;
extern int probe_pad_13;
extern int probe_pad_14;
extern int probe_pad_15;
extern int probe_pad_16;
extern int probe_pad_17;
extern int probe_pad_18;
extern int probe_pad_19;
extern int probe_pad_20;
extern int probe_pad_21;
extern int probe_pad_22;
extern int probe_pad_23;
extern int probe_pad_24;
extern int probe_pad_25;
extern int probe_pad_26;
extern int probe_pad_27;
extern int probe_pad_28;
extern int probe_pad_29;
extern int probe_pad_30;
}
extern "C" {
extern int FUN_004A2888;
extern int DAT_00462e50;
void* __cdecl GOB_GetCurrentFrameWithDefault_0041a380(void*);
void* __cdecl GOB_GetOldFrame_0041a400(void*);
void __cdecl GOB_PutObjectInfrontOfObject_00419be0(void*, void*);
void __cdecl FUN_00423130_pStateUnk_Eating(void*);
void __cdecl FUN_0042e660(void*, int);
void __cdecl PlayerClid_00417970(int *player, int *collision)
{
    char *object;
    int state;
    int *frame;
    int *oldFrame;
    int direction;
    int edge;
    int scale;
    int x;

    if (*collision == 0) return;
    state = (*(unsigned int *)player[0x5c]) & 0xffff;
    object = (char *)player[0x5e];
    if (state == 3) {
        if (FUN_004A2888 == 0 && (*(int *)(object + 0x6c) & 0x200000) != 0) {
            FUN_004A2888 = (int)object;
            GOB_PutObjectInfrontOfObject_00419be0(object, player);
            FUN_00423130_pStateUnk_Eating(player);
        }
        return;
    }
    if (state != 1) return;
    state = (*(unsigned int *)*(int *)(object + 0x170)) & 0xffff;
    if (state == 6 || state == 7 || state == 8 || player[0x1c] != 4) return;
    direction = (*(int *)(object + 0x6c) & 0xf00) >> 8;
    frame = (int *)GOB_GetCurrentFrameWithDefault_0041a380(object);
    oldFrame = (int *)GOB_GetOldFrame_0041a400(object);
    if (oldFrame == 0 || frame == 0) return;
    if (direction == 3 || direction == 0xb || direction == 10) {
        if ((*frame & 2) != 0) return;
        if (direction == 3) {
            x = collision[10];
            if (oldFrame == 0) edge = x - 0x100000;
            else {
                edge = x;
                if ((*oldFrame & 2) != 0) return;
            }
            if (*(int *)(object + 0x7c) < x || *(int *)(object + 0xd8) >= edge) return;
            DAT_00462e50 = 1;
            player[0x1d] = 3;
            FUN_0042e660(player, (int)collision);
            *(int *)(object + 0x114) = 0;
            *(int *)(object + 0xec) = x;
            *(int *)(object + 0x7c) = x;
            return;
        }
        FUN_0042e660(player, (int)collision);
        DAT_00462e50 = 1;
        player[0x1d] = 3;
        return;
    }
    if ((*(int *)(object + 0x6c) & 0x40000000)) edge = -frame[3];
    else edge = frame[1];
    edge >>= 16;
    scale = *(int *)(object + 0xcc);
    if (player[0x1f] < *(int *)(object + 0x7c) + edge * scale) return;
    if ((*(int *)(object + 0x6c) & 0x40000000)) edge = -oldFrame[3];
    else edge = oldFrame[1];
    edge >>= 16;
    if (player[0x36] >= *(int *)(object + 0xd8) + edge * scale) return;
    DAT_00462e50 = 1;
    player[0x1d] = 3;
    FUN_0042e660(player, (int)collision);
}
}