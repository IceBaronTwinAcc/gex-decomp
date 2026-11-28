typedef struct passwordStruct { unsigned char checksumLowNibbleCharacter; unsigned char checksumHighNibbleCharacter; char encodedPayload[1]; } passwordStruct;
extern "C" {
extern unsigned char FUN_00463AF8[10];
extern unsigned int DAT_004A2964;
extern int DAT_00458c8c;
extern unsigned char DAT_0045abac_LevelNumberList[];
extern unsigned char DAT_0045abb8_RemoteID[];
extern unsigned char DAT_0045abd0_RemoteID[];
extern unsigned char DAT_0045abcc_HubTVIndex[];
extern unsigned char FUN_0045ABAD[];
extern unsigned char BYTE_ARRAY_004a2540_8_[];
extern unsigned char BYTE_ARRAY_004a25d0_8_[];
extern char D_0045ABE8[];
void *__cdecl memset(void *, int, unsigned int);
void __cdecl password_pack_bits(unsigned char *bits, unsigned int value, unsigned int at, int width);
void __cdecl password_encode_char_pairs(char *encodedPayload, unsigned char *bits, unsigned int count);
void __cdecl password_write_checksum(passwordStruct *password);
void __cdecl TracePrintf_Debug_00405390(const char *format, ...);
void __cdecl password_encode_game_progress(passwordStruct *password)
{
    unsigned int i;
    unsigned int bit = 0;
    unsigned int last = 0;
    unsigned int value;
    memset(FUN_00463AF8, 0, 10);
    for (i = 0; i < 7; i++) {
        if (DAT_0045abac_LevelNumberList[i] == DAT_004A2964) {
            password_pack_bits(FUN_00463AF8, i, 0, 3);
            bit = 3;
            break;
        }
    }
    for (i = 0; i < 19; i++)
        if ((BYTE_ARRAY_004a2540_8_[DAT_0045abb8_RemoteID[i]] & 1) || BYTE_ARRAY_004a25d0_8_[DAT_0045abb8_RemoteID[i]])
            last = i;
    password_pack_bits(FUN_00463AF8, last, bit, 5);
    bit += 5;
    for (i = 0; i < 8; i++)
        if (!(BYTE_ARRAY_004a2540_8_[DAT_0045abd0_RemoteID[i]] & 2))
            break;
    password_pack_bits(FUN_00463AF8, i, bit, 4);
    bit += 4;
    for (i = 0; i < 4; i++) {
        value = (BYTE_ARRAY_004a2540_8_[DAT_0045abcc_HubTVIndex[i]] & 2) || BYTE_ARRAY_004a25d0_8_[FUN_0045ABAD[i]] ? 1 : 0;
        password_pack_bits(FUN_00463AF8, value, bit, 1);
        bit++;
    }
    password_pack_bits(FUN_00463AF8, DAT_00458c8c, bit, 5);
    bit += 5;
    value = (BYTE_ARRAY_004a2540_8_[8] & 2) ? 1 : (BYTE_ARRAY_004a25d0_8_[8] || (BYTE_ARRAY_004a2540_8_[8] & 1)) ? 2 : 0;
    password_pack_bits(FUN_00463AF8, value, bit, 2);
    bit += 2;
    password_encode_char_pairs(password->encodedPayload, FUN_00463AF8, bit);
    password_write_checksum(password);
    TracePrintf_Debug_00405390(D_0045ABE8, password);
}
}