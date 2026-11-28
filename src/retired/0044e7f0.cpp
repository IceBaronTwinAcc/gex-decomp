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
extern int probe_pad_31;
extern int probe_pad_32;
extern int probe_pad_33;
extern int probe_pad_34;
extern int probe_pad_35;
extern int probe_pad_36;
extern int probe_pad_37;
extern int probe_pad_38;
extern int probe_pad_39;
extern int probe_pad_40;
extern int probe_pad_41;
extern int probe_pad_42;
extern int probe_pad_43;
extern int probe_pad_44;
extern int probe_pad_45;
extern int probe_pad_46;
extern int probe_pad_47;
extern int probe_pad_48;
extern int probe_pad_49;
extern int probe_pad_50;
extern int probe_pad_51;
extern int probe_pad_52;
extern int probe_pad_53;
extern int probe_pad_54;
extern int probe_pad_55;
extern int probe_pad_56;
extern int probe_pad_57;
}
extern "C" {
extern int gStreamCount;
extern int **gStreamTable;
int __cdecl sub_0044E720(int *stream);
int __cdecl sub_0044E7F0(int mode) {
    int result = 0;
    int count = 0;
    int i;
    for (i = 0; i < gStreamCount; i++) {
        int *stream = gStreamTable[i];
        unsigned int streamFlags;
        if (stream == 0) continue;
        streamFlags = (unsigned int)stream[3];
        if (streamFlags & 0x83) {
            if (mode == 1) {
                if (sub_0044E720(stream) != -1) count++;
            } else if (mode == 0 && (streamFlags & 2)) {
                if (sub_0044E720(stream) == -1) result = -1;
            }
        }
    }
    if (mode == 1) return count;
    return result;
}
}