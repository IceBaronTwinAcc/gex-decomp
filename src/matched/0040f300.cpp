struct InputRecord {
    int readerIndex;
    int currentButtons;
    int previousButtons;
    int field3;
    int field4;
    int field5;
    int field6;
    int field7;
    int field8;
};

extern "C" InputRecord *gInputRecords_004a27dc;

extern "C" void *memset(void *, int, unsigned int);

extern "C" void InitControllers_0040f300(int controllerCount, InputRecord *inputRecords)
{
    unsigned int remainingBytes = controllerCount * 0x24;
    memset(inputRecords, 0, remainingBytes);
    gInputRecords_004a27dc = inputRecords;
    do {
        remainingBytes -= 0x24;
        *(int *)((char *)gInputRecords_004a27dc + remainingBytes) = 0;
    } while (remainingBytes != 0);
}
