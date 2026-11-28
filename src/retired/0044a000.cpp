extern "C" {
    u8* D_00461198;
    int D_0044D320(int, const char*, int, u16*, int, int);
    int __cdecl sub_0044A000(int character, int classificationMask)
    {
        if ((u32)(character + 1) <= 0x100)
            return ((u16*)D_00461198)[character] & classificationMask;

        u8 highByte = (u8)(character >> 8);
        u8* classificationTable = D_00461198;
        struct Local { u16 pad; u16 converted; u8 text[3]; } convertedCharacter;
        int byteCount;
        if (classificationTable[(u32)highByte * 2 + 1] & 0x80) {
            convertedCharacter.text[0] = highByte;
            convertedCharacter.text[1] = (u8)character;
            convertedCharacter.text[2] = 0;
            byteCount = 2;
        } else {
            convertedCharacter.text[0] = (u8)character;
            convertedCharacter.text[1] = 0;
            byteCount = 1;
        }
        if (!D_0044D320(1, (const char*)convertedCharacter.text, byteCount, &convertedCharacter.converted, 0, 0))
            return 0;
        return (*(u32*)&convertedCharacter.converted & 0xffff) & classificationMask;
    }
}