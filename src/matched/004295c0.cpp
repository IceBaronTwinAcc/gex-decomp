extern "C" unsigned char gPasswordCharacterSet_0045abd8;
extern "C" {
unsigned int __cdecl strlen(const char *text);
int __cdecl PasswordIsValid_004295c0(char *password)
{
    int characterIndex;
    unsigned int alphabetIndex;
    unsigned int checksumIndex;
    unsigned int sum;
    for (characterIndex = 0; characterIndex < 8; characterIndex++) {
        for (alphabetIndex = 0; alphabetIndex < 16; alphabetIndex++)
            if (((char *)((u32)&gPasswordCharacterSet_0045abd8))[alphabetIndex] == password[characterIndex])
                break;
        if (alphabetIndex == 16)
            return 0;
    }
    if (strlen(password) < 8)
        return 0;
    sum = 0;
    for (checksumIndex = 2; checksumIndex < strlen(password); checksumIndex++)
        sum += (unsigned char)password[checksumIndex];
    if (((char *)((u32)&gPasswordCharacterSet_0045abd8))[sum & 0xf] == password[0]
        && ((char *)((u32)&gPasswordCharacterSet_0045abd8))[(sum & 0xf0) >> 4] == password[1])
        return 1;
    return 0;
}
}
