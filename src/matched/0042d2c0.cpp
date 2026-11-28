typedef int (__cdecl *TileFunction)(int *, unsigned char *);
extern "C" {
extern int decl_pad_0; extern int decl_pad_1; extern int decl_pad_2; extern int decl_pad_3; extern int decl_pad_4; extern int decl_pad_5; extern int decl_pad_6; extern int decl_pad_7; extern int decl_pad_8;
int __cdecl CLD_ComputeAngleEdges_0041cb80(int *, int *);
unsigned char *__cdecl TILES_GetBlockAddress_0042ce70(int, int, int, int);
void __cdecl FUN_0042CD90(int *, TileFunction);
extern int DAT_004A01EC; extern int *DAT_004A2990_BlockAnims; extern unsigned char DAT_0045B9B0[];
}
extern "C" int __cdecl TILES_CheckYTileClid_0042d2c0(void *unused, int *object, TileFunction callback) {
    int endY; int movingDown; int edges[10]; int x, y, tileType; unsigned char *block; TileFunction tileHandler;
    DAT_004A01EC=0;
    if (!CLD_ComputeAngleEdges_0041cb80(object,edges)) return 0;
    movingDown=(object[0x1f]-object[0x36])>=0;
    y=edges[6]+0x80000; endY=edges[7]-0x80000;
    for (;;) {
        DAT_004A01EC++; CLD_ComputeAngleEdges_0041cb80(object,edges);
        if (movingDown) x=edges[8]; else x=edges[9];
        block=TILES_GetBlockAddress_0042ce70(DAT_004A2990_BlockAnims[1],DAT_004A2990_BlockAnims[5],y,x);
        if (block) { object[0x61]=y; object[0x62]=x; tileType=*(unsigned short *)(block+6);
            if (tileType<=125) {
                if (movingDown) tileHandler=*(TileFunction *)(DAT_0045B9B0 + 4 + tileType*32);
                else tileHandler=*(TileFunction *)(DAT_0045B9B0 + 8 + tileType*32);
                if (tileHandler && tileHandler(object,block) && callback && !callback(object,block)) break;
            }
        }
        if (y==endY) break; y+=0x200000; if (endY<y) y=endY;
    }
    y=edges[6]+0x80000;
    for (;;) {
        DAT_004A01EC++; CLD_ComputeAngleEdges_0041cb80(object,edges);
        if (movingDown) x=edges[9]; else x=edges[8];
        block=TILES_GetBlockAddress_0042ce70(DAT_004A2990_BlockAnims[1],DAT_004A2990_BlockAnims[5],y,x);
        if (block) { object[0x61]=y; object[0x62]=x; tileType=*(unsigned short *)(block+6);
            if (tileType<=125) {
                if (movingDown) tileHandler=*(TileFunction *)(DAT_0045B9B0 + 8 + tileType*32);
                else tileHandler=*(TileFunction *)(DAT_0045B9B0 + 4 + tileType*32);
                if (tileHandler && tileHandler(object,block) && callback && !callback(object,block)) break;
            }
        }
        if (y==endY) break; y+=0x200000; if (endY<y) y=endY;
    }
    CLD_ComputeAngleEdges_0041cb80(object,edges);
    if (movingDown) object[0x62]=edges[9]; else object[0x62]=edges[8];
    FUN_0042CD90(object,callback); return 0;
}