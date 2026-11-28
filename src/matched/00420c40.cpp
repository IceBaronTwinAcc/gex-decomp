extern "C" unsigned char D_0045B9A0;
// Adapted from pc_decomp_backup/src/functions/FUN_00420C40.cpp
// Historical source SHA256: 5912e21adcf533743baf471ac43b01793cf8c2d379e4c6c123de7c2919b82d50
extern "C" {
extern "C" unsigned int __cdecl FUN_0040F170(unsigned int, unsigned int, unsigned int);
extern "C" { extern unsigned int DAT_0045B9A0; }
struct TileFlags { unsigned int word[8]; };
extern "C" unsigned int __cdecl collision_get_wall_tile_flags(unsigned int level, unsigned int x, unsigned int y) { unsigned int id = FUN_0040F170(level, x, y); return ((TileFlags *)((u32)&D_0045B9A0))[id].word[0] & 0xef008000; }
}
