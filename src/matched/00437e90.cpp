typedef struct GexLevFileStruct {
    int size;
    void* data;
    int handle;
    int offset;
} GexLevFileStruct;
extern "C" {
extern int DAT_00437F00;
extern int DAT_0045EFD0;
void __cdecl assertfail_00405350(const char*, int, int);
void __cdecl FILE_Open_00409430(GexLevFileStruct*, GexLevFileStruct*, int);
void __cdecl file_read_with_completion_callback(GexLevFileStruct*, int, void*, int, void*);

void __cdecl ASYNC_LoadFileToMem_00437e90(GexLevFileStruct* directory, int fileIndex, void* fileHandle, void* outputBuffer, int bytesToRead)
{
    GexLevFileStruct* fileEntry;
    int readByteCount;

    *(int*)((int)fileHandle + 0x58) = 0;
    fileEntry = (GexLevFileStruct*)((int)fileHandle + 0x48);
    FILE_Open_00409430(directory, fileEntry, fileIndex);
    readByteCount = (fileEntry->size + 0x7ff) / 0x800 * 0x800;
    if (bytesToRead < readByteCount) {
        assertfail_00405350((const char*)&DAT_0045EFD0, readByteCount, bytesToRead);
        readByteCount = bytesToRead;
    }
    *(int*)((int)fileHandle + 0x44) = (int)fileHandle;
    file_read_with_completion_callback(fileEntry, (int)fileHandle, outputBuffer, readByteCount, (void*)&DAT_00437F00);
}
}