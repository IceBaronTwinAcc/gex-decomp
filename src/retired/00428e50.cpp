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
extern "C" void __cdecl FUN_00428e50(int *color)
{
    int hue = color[3];
    if (hue >= 0) {
        if (hue > 0x167) hue -= 0x168;
    } else {
        hue += 0x168;
    }

    int red = color[4];
    if (red >= 0) {
        if (red > 0xfe) red = 0xff;
    } else {
        red = 0;
    }

    int value = color[5];
    if (value >= 0) {
        if (value > 0xfe) value = 0xff;
    } else {
        value = 0;
    }

    int iVar2 = ((hue * 0xff) % 0x3bc4) / 0x3c;
    int pChannel = ((0xff - red) * value) / 0xff;
    int green = (((red * iVar2) / -0xff + 0xff) * value) / 0xff;
    int tChannel = ((((iVar2 + -0xff) * red) / 0xff + 0xff) * value) / 0xff;
    red = green;
    iVar2 = green;
    switch ((hue * 0xff) / 0x3bc4) {
    case 0:
        red = value;
        iVar2 = pChannel;
        green = tChannel;
        break;
    case 1:
        iVar2 = pChannel;
        green = value;
        break;
    case 2:
        red = pChannel;
        iVar2 = tChannel;
        green = value;
        break;
    case 3:
        red = pChannel;
        iVar2 = value;
        break;
    case 4:
        red = tChannel;
        iVar2 = value;
        green = pChannel;
        break;
    case 5:
        red = value;
        green = pChannel;
    }
    *color = red;
    color[1] = green;
    color[2] = iVar2;
}