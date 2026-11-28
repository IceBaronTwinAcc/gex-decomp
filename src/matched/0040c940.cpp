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
}
extern "C" {
extern unsigned char DAT_0045A17C;
extern unsigned char DAT_0045A17D;
extern unsigned char DAT_0045A17E;
extern unsigned char DAT_0045A180;
extern unsigned char DAT_0045A181;
extern unsigned char DAT_0045A184;
extern unsigned char DAT_0045A185;
extern unsigned char DAT_0045A186;

extern unsigned char DAT_004560F8[];
extern unsigned char DAT_00456158[];
void __cdecl menu_apply_button_remap(void) {
    unsigned char *mappingEntry = DAT_004560F8;
    do {
        unsigned int selector = *(unsigned int *)(mappingEntry - 4);
        int value;
        switch (selector) {
        default:
            value = 9;
            break;
        case 0x0e:
            value = 6;
            break;
        case 0x10:
            value = 5;
            break;
        case 0x12:
            value = 8;
            break;
        case 0x0c:
            value = 4;
            break;
        case 0x70:
            value = 4;
            break;
        }
        if (*mappingEntry == 4)
            DAT_0045A17C = value;
        else if (*mappingEntry == 5)
            DAT_0045A17D = value;
        else if (*mappingEntry == 6)
            DAT_0045A17E = value;
        else if (*mappingEntry == 8)
            DAT_0045A180 = value;
        else if (*mappingEntry == 9)
            DAT_0045A181 = value;
        else if (*mappingEntry == 12)
            DAT_0045A184 = value;
        else if (*mappingEntry == 13)
            DAT_0045A185 = value;
        else if (*mappingEntry == 14)
            DAT_0045A186 = value;
        mappingEntry += 12;
    } while (mappingEntry < DAT_00456158);
}
}