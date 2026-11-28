extern "C" {
extern int D_004613E8;
extern int D_004613A4;
extern unsigned short *D_00461198;
extern int __cdecl sub_0044A000(int, int);
extern int __cdecl sub_0044A670(int, int, unsigned char *, int, unsigned char *, int, int);

int __cdecl sub_00449AE0(int character)
{
    int size;
    unsigned char inbuffer[3];
    unsigned char outbuffer[3];

    if (D_004613E8 == 0) {
        if (character >= 'A' && character <= 'Z')
            character += 'a' - 'A';
        return character;
    }

    if (character < 256) {
        if (!(D_004613A4 > 1 ? sub_0044A000(character, 1) : (int)(D_00461198[character] & 1)))
            return character;
    }

    if (D_00461198[(unsigned char)(character >> 8)] & 0x8000) {
        inbuffer[0] = (unsigned char)(character >> 8);
        inbuffer[1] = (unsigned char)character;
        inbuffer[2] = 0;
        size = 2;
    } else {
        inbuffer[0] = (unsigned char)character;
        inbuffer[1] = 0;
        size = 1;
    }

    size = sub_0044A670(D_004613E8, 0x100, inbuffer, size, outbuffer, 3, 0);
    if (size == 0)
        return character;
    if (size == 1)
        return (int)outbuffer[0];
    return (int)outbuffer[0] | ((int)outbuffer[1] << 8);
}
}