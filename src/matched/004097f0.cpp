extern "C" unsigned char DAT_00455B38;
extern "C" char* DAT_00455B40[];
extern "C" char DAT_0047EF30;
extern "C" unsigned char DAT_0047EF6E;
extern "C" unsigned char DAT_0047EF6F;
extern "C" int __cdecl FUN_00449AE0(int);

extern "C" void __cdecl cheat_match_recent_input(char inputCode)
{
    char *nextCheatCharacter;
    unsigned char currentByte;
    unsigned char *historySource;
    char *historyCursor;
    unsigned char *historyDestination;
    char *cheatStringCursor;
    int iVar7;
    unsigned int cheatIndex;

    // Store the newest input first so each cheat can be checked against the start of the rolling history.
    historyDestination = &DAT_0047EF6F;
    historySource = &DAT_0047EF6E;
    iVar7 = 0x3f;
    do {
        currentByte = *historySource;
        historySource = historySource - 1;
        *historyDestination = currentByte;
        historyDestination = historyDestination - 1;
        iVar7 = iVar7 - 1;
    } while (iVar7 != 0);
    iVar7 = FUN_00449AE0((int)inputCode);
    cheatIndex = 0;
    DAT_00455B38 = 0xb;
    DAT_0047EF30 = (char)iVar7;
    do {
        historyCursor = &DAT_0047EF30;
        cheatStringCursor = DAT_00455B40[cheatIndex];
        if (*cheatStringCursor == '\0') {
            DAT_00455B38 = (unsigned char)cheatIndex;
        } else {
            do {
                currentByte = *(volatile unsigned char *)historyCursor;
                if (currentByte != (unsigned char)*cheatStringCursor) break;
                nextCheatCharacter = cheatStringCursor + 1;
                cheatStringCursor = cheatStringCursor + 1;
                historyCursor = historyCursor + 1;
            } while (*nextCheatCharacter != '\0');
            if (*cheatStringCursor == '\0') {
                DAT_00455B38 = (unsigned char)cheatIndex;
            }
        }
        cheatIndex = cheatIndex + 1;
    } while (cheatIndex < 11);
}