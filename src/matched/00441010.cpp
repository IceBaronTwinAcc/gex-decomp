typedef struct TextureCache { short packed; unsigned char offset; unsigned char row; union { unsigned int texture; struct { unsigned short x; unsigned short y; } pos; } textureOffset; } TextureCache;
typedef struct ExtraHeader { short offset; short unk2; int unk4; } ExtraHeader;
typedef struct ExtraObject { unsigned char unk0[0x10]; unsigned char flags; unsigned char unk11; short cacheSlot; ExtraHeader headers[1]; } ExtraObject;
extern "C" {
extern int FUN_0046BCF8;
extern TextureCache *FUN_00460F6C;
extern char D_00461084[];
extern char D_00461050[];
extern char D_0046103C[];
void __cdecl TracePrintf_Debug_00405390(const char *format, ...);
void __cdecl GOB_ExtraResolve_00441010(ExtraObject *extraObject)
{
    ExtraHeader *header;
    TextureCache *cache;
    unsigned int x;
    unsigned char textureOffset;
    int y;
    int textureBank;
    if (extraObject->cacheSlot < 0 && (extraObject->flags & 0x40)) {
        TracePrintf_Debug_00405390(D_00461084, extraObject);
        extraObject->cacheSlot = (short)FUN_0046BCF8;
        textureBank = extraObject->flags & 3;
        header = extraObject->headers;
        if (header->offset) {
            do {
                TracePrintf_Debug_00405390(D_00461050, FUN_0046BCF8, extraObject, header, header->offset);
                cache = &FUN_00460F6C[FUN_0046BCF8];
                x = cache->textureOffset.pos.x;
                y = cache->textureOffset.pos.y;
                TracePrintf_Debug_00405390(D_0046103C, x, y);
                cache->packed = (short)((cache->textureOffset.texture >> 20) & 0x10) | (short)((cache->textureOffset.texture >> 6) & 0xf) | (short)(textureBank << 7);
                cache->row = (unsigned char)y;
                switch (textureBank) {
                case 1: textureOffset = (x & 0x3f) * 2; break;
                case 2: textureOffset = x & 0x3f; break;
                default: textureOffset = x << 2; break;
                }
                header++;
                cache->offset = textureOffset;
                FUN_0046BCF8++;
            } while (header->offset);
        }
    }
}
}