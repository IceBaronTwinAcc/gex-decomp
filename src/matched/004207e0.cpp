extern "C" unsigned char D_0045B9A0;
typedef struct Block { unsigned short a, b, c, attribute; } Block;
typedef struct TileAttribute { unsigned int flags; int rest[7]; } TileAttribute;
extern "C" {
extern int DAT_004A2990_BlockAnims;
extern TileAttribute DAT_0045B9A0[];
extern Block * __cdecl GOB_GetBlockAddress_00419fe0(void *, int, int);
unsigned int __cdecl collision_tile_attribute_is_solid(int x, int y)
{
    return (((TileAttribute *)((u32)&D_0045B9A0))[GOB_GetBlockAddress_00419fe0((void *)DAT_004A2990_BlockAnims, x, y)->attribute].flags & 0x80000000) != 0;
}
}
