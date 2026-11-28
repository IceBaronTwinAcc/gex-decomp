extern "C" int CAMERA_YPos_004a2a1c;
extern "C" int D_0045FB14[];
extern "C" int DAT_00464630;
extern "C" int D_00464634;
extern "C" int D_00464658;
extern "C" int __cdecl FUN_00449E10(void);

extern "C" void __cdecl FUN_00439390_HuntDiveInner(int *firstX, int *firstY, int *secondX, int *secondY)
{
    int low;
    int high;
    int count;
    int *candidatePairs;
    int *selectedPairs;
    int row;
    int column;
    int firstIndex;
    int secondIndex;

    low = (CAMERA_YPos_004a2a1c >> 0x15) - 1;
    high = low + 8;
    count = 0;
    candidatePairs = D_0045FB14;
    selectedPairs = &DAT_00464630;
    while (candidatePairs < D_0045FB14 + 200) {
        row = *candidatePairs;
        if (high < row)
            break;
        if (low <= row && selectedPairs < &D_00464658) {
            column = candidatePairs[-1];
            selectedPairs += 2;
            ++count;
            selectedPairs[-2] = column;
            selectedPairs[-1] = row;
        }
        candidatePairs += 2;
    }

    if (count > 1) {
        firstIndex = FUN_00449E10() % count;
        do {
            secondIndex = FUN_00449E10() % count;
        } while (secondIndex == firstIndex);
        *firstX = (&DAT_00464630)[firstIndex * 2];
        *firstY = (&D_00464634)[firstIndex * 2];
        *secondX = (&DAT_00464630)[secondIndex * 2];
        *secondY = (&D_00464634)[secondIndex * 2];
    } else {
        *firstX = -1;
        *firstY = -1;
        *secondX = -1;
        *secondY = -1;
    }
}