extern "C" int gTurtleBossHeadingLookupTable[];

extern "C" int __cdecl object_315_lookup_heading_for_grid_offset(int gridX, int gridY)
{
    return gTurtleBossHeadingLookupTable[gridY * 0x11 + gridX + 0x122] << 0x10;
}
