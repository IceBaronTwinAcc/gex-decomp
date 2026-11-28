extern "C" int __cdecl FUN_00444930(char*, const char*, int*);
extern "C" void __cdecl FUN_0043FA70(int, int, char*, int);

extern "C" void __cdecl TXT_DrawPrintFP_0043faa0(int xPos, int yPos, const char* text, ...)
{
    char formattedText[0x64];
    int* formatArgs = (int*)&text + 1;
    FUN_00444930(formattedText, text, formatArgs);
    FUN_0043FA70(xPos, yPos, formattedText, 0);
}
