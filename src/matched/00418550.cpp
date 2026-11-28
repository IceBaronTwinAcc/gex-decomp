extern "C" unsigned char D_0045B9A0;
typedef struct WallCollisionStruct { short unk0[3]; unsigned short attribute; short unk8; unsigned short switched; int unkC; } WallCollisionStruct;
typedef struct TileBlock { int unk0; int unk4; unsigned short cells[64]; } TileBlock;
typedef struct GexTileStruct { int unk0[3]; int xTile; int yTile; int unk14[6]; TileBlock *blocks[1]; } GexTileStruct;
typedef struct M1Level { int unk0; GexTileStruct *map; int unk8[3]; WallCollisionStruct **tileData; } M1Level;
typedef struct TileAttribute { unsigned int flags; int unk[7]; } TileAttribute;
extern "C" {
extern const char D_00458E4C[];
extern unsigned int DAT_0049FB90;
extern int DAT_004A27BC, DAT_004A27C0, DAT_004A27C4, DAT_004A27C8, DAT_004A27CC, DAT_004A27D0;
extern M1Level *DAT_004A2990_BlockAnims;
void __cdecl assertfail_00405350(const char *format, ...);
unsigned char *__cdecl SCRIPT_SwitchBlocks_00418550(unsigned char *script) {
 unsigned int number=DAT_0049FB90; int valid; int count; TileBlock **blocks; TileBlock *block; int i; unsigned short *cell; WallCollisionStruct *wall; unsigned int index;
 switch(number) {
 case 1: valid=1; DAT_004A27BC=!DAT_004A27BC; DAT_004A27C0++; break;
 case 2: valid=1; DAT_004A27CC=!DAT_004A27CC; DAT_004A27C4++; break;
 case 3: valid=1; DAT_004A27C8=!DAT_004A27C8; DAT_004A27D0++; break;
 default: valid=0; assertfail_00405350(D_00458E4C,number); break;
 }
 if(valid) {
  count=DAT_004A2990_BlockAnims->map->xTile*DAT_004A2990_BlockAnims->map->yTile;
  blocks=DAT_004A2990_BlockAnims->map->blocks;
  for(;count;count--) { block=*blocks++; if(block) { cell=block->cells; for(i=64;i;i--) { index=*cell; wall=(WallCollisionStruct *)((char *)*(WallCollisionStruct **)((char *)DAT_004A2990_BlockAnims->tileData+((index&0xffffffe7)>>3))+((index&0x1f)<<4)); if((((TileAttribute *)((u32)&D_0045B9A0))[wall->attribute].flags&0x300000)>>20==number) *cell=wall->switched; cell++; } } }
 }
 return script;
}
}