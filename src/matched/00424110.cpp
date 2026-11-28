typedef unsigned int U32;
extern "C" {
extern unsigned char DAT_004A0294;
extern unsigned char FUN_004A0280;
extern unsigned char FUN_004A0281;
extern unsigned char DAT_004A0288;
extern unsigned char DAT_004A0295;
extern unsigned char DAT_004A0293;
extern void *DAT_004A2990_BlockAnims;
extern U32 DAT_0045B9A0[];
void __cdecl InitPlayerSlide45Jump_00424320(U32 *);
void __cdecl InitPlayerRun_00424aa0(U32 *);
void __cdecl InitPlayerTailSlash_00427760(U32 *);
void __cdecl InitPlayerTongueLash_00427b80(U32 *);
void __cdecl InitPlayerRunSkid_004270b0(U32 *);
void __cdecl InitPlayerFall_004250b0(U32 *);
U32 __cdecl M1_GetBlockAttributeIDAtPos_0040f170(void *, U32, U32);
void __cdecl player_update_horizontal_motion(U32 *);
int __cdecl collision_sweep_vertical_for_landing(void *, U32 *);
}
extern "C" void __cdecl PlayerSlide45_00424110(U32 *player)
{
    U32 flags;
    U32 *support;
    if (DAT_004A0294) { InitPlayerSlide45Jump_00424320(player); return; }
    if ((FUN_004A0280 || FUN_004A0281) && DAT_004A0288) { InitPlayerRun_00424aa0(player); return; }
    if (DAT_004A0295) { InitPlayerTailSlash_00427760(player); return; }
    if (!DAT_004A0293) {
        if (player[0x27]) --player[0x27];
        support = (U32 *)player[0x44];
        if (support) {
            flags = support[0x2d] & 0x600;
            if (flags) {
                if (flags & 0x400) flags = 0x08000000;
                else if (flags & 0x200) flags = 0x04000000;
            }
        } else {
            flags = DAT_0045B9A0[M1_GetBlockAttributeIDAtPos_0040f170(DAT_004A2990_BlockAnims, player[0x1e], player[0x1f]) * 8];
        }
        if (!(flags & 0x0c000006)) { InitPlayerRunSkid_004270b0(player); return; }
        if (flags & 0x04000004) {
            player[0x1b] &= 0x7fffffff;
            if (!player[0x27]) player[0x22] = 0xffff0000;
        } else if (flags & 0x08000002) {
            player[0x1b] |= 0x80000000;
            if (!player[0x27]) player[0x22] = 0x10000;
        }
        if (++player[0x26] == 2) { player[0x26] = 0; ++player[0x15]; }
        player_update_horizontal_motion(player);
        if (!collision_sweep_vertical_for_landing(DAT_004A2990_BlockAnims, player)) { InitPlayerFall_004250b0(player); return; }
    } else {
        InitPlayerTongueLash_00427b80(player);
    }
}
