typedef struct ReadRequest {
    int *nextTilePtr;
    int *currentTilePtr;
    int remaining;
    int loaded;
    int total;
    int file[4];
    void *directory;
    int levelNumber;
    int initialized;
    int reserved;
} ReadRequest;
typedef struct Block Block;
struct Block {
    ReadRequest *list;
    int *blockData;
    int index;
    int f0c[2];
    char completion[0x3c];
    Block *self;
    int busy;
};

extern "C" {
extern int D_00462730;
extern ReadRequest D_00462A58[];
extern Block READ_REQUEST_2_ARRAY_00462740[9];
extern int D_00462724;
extern int FUN_00462714;
extern int DAT_00462720;
extern int DAT_004A2924;
extern int FUN_00462728;
extern int D_00462710;
extern int **FUN_0046271C;
extern int DAT_00462738;
extern int FUN_00455EF0;
extern char D_00455F2C[];
extern char D_00455F10[];
extern char D_00455EF8[];
void __cdecl FILE_Close_004094c0(int *);
void __cdecl FILE_Open_00409430(void *, int *, int);
void __cdecl exit_00449780(int);
void __cdecl TracePrintf_Debug_00405390(char *, ...);
void __cdecl assertfail_00405350(char *, ...);
void __cdecl file_read_with_completion_callback(int *, int *, int *, int, int);
void __cdecl BLOC_Loaded_0040b3b0(void *);

void __cdecl BLOC_BlockLoader_0040b460(void)
{
    int blocksToSchedule;
    ReadRequest *request;
    int blocksToRead;
    int *blockData;
    Block *readRequest;
    while (D_00462730 != D_00462724) {
        request = &D_00462A58[D_00462724];
        if (request->loaded != request->total)
            break;
        FILE_Close_004094c0(request->file);
        if (++D_00462724 == 10)
            D_00462724 = 0;
        FUN_00462714--;
    }
    blocksToSchedule = 8 - DAT_00462720 < DAT_004A2924 ? 8 - DAT_00462720 : DAT_004A2924;
    while (blocksToSchedule) {
        if (D_00462730 != FUN_00462728) {
            request = &D_00462A58[D_00462730];
            if (!request->initialized) {
                request->initialized = 1;
                FILE_Open_00409430(request->directory, request->file, request->levelNumber);
                request->total = request->remaining = (unsigned int)(request->file[0] + 0x1fff) >> 13;
                request->loaded = 0;
                if (DAT_004A2924 < request->total) {
                    assertfail_00405350(D_00455F2C, DAT_004A2924, request->total);
                    exit_00449780(10);
                }
            }
            blocksToRead = request->remaining;
            if (blocksToRead) {
                blocksToSchedule -= blocksToRead;
                do {
                    blockData = FUN_0046271C[D_00462710];
                    TracePrintf_Debug_00405390(D_00455F10, DAT_00462738, blockData);
                    readRequest = &READ_REQUEST_2_ARRAY_00462740[DAT_00462738];
                    readRequest->self = readRequest;
                    readRequest->blockData = blockData;
                    readRequest->index = request->total - request->remaining;
                    readRequest->busy = 1;
                    readRequest->list = request;
                    TracePrintf_Debug_00405390(D_00455EF8, blockData, D_00462710);
                    request->remaining--;
                    if (++DAT_00462738 == 9)
                        DAT_00462738 = 0;
                    DAT_00462720++;
                    if (FUN_00455EF0 / 0x2000 - ++D_00462710 == -1)
                        D_00462710 = 0;
                    DAT_004A2924--;
                    file_read_with_completion_callback(request->file, readRequest->f0c, blockData, 0x2000, 0);
                    BLOC_Loaded_0040b3b0(readRequest->completion);
                } while (--blocksToRead);
                if (request->remaining)
                    continue;
            }
            if (++D_00462730 == 10)
                D_00462730 = 0;
        } else
            blocksToSchedule = 0;
    }
}
}
