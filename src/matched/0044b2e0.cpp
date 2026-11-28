extern "C" {
int __cdecl _CPtoLCID(int codepage)
{
    switch (codepage) {
    case 932:
        return 0x411;
    case 936:
        return 0x804;
    case 949:
        return 0x412;
    case 950:
        return 0x404;
    }
    return 0;
}
}