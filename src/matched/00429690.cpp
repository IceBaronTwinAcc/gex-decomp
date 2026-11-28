extern "C" unsigned char gPasswordCharacterSet_0045abd8;
extern "C" {
void __cdecl password_write_checksum(unsigned char *password)
{
    unsigned int sum = 0;
    unsigned char *character;
    // The leading two characters are reserved for the checksum, not part of its input.
    for (character = password + 2; *character; character++)
        sum += *character;
    password[0] = ((char *)((u32)&gPasswordCharacterSet_0045abd8))[sum & 0xf];
    password[1] = ((char *)((u32)&gPasswordCharacterSet_0045abd8))[(sum & 0xf0) >> 4];
}
}