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
}
extern "C" {
u32 __cdecl strncnt_0044A8A0(char *str, u32 count)
{
    char *cursor = str;
    u32 remaining = count - 1;
    if (count != 0) {
        while (*cursor != 0) {
            cursor++;
            if (remaining-- == 0)
                break;
        }
    }
    if (*cursor == 0)
        return (u32)(cursor - str);
    return count;
}
}