extern "C" {
extern int DAT_0045C998;

int __cdecl turtle_boss_get_attack_curve_offset(int progress)
{
    if (DAT_0045C998 == 1) {
        return ((200 - progress) * progress * 4) / 1000;
    }
    if (DAT_0045C998 == 3) {
        return ((180 - progress) * progress) / 45 + ((progress - 150) * progress * 4) / 270;
    }
    if (DAT_0045C998 == 2) {
        int first = ((140 - progress) * progress) / 120;
        progress = (progress - 180) * progress;
        progress /= 70;
        return progress + first;
    }
    if (DAT_0045C998 == 4) {
        int first = ((50 - progress) * progress * 2) / 500;
        progress = (100 - progress) * progress;
        progress *= 6;
        progress /= 250;
        return progress + first;
    }
    return 0;
}
}
