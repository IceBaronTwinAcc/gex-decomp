typedef unsigned char byte;
typedef unsigned int uint;
extern "C" {
int __cdecl PasswordIsValid_004295c0(char *);
void __cdecl FUN_004298C0_ProcessPasswordInput(byte *, char *);
int __cdecl PasswordDecodeGetBits_004297b0(byte *, uint, uint);
int __cdecl TracePrintf_Debug_00405390(char *, ...);
extern byte FUN_00463AF8[];
extern uint DAT_00458c8c;
extern uint DAT_004A2964;
extern uint DAT_004A2A74;
extern char D_0045AC2C[];
extern char D_0045AC14[];
extern char D_0045ABFC[];
extern byte DAT_0045abac_LevelNumberList[];
extern byte FUN_0045ABAD[];
extern byte DAT_0045abb8_RemoteID[];
extern byte DAT_0045abcc_HubTVIndex[];
extern byte DAT_0045abd0_RemoteID[];
extern byte BYTE_ARRAY_004a2540_8_[];
extern byte BYTE_ARRAY_004a25d0_8_[];
}
extern "C" int __cdecl password_restore_level_progress(char *password)
{
    unsigned char c;
    int k;
    int i;
    uint j;
    uint bit;
    byte t;
    if (PasswordIsValid_004295c0(password)) {
    FUN_004298C0_ProcessPasswordInput(FUN_00463AF8, password + 2);
    TracePrintf_Debug_00405390(D_0045AC2C, 7);
    // The password stores an index into the allowed start levels, not a raw level ID.
    DAT_004A2964 = DAT_0045abac_LevelNumberList[PasswordDecodeGetBits_004297b0(FUN_00463AF8, 0, 3)];
    TracePrintf_Debug_00405390(D_0045AC14, DAT_004A2964);
    c = PasswordDecodeGetBits_004297b0(FUN_00463AF8, 3, 5);
    TracePrintf_Debug_00405390(D_0045ABFC, c);
    for (k = 0; k < c; k++)
        BYTE_ARRAY_004a2540_8_[DAT_0045abb8_RemoteID[k]] |= 3;
    if (c < 0x13)
        BYTE_ARRAY_004a2540_8_[DAT_0045abb8_RemoteID[c]] |= 1;
    bit = 8;
    c = PasswordDecodeGetBits_004297b0(FUN_00463AF8, bit, 4);
    bit += 4;
    for (i = 0; i < c; i++)
        BYTE_ARRAY_004a2540_8_[DAT_0045abd0_RemoteID[i]] |= 3;
    if (c < 8)
        BYTE_ARRAY_004a2540_8_[DAT_0045abd0_RemoteID[c]] |= 1;
    for (j = 0; j < 4; j++, bit++) {
        if (PasswordDecodeGetBits_004297b0(FUN_00463AF8, bit, 1)) {
            t = FUN_0045ABAD[j];
            BYTE_ARRAY_004a2540_8_[t] |= 1;
            if (t != 0x34)
                BYTE_ARRAY_004a25d0_8_[t] = 2;
        } else {
            BYTE_ARRAY_004a2540_8_[DAT_0045abcc_HubTVIndex[j]] &= 0xfd;
        }
    }
    DAT_00458c8c = PasswordDecodeGetBits_004297b0(FUN_00463AF8, bit, 5);
    bit += 5;
    switch ((byte)PasswordDecodeGetBits_004297b0(FUN_00463AF8, bit, 2)) {
    case 1:
        BYTE_ARRAY_004a2540_8_[8] = 3;
        break;
    case 2:
        BYTE_ARRAY_004a2540_8_[8] = 1;
        break;
    default:
        BYTE_ARRAY_004a2540_8_[8] = 0;
        break;
    }
    if (!(BYTE_ARRAY_004a2540_8_[8] & 3))
        BYTE_ARRAY_004a2540_8_[9] &= 0xfd;
    BYTE_ARRAY_004a2540_8_[0x31] = 1;
    if (DAT_004A2964 == 0x37) {
        DAT_004A2A74 = 0x36;
        return 1;
    }
    DAT_004A2A74 = 0x37;
    return 1;
    }
    return 0;
}