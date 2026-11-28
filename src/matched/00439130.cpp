extern "C" {
extern int gTurtleBossHeadingLookupTable[];

int __cdecl turtle_boss_lookup_heading_with_quarter_turn(int xOffset, int yOffset)
{
    int idx = ((yOffset >> 16) * 17) + (xOffset >> 16);
    int val = gTurtleBossHeadingLookupTable[idx];

    if ((val + 0x40) > 0xff) {
        return (val - 0xc0) << 16;
    }

    return (val + 0x40) << 16;
}
}
