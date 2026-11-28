extern "C" {
void __cdecl FUN_00409430(void*, void*, int);
void* __cdecl FUN_004096C0(int);
void __cdecl FUN_004094F0(void*, void*, int);
void __cdecl FUN_004094C0(void*);

struct FileHandle {
    int FileSize;
    void* Directory;
    void* Handle;
    int Offset;
};

void* __cdecl FNT_Load_00409630(void* idlFileHandle, int levelIndex)
{
    FileHandle fileHandle;
    int fileSize;
    void* outputBuffer;

    FUN_00409430(idlFileHandle, &fileHandle, levelIndex);
    fileSize = fileHandle.FileSize;
    outputBuffer = FUN_004096C0(fileSize);
    FUN_004094F0(&fileHandle, outputBuffer, fileSize);
    FUN_004094C0(&fileHandle);
    return outputBuffer;
}
}