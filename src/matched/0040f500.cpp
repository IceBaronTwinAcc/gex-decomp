typedef unsigned int uint;
extern "C" {
extern void __cdecl FUN_0040F520(uint *);
uint __cdecl GetRecordedBits_0040f500(uint *playbackState)
{
    FUN_0040F520(playbackState);
    return playbackState[4];
}
}

/* rescan1 */
