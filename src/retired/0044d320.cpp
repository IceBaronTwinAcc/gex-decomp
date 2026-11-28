extern "C" {
__declspec(dllimport) s32 __stdcall GetStringTypeA(u32 Locale, u32 dwInfoType, const char *lpSrcStr, s32 cchSrc, u16 *lpCharType);
__declspec(dllimport) s32 __stdcall GetStringTypeW(u32 dwInfoType, const u16 *lpSrc, s32 cchSrc, u16 *lpCharType);
__declspec(dllimport) s32 __stdcall MultiByteToWideChar(u32 CodePage, u32 dwFlags, const char *lpMultiByteStr, s32 cbMultiByte, u16 *lpWideCharStr, s32 cchWideChar);
extern u32 gCharacterTypeApiMode;
extern u32 D_004613E8;
extern u32 D_004613F8;
extern char D_00450080[];
extern u16 D_00450084[];
void *sub_0044E880(u32 a, u32 b);
void sub_0044D920(void *p);

s32 sub_0044D320(u32 infoType, const char *source, s32 sourceLength, u16 *characterTypes, u32 codePage, u32 locale)
{
    u16 tmp;
    u32 apiMode = gCharacterTypeApiMode;
    if (apiMode == 0) {
        if (GetStringTypeA(0, 1, D_00450080, 1, &tmp))
            apiMode = 2;
        else if (GetStringTypeW(1, D_00450084, 1, &tmp))
            apiMode = 1;
        else
            return 0;
    }
    gCharacterTypeApiMode = apiMode;
    if (apiMode == 2)
        return GetStringTypeA(locale ? locale : D_004613E8, infoType, source, sourceLength, characterTypes);
    s32 r = 0;
    u32 conversionCodePage = codePage ? codePage : D_004613F8;
    s32 wideCharacterCount = MultiByteToWideChar(conversionCodePage, 9, source, sourceLength, 0, 0);
    u16 *wideBuffer = 0;
    if (wideCharacterCount) {
        wideBuffer = (u16 *)sub_0044E880(2, wideCharacterCount);
        if (wideBuffer && MultiByteToWideChar(conversionCodePage, 1, source, sourceLength, wideBuffer, wideCharacterCount))
            r = GetStringTypeW(infoType, wideBuffer, wideCharacterCount, characterTypes);
    }
    sub_0044D920(wideBuffer);
    return r;
}
}
