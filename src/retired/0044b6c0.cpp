extern "C" int gRuntimeErrorTable[];
extern "C" int D_00461178;
extern "C" int D_0046117C;
extern "C" int _pioinfo;
extern "C" char D_0045033C[];
extern "C" char D_00450340[];
extern "C" char D_0045035C[];
extern "C" char STR_00450314[];
extern "C" char STR_00450360[];
extern "C" char * __cdecl sub_00449890(char *, char *, unsigned int);
extern "C" void __cdecl D_0044E180(char *, char *, unsigned int);
extern "C" __declspec(dllimport) unsigned int __stdcall GetModuleFileNameA(void *, char *, unsigned int);
extern "C" __declspec(dllimport) unsigned int __stdcall GetStdHandle(unsigned int);
extern "C" __declspec(dllimport) int __stdcall WriteFile(unsigned int, const void *, unsigned int, unsigned int *, void *);
extern "C" char * __cdecl strcpy(char *, const char *);
extern "C" char * __cdecl strcat(char *, const char *);
extern "C" unsigned int __cdecl strlen(const char *);
extern "C" void __cdecl sub_0044B6C0(int errorCode) {
  int i = 0;
  int *entry = gRuntimeErrorTable;
  do {
    if (*entry == errorCode) break;
    entry += 2;
    ++i;
  } while (entry < (int *)0x461760);
  if (gRuntimeErrorTable[i * 2] != errorCode) return;

  if (D_00461178 == 1 || (D_00461178 == 0 && D_0046117C == 1)) {
    unsigned int handle;
    if (_pioinfo == 0 || *(unsigned int *)(_pioinfo + 0x10) == 0xffffffffu)
      handle = GetStdHandle(0xfffffff4u);
    else
      handle = *(unsigned int *)(_pioinfo + 0x10);
    char *text = *(char **)((char *)gRuntimeErrorTable + i * 8 + 4);
    unsigned int written;
    WriteFile(handle, text, strlen(text), &written, 0);
  } else if (errorCode != 0xfc) {
    char filename[260];
    unsigned int filenameLength = GetModuleFileNameA(0, filename, 0x104);
    if (filenameLength == 0) strcpy(filename, STR_00450360);
    char *part = filename;
    if (strlen(filename) > 0x3c) {
      part = filename + strlen(filename) - 0x3c;
      sub_00449890(part, D_0045035C, 3);
    }
    char message[100];
    strcpy(message, D_00450340);
    strcat(message, part);
    strcat(message, D_0045033C);
    strcat(message, *(char **)((char *)gRuntimeErrorTable + i * 8 + 4));
    D_0044E180(message, STR_00450314, 0x12010);
  }
}