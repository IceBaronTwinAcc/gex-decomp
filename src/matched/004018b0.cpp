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
extern int probe_pad_13;
extern int probe_pad_14;
}
typedef int (__stdcall *PFN2C)(void *, int, int, void **, unsigned long *, void **, unsigned long *, int);
typedef int (__stdcall *PFN50)(void *);
typedef int (__stdcall *PFN4C)(void *, void *, unsigned long, void *, unsigned long);

// Unused declarations below are compiler-state padding, not recovered source:
// VC4 orders commutative operands/registers by internal symbol numbering,
// which the original headers set. They emit no code or relocations.
// See docs/knowledge/symbol-numbering.md.
extern "C" int decl_pad_0;
extern "C" int decl_pad_1;
extern "C" __declspec(dllimport) int __stdcall ReadFile(void *, void *, unsigned long, unsigned long *, void *);

extern "C" int vfx_load_from_file(void *buffer, void *hFile, int bytes)
{
    int result;
    int readSucceeded;
    unsigned long bytesRead;
    void *firstBuffer;
    unsigned long firstBufferSize;
    void *secondBuffer;
    unsigned long secondBufferSize;

    result = (*(PFN2C *)(*(void ***)buffer + 0x2c / 4))(buffer, 0, bytes, &firstBuffer, &firstBufferSize, &secondBuffer, &secondBufferSize, 0);
    if (result == 0x88780096) {
        (*(PFN50 *)(*(void ***)buffer + 0x50 / 4))(buffer);
        result = (*(PFN2C *)(*(void ***)buffer + 0x2c / 4))(buffer, 0, bytes, &firstBuffer, &firstBufferSize, &secondBuffer, &secondBufferSize, 0);
    }
    if (result == 0) {
        readSucceeded = ReadFile(hFile, firstBuffer, firstBufferSize, &bytesRead, 0);
        if (readSucceeded != 0) {
            if (secondBuffer == 0 || secondBufferSize == 0) {
                result = 1;
            } else {
                result = ReadFile(hFile, secondBuffer, secondBufferSize, &bytesRead, 0);
            }
            if (result != 0) {
                result = (*(PFN4C *)(*(void ***)buffer + 0x4c / 4))(buffer, firstBuffer, firstBufferSize, secondBuffer, secondBufferSize);
                if (result == 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
