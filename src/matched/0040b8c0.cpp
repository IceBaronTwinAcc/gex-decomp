extern "C" {
extern int FUN_00462728;
extern int FUN_00462714;
void __cdecl BLOC_BlockLoader_0040b460();

struct LoadRequest {
    int* nextTilePtr;
    int* currentTilePtr;
    int remainingBlocks;
    int loadedBlocks;
    int totalBlocks;
    int file[4];
    void* directory;
    int levelNumber;
    int initialized;
    int reserved;
};
extern LoadRequest D_00462A58[];

void __cdecl BLOC_LoadBlocks_0040b8c0(void* levelFileHandle, int requestedLevelNumber,
                                     int* nextTilePtr, int* currentTilePtr)
{
    *currentTilePtr = 0;
    LoadRequest* request = D_00462A58 + FUN_00462728;
    request->nextTilePtr = nextTilePtr;
    request->currentTilePtr = currentTilePtr;
    request->levelNumber = requestedLevelNumber;
    request->directory = levelFileHandle;
    request->initialized = 0;
    request->reserved = 0;
    FUN_00462728++;
    if (FUN_00462728 == 10) FUN_00462728 = 0;
    FUN_00462714++;
    BLOC_BlockLoader_0040b460();
}
}