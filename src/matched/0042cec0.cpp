extern "C" unsigned char D_0045B9B0;
extern "C" unsigned char D_0045B9AC;
typedef int (__cdecl *TileFunction)(int *, unsigned char *);
extern "C" {
int __cdecl CLD_ComputeAngleEdges_0041cb80(int *, int *);
unsigned char *__cdecl TILES_GetBlockAddress_0042ce70(int, int, int, int);
extern int DAT_004A01E4;
extern int *DAT_004A2990_BlockAnims;
extern int DAT_00455B8C;
extern int CAMERA_XPos_004a2a38;
}
extern "C" int __cdecl TILES_CheckOneXPoint_0042cec0(void *unused, int *object, TileFunction callback, int yOffset)
{
    int edges[10];
    int x, y, right, type;
    unsigned char *block;
    TileFunction handler;
    if (!CLD_ComputeAngleEdges_0041cb80(object, edges)) return 0;
    right = (object[0x1e] - object[0x35]) >= 0;
    DAT_004A01E4 = 0;
    x = right ? edges[7] : edges[6];
    y = object[0x1f] + yOffset;
    block = TILES_GetBlockAddress_0042ce70(DAT_004A2990_BlockAnims[1], DAT_004A2990_BlockAnims[5], x, y);
    if (block) {
        object[0x61] = x; object[0x62] = y;
        type = *(unsigned short *)(block + 6);
        if (type <= 125) {
            if (right) handler = *(TileFunction *)(((u32)&D_0045B9B0) + type * 32);
            else handler = *(TileFunction *)(((u32)&D_0045B9AC) + type * 32);
            if (handler && handler(object, block)) {
                DAT_004A01E4 = 1;
                if (callback) callback(object, block);
            }
        }
    }
    DAT_004A01E4 = 0;
    if (DAT_00455B8C) {
        if (!CLD_ComputeAngleEdges_0041cb80(object, edges)) return 0;
        x = (right ? edges[7] : edges[6]) - CAMERA_XPos_004a2a38;
        if (right) {
            if (x >= 0x1300000) {
                object[0x1e] += 0x12f0000 - x; DAT_004A01E4 = 1;
                if (callback) { callback(object, 0); return 0; }
            }
        } else if (x < 0x100000) {
            object[0x1e] += 0x110000 - x; DAT_004A01E4 = 1;
            if (callback) callback(object, 0);
        }
    }
    return 0;
}
// Rejudge after verified metadata repair.
