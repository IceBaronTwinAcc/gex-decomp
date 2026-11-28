// Input records are 0x24 bytes; only the previous-button field at +8 is established here.
struct InputRecord { unsigned int unknown0, unknown4, previousButtons; unsigned int unknownC[6]; };
extern "C" InputRecord* gInputRecords_004a27dc;
extern "C" unsigned int __cdecl FilterInputForJustOn_0040f5e0(int controllerIndex, unsigned int currentButtons)
{
    unsigned int previousButtons = gInputRecords_004a27dc[controllerIndex].previousButtons;
    gInputRecords_004a27dc[controllerIndex].previousButtons = currentButtons;
    return ~previousButtons & currentButtons;
}
