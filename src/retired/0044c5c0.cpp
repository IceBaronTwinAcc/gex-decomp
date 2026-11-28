extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
extern int probe_pad_2;
extern int probe_pad_3;
extern int probe_pad_4;
extern int probe_pad_5;
extern int probe_pad_6;
extern int probe_pad_7;
extern int probe_pad_8;
extern int probe_pad_9;
extern int probe_pad_10;
extern int probe_pad_11;
extern int probe_pad_12;
}
extern "C" {
volatile int gStreamCount;
int *gStreamTable;
void * __cdecl D_0044E880(unsigned int, unsigned int);
void __cdecl FUN_00449D70(int);

__declspec(dllexport) void __cdecl FUN_0044C5C0(void)
{
    volatile int &streamCount = gStreamCount;
    if (streamCount == 0)
        streamCount = 0x200;
    else if (streamCount < 20)
        streamCount = 20;

    int *streams = (int *)D_0044E880(streamCount, 4);
    gStreamTable = streams;
    if (streams == 0) {
        streamCount = 20;
        streams = (int *)D_0044E880(20, 4);
        gStreamTable = streams;
        if (streams == 0)
            FUN_00449D70(0x1a);
    }

    int offset = 0;
    int streamAddress = 0x00461778;
    do {
        offset += 4;
        *(int *)((char *)gStreamTable + offset - 4) = streamAddress;
        streamAddress += 0x20;
    } while (offset < 0x50);

    int i = 0;
    char *stream = (char *)0x00461788;
    do {
        int *table = *(int **)(0x004a43d0 + ((i & ~0x18) >> 3));
        int handle = *(int *)((char *)table + (i & 0x1f) * 8);
        if (handle == -1 || handle == 0)
            *(int *)stream = -1;
        stream += 0x20;
        ++i;
    } while (stream < (char *)0x004617e8);
}
}