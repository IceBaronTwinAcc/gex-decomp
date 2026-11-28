// Ghidra player_decrement_bubble_count: decrement the player-bubble counter.
// Candidate only until pc-decomp verifies code and the global relocation destination.
// Unsigned expresses the observed 32-bit wraparound; original source signedness is unknown.
extern "C" unsigned gNumPlayerBubbles_004a2854;
extern "C" void __cdecl player_decrement_bubble_count(void)
{
    --gNumPlayerBubbles_004a2854;
}
