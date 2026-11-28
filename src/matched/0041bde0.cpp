extern "C" {
extern int DAT_00456B00;
extern int DAT_004A23C4;
extern int DAT_004A2AD4;
extern void** __cdecl FUN_004195D0(int, int, int, int);
extern void __cdecl FUN_00419BE0(void**, void**);

void __cdecl AddVisualScore_0041bde0(int* sourceObject, int scoreToAdd, int xOffset, int yOffset)
{
    void** visualScoreObject;

    visualScoreObject = (void**)FUN_004195D0(0xd7, sourceObject[0x1e] + xOffset, sourceObject[0x1f] + yOffset, DAT_004A2AD4);
    if (visualScoreObject != (void**)0x0) {
        visualScoreObject[0x1b] = (void*)((unsigned int)visualScoreObject[0x1b] | 0x8000);
        visualScoreObject[0x24] = (void*)0x7fff0000;
        visualScoreObject[0x23] = (void*)0xfffe0000;
        visualScoreObject[0x25] = (void*)0x400;
        visualScoreObject[0x26] = (void*)scoreToAdd;
        FUN_00419BE0(visualScoreObject, (void**)sourceObject);
        if (scoreToAdd >= 0) goto add_score;
        if (DAT_00456B00 < 99) {
            DAT_00456B00 = DAT_00456B00 - scoreToAdd;
        }
    }
    if (scoreToAdd >= 0) {
add_score:
        DAT_004A23C4 = DAT_004A23C4 + scoreToAdd;
    }
}
}
