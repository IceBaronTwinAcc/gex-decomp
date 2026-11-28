// Adapted from pc_decomp_backup/src/functions/FUN_0044A230.cpp
// Historical source SHA256: f26dcbd0de8cce65fc2b77a96f1ff79ce92d2ba2a47c9b430efd40ae94256d2f
extern "C" {
extern "C" int __cdecl CRT_atodbl_0044cb50(void*, char*);
extern "C" int __cdecl CRT_atoflt_0044cb90(void*, char*);

extern "C" void __cdecl FUN_0044a230_fpMathInnerInner(int isDouble, void* result, char* text)
{
    int doubleWords[2];
    int floatWord[1];

    if (isDouble != 0) {
        CRT_atodbl_0044cb50(doubleWords, text);
        *(int*)result = doubleWords[0];
        *(int*)((int)result + 4) = doubleWords[1];
        return;
    }
    CRT_atoflt_0044cb90(floatWord, text);
    *(int*)result = floatWord[0];
}
}
