extern "C" {
extern int *DAT_004A27FC;
extern unsigned int DAT_00457210[];
extern char DAT_0045a6e8[];
int camera_get_player_facing_index(void)
{
    int dir = 6;
    if (DAT_004A27FC) {
        switch (DAT_00457210[DAT_004A27FC[28]] >> 28) {
        case 0:
        case 1:
        case 4:
            return DAT_004A27FC[27] & 0x80000000 ? 10 : 6;
        case 2:
            return (DAT_004A27FC[27] & 0x80000000 ? 8 : 0) | (DAT_004A27FC[49] >> 21);
        case 3:
        case 5:
            dir = *(int *)(DAT_0045a6e8 + ((int)(DAT_004A27FC[49] & 0xffcfffff) >> 20));
            break;
        }
    }
    return dir;
}
}