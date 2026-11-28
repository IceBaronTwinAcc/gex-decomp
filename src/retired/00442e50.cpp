extern "C" {
extern int DAT_0045A2C8[], DAT_0045A3C8[], DAT_0045A4C8[], DAT_0045A5C8[], DAT_0045A6C8[], DAT_0045A7C8[], DAT_0045A8C8[], DAT_0045A9C8[], DAT_0045AAC8[];
#define ANG (rotationAngle >> 16)
#define CA (ANG + 64)
#define Q(b) ((b) > 128 ? -(((b) - 128) > 64 ? DAT_0045A9C8[-(b)] : DAT_0045A3C8[(b)]) : ((b) > 64 ? DAT_0045A7C8[-(b)] : DAT_0045A5C8[(b)]))
void __cdecl FUN_00442e50_GraphicsFlashingInner2(int* xComponent, int* yComponent, int rotationAngle)
{
    int uVar1, uVar2, uVar5, uVar6, uVar7, uVar8, uVar9;
    int uVar11, uVar12, uVar19, uVar20;
    int iVar3, iVar13, iVar14, iVar15, iVar16, iVar17;
    uVar2 = ANG < 0 ? -(-ANG > 256 ? Q((-ANG) % 256) : Q(-ANG)) : (ANG > 256 ? Q(ANG % 256) : Q(ANG));
    uVar9 = CA < 0
        ? -(-CA > 256 ? Q((-CA) % 256)
            : (-CA > 128 ? -((-CA - 128) > 64 ? DAT_0045AAC8[ANG] : DAT_0045A2C8[-ANG])
                         : (-CA > 64 ? DAT_0045A8C8[ANG] : DAT_0045A4C8[-ANG])))
        : (CA > 256 ? Q(CA % 256)
            : (CA > 128 ? -((CA - 128) > 64 ? DAT_0045A8C8[-ANG] : DAT_0045A4C8[ANG])
                        : (CA > 64 ? DAT_0045A6C8[-ANG] : DAT_0045A6C8[ANG])));
    uVar11 = *xComponent;
    uVar5 = (uVar11 ^ (uVar11 >> 31)) - (uVar11 >> 31);
    uVar6 = (uVar9 ^ (uVar9 >> 31)) - (uVar9 >> 31);
    uVar12 = uVar6 & 0xffff;
    iVar13 = uVar12 + (uVar6 & 0xffff0000);
    iVar14 = uVar5 >> 16;
    uVar5 &= 0xffff;
    iVar3 = ((uVar12 * uVar5) >> 16) + iVar13 * iVar14 + (uVar6 >> 16) * uVar5;
    if ((uVar11 > 0) != (uVar9 > 0)) iVar3 = -iVar3;
    uVar1 = *yComponent;
    uVar7 = (uVar1 ^ (uVar1 >> 31)) - (uVar1 >> 31);
    uVar8 = (uVar2 ^ (uVar2 >> 31)) - (uVar2 >> 31);
    uVar19 = uVar8 & 0xffff;
    iVar15 = (uVar8 & 0xffff0000) + uVar19;
    uVar20 = uVar7 & 0xffff;
    iVar16 = uVar7 >> 16;
    iVar17 = (uVar8 >> 16) * uVar20 + ((uVar19 * uVar20) >> 16) + iVar15 * iVar16;
    if ((uVar2 > 0) == (uVar1 > 0)) iVar17 = -iVar17;
    iVar13 = ((uVar12 * uVar20) >> 16) + iVar13 * iVar16 + (uVar6 >> 16) * uVar20;
    if ((uVar1 > 0) != (uVar9 > 0)) iVar13 = -iVar13;
    iVar14 = ((uVar19 * uVar5) >> 16) + iVar15 * iVar14 + (uVar8 >> 16) * uVar5;
    if ((uVar2 > 0) != (uVar11 > 0)) iVar14 = -iVar14;
    *xComponent = iVar3 + iVar17;
    *yComponent = iVar13 + iVar14;
}
}