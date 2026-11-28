extern "C" {
extern int DAT_004A2964;
extern int DAT_004A2AC0;
extern unsigned char DAT_00455B38;
extern int DAT_00455C24;
extern int DAT_00456B00;
extern int DAT_00459498;
extern int DAT_00455C28;
void __cdecl CheckInputCodes_00409f00(void)
{
    if ((u32)DAT_004A2964 == 0x44 || DAT_004A2AC0)
        return;
    switch (DAT_00455B38) {
    case 2:
        DAT_00455B38 = 0xb;
        DAT_00455C24 = 1;
        DAT_00456B00 = 99;
        break;
    case 3:
        DAT_00455B38 = 0xb;
        DAT_00459498 = 5;
        break;
    case 4:
        DAT_00455B38 = 0xb;
        DAT_00459498 = 4;
        break;
    case 5:
        DAT_00455B38 = 0xb;
        DAT_00459498 = 6;
        break;
    case 6:
        DAT_00455B38 = 0xb;
        DAT_00459498 = 2;
        break;
    case 7:
        DAT_00455B38 = 0xb;
        DAT_00459498 = 8;
        break;
    case 8:
        DAT_00455B38 = 0xb;
        DAT_00455C28 = 1;
        break;
    }
}
}